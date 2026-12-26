/*
 * Name       : Zikriya Farooq
 * Reg No     : L1F25BSCS0986
 * Assignment : 03 - Pointers
 * Question   : Q4 - Price Window
 */

#include <iostream>
#include <fstream>
using namespace std;

int windowSum(const int* start, int len);
const int* highest(const int* first, const int* last);

int main() {
    ifstream inFile("prices.txt");
    if (!inFile) {
        cout << "prices.txt not found!" << endl;
        return 0;
    }

    int w;
    if (!(inFile >> w) || w <= 0) {
        cout << "Invalid window size!" << endl;
        return 0;
    }

    int prices[60];
    int n = 0;
    int value;
    while (n < 60 && inFile >> value) {
        prices[n] = value;
        n++;
    }

    if (n < w) {
        cout << "Not enough prices!" << endl;
        return 0;
    }

    ofstream outFile("windows.txt");
    int bestStart = 0;
    int bestTotal = windowSum(prices, w);

    for (int k = 0; k <= n - w; k++) {
        int total = windowSum(prices + k, w);
        outFile << "Days " << k + 1 << "-" << k + w << ": " << total << endl;
        if (total > bestTotal) {
            bestStart = k;
            bestTotal = total;
        }
    }
    outFile.close();

    const int* highestPrice = highest(prices, prices + n - 1);

    cout << "Days read: " << n << endl;
    cout << "Window size: " << w << endl;
    cout << "Best window: days " << bestStart + 1 << "-" << bestStart + w
         << ", total " << bestTotal << endl;
    cout << "Average in best window: " << static_cast<double>(bestTotal) / w << endl;
    cout << "Highest price: " << *highestPrice
         << " on day " << (highestPrice - prices) + 1 << endl;
    cout << "Output file: windows.txt" << endl;

    return 0;
}

int windowSum(const int* start, int len) {
    int total = 0;
    const int* p = start;
    for (int i = 0; i < len; i++) {
        total += *p;
        p++;
    }
    return total;
}

const int* highest(const int* first, const int* last) {
    const int* best = first;
    const int* p = first;
    while (p <= last) {
        if (*p > *best) {
            best = p;
        }
        p++;
    }
    return best;
}
