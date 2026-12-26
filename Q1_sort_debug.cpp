/*
 * Name       : Zikriya Farooq
 * Reg No     : L1F25BSCS0986
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree needs the addresses of x, y and z
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: top must point to the highest score
    int* top = &z;
    cout << "Highest: " << *top << endl;

    // FIX 5: sumThree needs the addresses of the three scores
    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: swap the values stored at the two pointers
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: compare pointee values rather than pointer addresses
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    if (*a > *b) swapPtr(a, b);
}

// FIX 6: sumThree must not modify the const pointee values
int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}
