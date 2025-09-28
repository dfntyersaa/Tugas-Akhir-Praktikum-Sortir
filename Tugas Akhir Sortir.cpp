#include <iostream>
using namespace std;

struct Siswa {
    int absen;
    char nama[50]; 
};

void insertion(Siswa arr[], int n, bool ascending = true) {
    for (int i = 1; i < n; i++) {
        Siswa key = arr[i];
        int j = i - 1;

        if (ascending) {
            while (j >= 0 && arr[j].absen > key.absen) {
                arr[j + 1] = arr[j];
                j--;
            }
        } else {
            while (j >= 0 && arr[j].absen < key.absen) {
                arr[j + 1] = arr[j];
                j--;
            }
        }
        arr[j + 1] = key;
    }
}

void cetakAbsensi(Siswa arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "No. Absen: " << arr[i].absen
             << " | Nama: " << arr[i].nama << endl;
    }
}

int main() {
    int n;
    cout << "===== DAFTAR ABSENSI =====\n";
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    Siswa daftar[100];

    for (int i = 0; i < n; i++) {
        cout << "\nSiswa ke-" << i + 1 << endl;
        cout << "Nomor Absen: ";
        cin >> daftar[i].absen;
        cout << "Nama       : ";
        cin >> daftar[i].nama;
    }

    cout << "\n=== Sebelum diurutkan ===\n";
    cetakAbsensi(daftar, n);

    int pilihan;
    cout << "\nPilih metode pengurutan:\n";
    cout << "1. Ascending\n";
    cout << "2. Descending\n";
    cout << "Pilihan: ";
    cin >> pilihan;

    bool asc = (pilihan == 1);
    insertion(daftar, n, asc);

    cout << "\n=== Setelah diurutkan ===\n";
    cetakAbsensi(daftar, n);

    return 0;
}
