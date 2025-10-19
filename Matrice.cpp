#include "Matrice.h"

Matrice::Matrice()
{
	cout << "Entrer le nombre de ligne : ";
	cin >> this->ligne;
	cout << "Entrer le nombre de colonne : ";
	cin >> this->colonne;

	this->data = new int*[this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int [this->colonne];
	}
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			this->data[i][j] = 0;
		}
	}
}

void Matrice::afficher()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "T[" << i << "][" << j << "]= " << this->data[i][j] << endl;
		}
	}
}

void Matrice::remplissage()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "T[" << i << "][" << j << "]= ";
			cin >> this->data[i][j];
		}
	}
}

Matrice::~Matrice()
{
	for (int i = 0; i < this->ligne; i++) {
		delete [] this->data[i];
	}
	delete [] this->data;
}
