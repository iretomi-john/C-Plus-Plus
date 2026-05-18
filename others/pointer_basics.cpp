/**
 * @file
 * @brief Basic pointer operations demonstration.
 * @details This file demonstrates basic pointer operations including declaration,
 * initialization, dereferencing, and pointer arithmetic.
 */

#include <cassert>   /// for assert
#include <iostream>  /// for IO operations

/**
 * @namespace others
 * @brief Miscellaneous algorithms
 */
namespace others {
/**
 * @namespace pointer_basics
 * @brief Functions for demonstrating pointer basics
 */
namespace pointer_basics {

/**
 * @brief Demonstrates basic pointer operations.
 */
void basic_demonstration() {
    int value = 42;
    int *ptr = &value;

    // Check if pointer points to the correct value
    assert(*ptr == 42);

    // Modify value through pointer
    *ptr = 100;
    assert(value == 100);

    // Pointer arithmetic demonstration
    int arr[] = {10, 20, 30};
    int *arr_ptr = arr;

    assert(*arr_ptr == 10);
    arr_ptr++;
    assert(*arr_ptr == 20);
    arr_ptr++;
    assert(*arr_ptr == 30);
}

}  // namespace pointer_basics
}  // namespace others

/**
 * @brief Test function
 * @returns void
 */
static void test() {
    others::pointer_basics::basic_demonstration();
    std::cout << "All tests passed!" << std::endl;
}

/**
 * @brief Main function
 * @returns 0 on exit
 */
int main() {
    std::cout << "This program demonstrates basic pointer operations in C++." << std::endl;
    std::cout << "It covers declaration, initialization, dereferencing, and arithmetic." << std::endl;

    test();

    return 0;
}
