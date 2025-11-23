#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double S(const double x, const double eps, int& n, double s);
double A(const double x, const int n, double a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "---------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(12) << "acos(x)" << " |"
        << setw(12) << "S(x)" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "---------------------------------------------" << endl;

    x = xp;
    while (x <= xk + 1e-12)
    {
        s = S(x, eps, n, s);            // сума ряду
        double Tay = 3.141592653589793 / 2 - s; // arccos(x)

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(12) << setprecision(6) << acos(x) << " |"
            << setw(12) << setprecision(6) << Tay << " |"
            << setw(5) << n << " |" << endl;

        x += dx;
    }

    cout << "---------------------------------------------" << endl;
    return 0;
}

double S(const double x, const double eps, int& n, double s)
{
    n = 0;

    // Перший доданок a0 = x
    double a = x;
    s = a;

    // Ряд виконується, поки доданок не стане меншим eps
    do {
        n++;            // номер наступного доданка
        a = A(x, n, a); // рекурентне обчислення наступного a_n
        s += a;         // додаємо до суми
    } while (fabs(a) >= eps);

    return s;
}

double A(const double x, const int n, double a)
{
    double R = ((2.0 * n - 1.0) * (2.0 * n - 1.0) * x * x) /
        ((2.0 * n) * (2.0 * n + 1.0));

    a *= R;
    return a;
}
