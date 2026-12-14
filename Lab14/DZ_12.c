#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int hasDuplicates(const int* a, int n);

int main() 
{
    setlocale(LC_ALL,"RUS");
    int arr1[] = { 4, 7, 1, 9, 4, 2 };
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    int arr2[] = { 10, 20, 30, 40, 50 };
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    printf("Массив 1 (есть повторы): результат = %d\n", hasDuplicates(arr1, n1));
    printf("Массив 2 (нет повторов): результат = %d\n", hasDuplicates(arr2, n2));
    return 0;
}

int hasDuplicates(const int* a, int n) 
{
    if (a == NULL || n == 1)
    {
        return 0;
    }
    for (const int* p1 = a; p1 < a + n - 1; p1++) 
    {
        for (const int* p2 = p1 + 1; p2 < a + n; p2++) 
        {
            if (*p1 == *p2) 
            {
                return 1;
            }
        }
    }
    return 0;
}