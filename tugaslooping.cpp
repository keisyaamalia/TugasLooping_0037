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
    int a = 0, b = 1, c;

    while (a <= x) {
        if (a == x)
            return true;
        c = a + b;
        a = b;
        b = c;
    }
    return false;
}
void tampilMenu() {
    cout << "\n=== MENU UTAMA ===" << endl;
    cout << "1. Cek Bilangan Prima" << endl;
    cout << "2. Cek Bilangan Fibonacci" << endl;
    cout << "0. Keluar" << endl;
    cout << "Pilih menu: ";
    cin >> pilihan;
}
void input() {
    cout << "Masukkan angka: ";
    cin >> n;
}
void proses() {
    switch (pilihan) {
        case 1:
            input();
            hasil = cekPrima(n);
            if (hasil)
                keterangan = "Bilangan Prima";
            else
                keterangan = "Bukan Bilangan Prima";
            break;
            
        case 2:
            input();
            hasil = cekFibonacci(n);
            if (hasil)
                keterangan = "Bilangan Fibonacci";
            else
                keterangan = "Bukan Bilangan Fibonacci";
            break;
            
        case 0:
            keterangan = "Keluar dari program";
            break;

        default:
            keterangan = "Pilihan tidak valid";
    }
}
void output() {
    cout << "\n=== HASIL ===" << endl;

    if (pilihan == 1 || pilihan == 2)
        cout << n << " -> " << keterangan << endl;
    else
        cout << keterangan << endl;

    cout << "------------------------" << endl;
}
int main() {
    while (true) {
        tampilMenu();
        proses();
        output();

        if (pilihan == 0)
            break;
    }
    return 0;
}