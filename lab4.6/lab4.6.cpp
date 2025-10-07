#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double S, P;
    int n, k;


    double sum1 = 0;
    n = 1;
    while (n <= 10)
    {
        P = 1;
        k = 1;
        while (k <= n)
        {
            P *= sin(1.0 * (k + n));
            k++;
        }
        sum1 += sqrt(1 + pow(cos(1.0 * n), 2) + P);
        n++;
    }
    cout << sum1 << endl;


    double sum2 = 0;
    n = 1;
    do {
        P = 1;
        k = 1;
        do {
            P *= sin(1.0 * (k + n));
            k++;
        } while (k <= n);
        sum2 += sqrt(1 + pow(cos(1.0 * n), 2) + P);
        n++;
    } while (n <= 10);
    cout << sum2 << endl;


    double sum3 = 0;
    for (n = 1; n <= 10; n++)
    {
        P = 1;
        for (k = 1; k <= n; k++)
        {
            P *= sin(1.0 * (k + n));
        }
        sum3 += sqrt(1 + pow(cos(1.0 * n), 2) + P);
    }
    cout << sum3 << endl;

    double sum4 = 0;
    for (n = 10; n >= 1; n--)
    {
        P = 1;
        for (k = n; k >= 1; k--)
        {
            P *= sin(1.0 * (k + n));
        }
        sum4 += sqrt(1 + pow(cos(1.0 * n), 2) + P);
    }
    cout << sum4 << endl;

    return 0;
}