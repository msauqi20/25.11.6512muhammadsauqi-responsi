#include <iostream>
using namespace std;

int main() {
	int a[10];

	// Input 10 angka
	cout << "Masukkan angka 10 berbeda:\n";
	for (int i = 0; i < 10; i++) {
		cin >> a[i];
	}

	// Proses penukaran sesuai aturan
	for (int i = 0; i < 5; i++) {
		//Jika di 5 elemen pertama ada angka > 5
		if (a[i] > 5) {
			// Cari 5 elemen terakhir ada angka > 5
			for (int j = 5; j < 10; j++) {
				if (a[j] < 5) {
					// Tukar posisi
					int temp = a[j];
					a[j] = a[j];
					a[j] = temp;
					break;
				}
			}
		}
	}
	// Output hasil
	cout << "Hasil \n";
	for (int i = 0; i < 10; i++) {
		cout << a[i] << "  ";
	}
	return 0;
