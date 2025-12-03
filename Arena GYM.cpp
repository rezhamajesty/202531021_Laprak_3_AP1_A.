#include <iostream>
using namespace std;

int main() {
    int pilihan, durasi, tarif = 0;

    cout << "=====================================\n";
    cout << "       ARENA GYM - TARIF SEWA ALAT   \n";
    cout << "=====================================\n";
    cout << "Pilih alat: \n";
    cout << "1. Dumbbell (Rp 5.000 / 15 menit)\n";
    cout << "2. Treadmill (Rp 10.000 / 15 menit)\n";
    cout << "3. Barbell (Rp 8.000 / 15 menit)\n";
    cout << "4. Static Bike (Rp 7.000 / 15 menit)\n";
    cout << "Masukkan pilihan (1-4): ";
    cin >> pilihan;

    cout << "Masukkan durasi pemakaian (menit): ";
    cin >> durasi;

    switch (pilihan) {
        case 1: tarif = 5000; break;
        case 2: tarif = 10000; break;
        case 3: tarif = 8000; break;
        case 4: tarif = 7000; break;
        default:
            cout << "Pilihan tidak valid.\n";
            return 1;
    }

    int interval = durasi / 15;
    int total = 0;

    for (int i = 0; i < interval; i++) {
        total += tarif;
    }

    cout << "Total biaya sewa: Rp " << total << endl;
    return 0;
}