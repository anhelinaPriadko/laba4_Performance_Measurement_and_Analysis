#include <iostream>
#include <chrono>

long long fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(int argc, char* argv[]) {
    const int N = 42;

    std::cout << "Starting computation of Fibonacci(" << N << ")..." << std::endl;

    auto start = std::chrono::high_resolution_clock::now();

    long long result = fibonacci(N);

    auto end = std::chrono::high_resolution_clock::now();
    
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);

    std::cout << "Fibonacci(" << N << ") = " << result << std::endl;
    std::cout << "Time taken: " << duration.count() << " milliseconds." << std::endl;

    return 0;
}