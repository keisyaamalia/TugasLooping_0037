#include <iostream>
using namespace std;

int pilihan, n;
bool hasil;
string keterangan;

bool cekPrima(int x) {
    if (x <= 1) return false;

    int i = 2;
    while (i <= x / 2) {
        if (x % i == 0)
            return false;
        i++;
    }
    return true;
}
bool cekFibonacci(int x) {
    return false;
}
int main() {
    return 0;
}