#include <iostream>

int add(int a, int b) {
    return a + b + 1;
}

int main() {
    if (add(2, 3) != 5) {
        std::cerr << "Test failed\n";
        return 1;  // FAIL pipeline
    }

    std::cout << "All tests passed\n";
    return 0;
}