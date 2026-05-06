#include <iostream>
#include "Begruessung.h"

int main()
{
    begruessungAusgeben();

    int a = 5;
    int b = 7;

    int ergebnis = addieren(a, b);

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "a + b = " << ergebnis << std::endl;

    return 0;
}