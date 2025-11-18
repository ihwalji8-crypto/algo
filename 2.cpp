#include <iostream>
#include <string>
using namespace std;
// class tanpa constructor
class polos{
	public:
		string dataString;
		int dataInteger;
};
// class dengan constructor
class Mahasiswa{
	public:
		string nama;
		string NIM;
		string jurusan;
		double IPK;
		
		Mahasiswa(string inputNama, string inputNIM, string inputJurusan, double inputIPK){
			Mahasiswa::nama = inputNama;
			Mahasiswa::NIM = inputNIM;
			Mahasiswa::jurusan = inputJurusan;
			Mahasiswa::IPK = inputIPK;
			
			cout << Mahasiswa::nama << endl;
			cout << Mahasiswa::NIM << endl;
			cout << Mahasiswa::jurusan << endl;
			cout << Mahasiswa::IPK << endl;
		}
		
};

int main(int argc, char const *argv[])
{
	Mahasiswa mahasiswa1 = Mahasiswa("ucup", "12345678", "Teknik pengeboman", 4.5);
	Mahasiswa mahasiswa2 = Mahasiswa("sucipto", "87654321", "Teknik PGSD", 3.5);
	
	return 0;
}
