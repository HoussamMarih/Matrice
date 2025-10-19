#include <iostream>
#include "Matrice.h"

int main()
{
    int n;
    cout << "Veuillez entrer la taille du tableau :";
    cin >> n;

    Matrice* tab = new Matrice[n];

    for (int i = 0; i < n; i++) {
        cout << "Remplir la Matrice[" << i + 1<<"]" << endl;
        tab[i].remplissage();
    }

    for (int i = 0; i < n; i++) {
        cout << "Matrice[" << i + 1 << "]" << endl;
        tab[i].afficher();
    }

    delete[] tab;

    return 0;
}

