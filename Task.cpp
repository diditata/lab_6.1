#include "Task.h"
#include <cmath>

Array solve(Array::value_type* arr, int n)
{
    Array result(n + 2);

    // копіюємо
    for (int i = 0; i < n; i++)
        result[i] = arr[i];

    // сума модулів
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += abs(arr[i]);

    double avg = sum / n;

    result[n] = sum;
    result[n + 1] = avg;

    // максимум
    double maxVal = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > maxVal)
            maxVal = arr[i];

    double last = arr[n - 1];

    double add = sqrt(abs(maxVal * last));

    for (int i = 0; i < result.size(); i++)
        result[i] += add;

    return result;
}