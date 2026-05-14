/**
 * @file
 * @brief Basic pointer operations in C++.
 * @details
 * This program demonstrates basic pointer operations including declaration,
 * initialization, dereferencing, pointer arithmetic, and passing pointers to
 * functions.
 * @author [TheAlgorithms](https://github.com/TheAlgorithms)
 */

#include <cassert>   /// for assert
#include <iostream>  /// for IO operations

/**
 * @namespace others
 * @brief Other algorithms and demonstrations
 */
namespace others {
/**
 * @namespace pointer_basics
 * @brief Functions to demonstrate pointer operations
 */
namespace pointer_basics {

/**
 * @brief Demonstrates basic pointer declaration, initialization and dereferencing.
 * @returns void
 */
void basic_pointer_usage() {
    int value = 10;
    int *ptr = &value;  // ptr holds the address of value

    assert(*ptr == 10);  // Dereferencing ptr gives the value stored at the address

    *ptr = 20;           // Changing the value via pointer
    assert(value == 20);
}

/**
 * @brief Demonstrates pointer arithmetic.
 * @returns void
 */
void pointer_arithmetic() {
    int arr[] = {10, 20, 30};
    int *ptr = arr;  // points to arr[0]

    assert(*ptr == 10);

    ptr++;           // points to arr[1]
    assert(*ptr == 20);

    ptr += 1;        // points to arr[2]
    assert(*ptr == 30);

    ptr--;           // points to arr[1]
    assert(*ptr == 20);
}

/**
 * @brief A function that increments a value using a pointer.
 * @param p pointer to the integer to increment
 */
void increment(int *p) {
    if (p != nullptr) {
        (*p)++;
    }
}

/**
 * @brief Demonstrates passing pointers to functions.
 * @returns void
 */
void passing_pointers() {
    int x = 5;
    increment(&x);
    assert(x == 6);

    increment(nullptr); // Should handle null pointers gracefully
}

/**
 * @brief Demonstrates null pointers.
 * @returns void
 */
void null_pointers() {
    int *ptr = nullptr;
    assert(ptr == nullptr);
}

}  // namespace pointer_basics
}  // namespace others

/**
 * @brief Self-test implementations
 * @returns void
 */
static void test() {
    others::pointer_basics::basic_pointer_usage();
    others::pointer_basics::pointer_arithmetic();
    others::pointer_basics::passing_pointers();
    others::pointer_basics::null_pointers();
    std::cout << "All pointer tests passed!\n";
}

/**
 * @brief Main function
 * @param argc commandline argument count (ignored)
 * @param argv commandline array of arguments (ignored)
 * @returns 0 on exit
 */
int main(int argc, char *argv[]) {
    test();  // run self-test implementations
    return 0;
}
