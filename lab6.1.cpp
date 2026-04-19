#include <iostream>
#include <ctime>
#include "Task.h"

using namespace std;

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    srand((unsigned)time(NULL));

    Array::value_type* a = new Array::value_type[n];

    for (int i = 0; i < n; i++)
        a[i] = -50 + rand() % 101;

    cout << "Original array:\n";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    Array result = solve(a, n);

    cout << "\nResult array:\n";
    cout << result;

    delete[] a;

    return 0;
}