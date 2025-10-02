// Lab_03_2.cpp
// Лабораторна робота №4.3
// Розгалуження, задане формулою: функція з параметрами
// Варіант 23

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double a, b, c;
    double X_poch, X_kin, dX;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "X_poch = "; cin >> X_poch;
    cout << "X_kin = "; cin >> X_kin;
    cout << "dX = "; cin >> dX;


    cout << fixed << setprecision(4);
    cout << setw(10) << "x" << setw(15) << "F(x)" << endl;
    for (double x = X_poch; x <= X_kin; x += dX)
    {
        double F;

        if (a < 0 && c != 0)
            F = a * x * x + b * x + c;
        else if (a > 0 && c == 0)
            F = (-a) / (x - b);
        else
            F = a * (x + c);

        cout << setw(10) << x << setw(15) << F << endl;
    }


    return 0;
}
