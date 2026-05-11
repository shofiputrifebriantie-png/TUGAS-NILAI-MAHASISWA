#include <iostream>
#include <iomanip>
using namespace std;

struct mahasiswa{
	string nama;
	float UTS, UAS, Nilaiakhir;
	char Nilaihuruf;
};
float hitungNilaiakhir(float UTS,float UAS){
	return (UAS * 0.4) + ( UTS * 0.6);

}
// MENENTUKAN NILAI HURUF
char tentukanNilaihuruf(float Nilai){
	if(Nilai >= 80) return 'A';
	else if ( Nilai >= 70) return 'B';
    else if ( Nilai >= 56) return 'C';
    else if ( Nilai >= 47) return 'D';
    else return 'E';
}
    int main(){
	int jumlah;
	cout<<"Masukan Jumlah Mahasiswa : ";
	cin>>jumlah;
	cout<<"--------------------------------------------\n";
	 mahasiswa mhs[jumlah];
	//input data
	for (int i = 0; i<jumlah; i++){
		cout<<"\nData Mahasiswa ke-"<<i + 1 <<endl;
		cout<<"Nama :";
		cin>>mhs[i].nama;
		cout<<"Nilai UTS:";
		cin>>mhs[i].UTS;
		cout<<"Nilai UAS:";
		cin>>mhs[i].UAS;
		
    //proses
    mhs[i].Nilaiakhir = hitungNilaiakhir(mhs[i].UTS, mhs[i].UAS);
    mhs[i].Nilaihuruf = tentukanNilaihuruf(mhs[i].Nilaiakhir);
	}
//Tabel
cout<<"-------------------------------------------------------------------------------------- \n";
cout<<"                      DAFTAR NILAI MATA KULIAH\n";
cout<<"-------------------------------------------------------------------------------------- \n";
cout<<"NO       NAMA MAHASISWA           UTS           UAS       NILAI AKHIR         PREDIKAT  \n";
cout<<"-------------------------------------------------------------------------------------- \n";

for(int i = 0; i<jumlah; i++){
cout<<setiosflags(ios::left)<<setw(13)<<i+1;
cout<<setw(20)<<mhs[i].nama;
cout<<setw(15)<<mhs[i].UTS;
cout<<setw(15)<<mhs[i].UAS;
cout<<setw(15)<<mhs[i].Nilaiakhir;
cout<<setw(17)<<mhs[i].Nilaihuruf<<endl;
}
return 0;
}
