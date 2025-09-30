#include <iostream>
#include <Windows.h>

using namespace std;

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

// Завдання 1
bool nextPermutation(int a[], int n) {
    int j = n - 2;

    while (j >= 0 && a[j] >= a[j + 1]) j--;
    if (j < 0) return false;

    int k = n - 1;
    while (a[k] <= a[j]) k--;

    int tmp = a[j]; a[j] = a[k]; a[k] = tmp;

    int l = j + 1, r = n - 1;
    while (l < r) {
        tmp = a[l]; a[l] = a[r]; a[r] = tmp;
        l++; r--;
    }
    return true;
}

void generatePermutations(int n) {
    int a[20];
    for (int i = 0; i < n; i++) a[i] = i + 1;

    printArray(a, n);
    while (nextPermutation(a, n)) {
        printArray(a, n);
    }
}

// Завдання 2
bool nextCombination(int a[], int n, int r) {
    int i = r - 1;
    while (i >= 0 && a[i] == n - r + i + 1) i--;
    if (i < 0) return false;

    a[i]++;
    for (int j = i + 1; j < r; j++) {
        a[j] = a[j - 1] + 1;
    }
    return true;
}

void generateCombinations(int n, int r) {
    int a[20];
    for (int i = 0; i < r; i++) a[i] = i + 1;

    printArray(a, r);
    while (nextCombination(a, n, r)) {
        printArray(a, r);
    }
}

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n, r;

    cout << "Введіть n для перестановок: ";
    cin >> n;
    cout << "Перестановки множини {1..n}:\n";
    generatePermutations(n);

    cout << "\nВведіть n і r для сполучень: ";
    cin >> n >> r;

    if (r > n || r < 0) {
        cout << "Помилка: r повинно бути в межах [0, n]" << endl;
    }
    else {
        cout << "Сполучення без повторень:\n";
        generateCombinations(n, r);
    }

    return 0;
}
