#include "iostream"
using namespace std;

int main() {
	int n = 5;

	for (int s = 0; s < n; s++) {


		for (int k = 0; k < n - s; k++) {
			cout << " ";

		}

		int val = 1;
		for (int b = 0; b <= s; b++) {
			cout << val << " ";


			val = val * (s - b) / (b + 1);





		}
		cout << endl;




	}
	cout << "\n=========================================\n";

	cout << "\nNAMA: FAJAR DWI PRAYITNO";
	cout << "\nNIM: 25104410048";
	cout << "\nPRODI: TEKNIK INFORMATIKA-1B";

	cout << "\n=========================================\n";
	return 0;
}