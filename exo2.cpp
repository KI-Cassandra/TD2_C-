#include<iostream>
#include<fstream>
#include<string>
using namespace std;
//programme qui lit un fichier texte et affiche les positions d'un mot donné
int main(){
	string word;
	
	cout << "Entrez le mot à rechercher : ";
	cin >> word;
	ifstream filename("C:/Users/inesk/Source/Repos/TD2_C-/text.txt");
	if (!filename) {
		cout << "Erreur lors de l'ouverture du fichier." << endl;
		return 1;
	}
	string line;
	int linenumber = 0;
	while (getline(filename, line)) {
		linenumber++;
		size_t pos = line.find(word);
		while (pos != string::npos) {
			cout << "Mot trouvé à la ligne " << linenumber << ", position " << pos + 1 << endl;
			pos = line.find(word, pos + word.length());
		}
	}
	filename.close();
	return 0;

}
