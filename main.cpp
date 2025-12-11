// Joshua Patel
// CIS 1202 501
// December 7, 2025
#include <iostream>

template <typename T>
T half(T value) {
    return value / 2.0;
}

int half(int value) {
    // Round and cast to int
    return static_cast<int>(std::round(value / 2.0));
}

int main() {
    double a = 7.0;
    float b = 5.0f;
    int c = 3;

    std::cout << half(a) << std::endl;
    std::cout << half(b) << std::endl;
    std::cout << half(c) << std::endl;

    return 0;
}