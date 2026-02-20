#include <iostream> 
using namespace std; 

int main() {

    // DEKLARASI ARRAY 
    int nums[5] = {10, 25, 7, 40, 15}; 
    cout << *nums << endl;
    cout << *(nums + 1) << endl;
    cout << *(nums + 2) << endl;
    cout << *(nums + 3) << endl;
    cout << *(nums + 4) << endl;
    // Array berisi 5 angka bebas
   

    // MENCARI MAX & MIN
    int max = *nums; // Ambil elemen pertama sebagai nilai awal max
    int min = *nums; // Ambil elemen pertama sebagai nilai awal min

    for (int i = 1; i < 5; i++) {
        // Cek nilai maksimum
        if (*(nums + i) > max) {
            max = *(nums + i);
        }

        // Cek nilai minimum
        if (*(nums + i) < min) {
            min = *(nums + i);
        }
    }

    // MENGHITUNG JUMLAH
    int jumlah = 0; // Variabel untuk total

    for (int i = 0; i < 5; i++) {
        // Menjumlahkan semua elemen array
        jumlah += *(nums + i);
    }

    // MENGHITUNG RATA-RATA 
    float rata = (float)jumlah / 5; 
    // Hitung rata-rata

    // OUTPUT HASIL 
    cout << "Nilai maksimum: " << max << endl;
    cout << "Nilai minimum: " << min << endl;
    cout << "Jumlah: " << jumlah << endl;
    cout << "Rata-rata: " << rata << endl;

}