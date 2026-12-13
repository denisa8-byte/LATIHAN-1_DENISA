#include <iostream>
using namespace std;

// Fungsi untuk menghitung luas lingkaran
float luas(float r) {
    return 3.14 * r * r;
}

// Fungsi untuk menghitung keliling lingkaran
float keliling(float r) {
    return 2 * 3.14 * r;
}

int main() {
    float r;

    cout << "=== PROGRAM MENGHITUNG LINGKARAN ===" << endl;

    cout << "Masukkan jari-jari lingkaran: ";
    cin >> r;

    cout << "\nLuas lingkaran     = " << luas(r) << endl;
    cout << "Keliling lingkaran = " << keliling(r) << endl;

    return 0;
}
