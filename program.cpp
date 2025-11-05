#include <iostream>

int fibonacci(int n)
{
    if (n <= 0) return 0;
    else if (n == 1) return 1;
    else return fibonacci(n-1) + fibonacci(n-2);
}

int main()
{
    int n;
    std::cin >> n;

    if (n < 0)
    {
        std::cerr << "Podana wartość nie może być ujemna!\n";
        return 1;
    }

    std::cout << fibonacci(n) << "\n";
}
