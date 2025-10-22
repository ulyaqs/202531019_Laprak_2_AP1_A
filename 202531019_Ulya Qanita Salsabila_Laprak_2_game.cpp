#include <iostream>
#include <string>
using namespace std;

int main() 
{
	int skor;
	cout << "===PROGRAM PENENTU PETI HADIAH GAME AKSI===" << endl;
	cout << "Masukkan skor kombo anda: ";
	cin >> skor;
	
	string jenis_peti;
	
	if (skor >= 200) 
	{
		jenis_peti = "Peti Mitos";
	}
	else if (skor >= 100)
	{
		jenis_peti = "Peti Emas";
	}
	else if (skor >= 50)
	{
		jenis_peti = "Peti Perak";
	}
	else 
	{
		jenis_peti = "Peti Perunggu";
	}
	
	cout << "\n------------------------------" << endl;
	cout << "Skor kombo anda: " << skor << endl;
	cout << "Selamat! Jenis peti yang anda dapat: [" << jenis_peti << "]" << endl;
	cout << "--------------------------------" << endl;
	
	return 0;
}
