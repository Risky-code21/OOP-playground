#include <iostream>
#include <string>

using namespace std ;

int main() {
  // Deklarasi static variable, dengan prefix type disetiap variable
  string namaBarang;
  int jumlahBeli ; 
  double hargaSatuan ;
  double totalBayar ;

  // Program input data
  cout << "---- program kasir sederhana menggunakan C++ ----" << endl ;
  cout << "Masukan nama barang: " ;
  getline(cin, namaBarang);
  cout << "Masukan jumlah beli: ";
  cin >> jumlahBeli ;
  cout << "Masukan harga barang satuan: " ;
  cin >> hargaSatuan ;

  // Proses hitung harga berdasarkan jumlah barang
  totalBayar = jumlahBeli * hargaSatuan ;

  // Output dari proses memanipulasi input yang diberikan
  cout << "\n ---- Struk belanja ---- " << endl ;
  cout << "Barang : " << namaBarang << endl ;
  cout << "Total : Rp." << totalBayar << endl ;

  return 0 ;
}