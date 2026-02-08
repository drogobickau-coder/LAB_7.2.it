#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
int FindMinIndex(int* row, const int n);
int FindMaxIndex(int* row, const int n);
void Swap(int& x, int& y);
void Solve(int** a, const int k, const int n);

int main()
{
    srand((unsigned)time(NULL));

    int Low = 2;
    int High = 50;
    int k, n;

    cout << "k  = "; cin >> k;
    cout << "n  = "; cin >> n;

    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High);
    Print(a, k, n);

    Solve(a, k, n);
    Print(a, k, n);

    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int k, const int n)
{
    cout << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

int FindMinIndex(int* row, const int n)
{
    int minIndex = 0;
    for (int j = 1; j < n; j++)
        if (row[j] < row[minIndex])
            minIndex = j;
    return minIndex;
}

int FindMaxIndex(int* row, const int n)
{
    int maxIndex = 0;
    for (int j = 1; j < n; j++)
        if (row[j] > row[maxIndex])
            maxIndex = j;
    return maxIndex;
}

void Swap(int& x, int& y)
{
    int temp = x;
    x = y;
    y = temp;
}

void Solve(int** a, const int k, const int n)
{
    for (int i = 1; i < k; i += 2)
    {
        int maxCol = FindMaxIndex(a[i], n);
        int minCol = FindMinIndex(a[i - 1], n);
        Swap(a[i][maxCol], a[i - 1][minCol]);
    }
}
