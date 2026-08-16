#include <iostream>

typedef std::string string_t;
using text_t = std::string;

namespace number {
    int x = 3;
}

namespace dd {
    string_t l = "testy";
}

int main() {
    using namespace dd;

    const int x = 5;
    double p = 3.99;
    char g = 'A';
    bool t = true;
    string_t i = "test";
    text_t v = "testo";

    std::cout << number::x << '\n';
    std::cout << x << "\n\n";

    std::cout << l << '\n';
    std::cout << v << '\n';
    std::cout << i << "\n\n";

    std::cout << p << '\n';
    std::cout << g << '\n';
    std::cout << t << '\n';

    return 0;
}