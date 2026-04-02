#include <iostream>
#include<iomanip>
using namespace std;
//programme qui affiche la table de multiplication de manière alignée
int main() {
	int n;
	cout << "Entrez un nombre pour afficher sa table de multiplication : ";
	cin >> n;
	cout << "Table de multiplication de " << n << " :" << endl;
	for (int i = 1; i <= 10; ++i) {
		cout << setw(4) << n << " x " << setw(2) << i << " = " << setw(4) << n * i << endl;
	}
	return 0;
}