#inlcude <iostream>
#include "calculator.h"
int main() {
Calculator calc;
std::cout << "Simple Caluclator Project" << std::endl;
std::cout << "5+3 = " << calc.add(5,3) << std::endl;
return 0;
}
// calculator.h
#ifndef CALCULATOR_H 
class Calculator {
public:
double add(double a, double b);
double subtract(double a, double b);
double divide(double a, double b);
};
#endif
