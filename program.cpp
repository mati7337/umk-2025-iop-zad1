#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    if (n < 0)
    {
        std::cerr << "Podana wartość nie może być ujemna!\n";
        return 1;
    }

    std::cout << n << "\n";
}
