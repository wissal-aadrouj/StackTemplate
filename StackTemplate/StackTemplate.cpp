// StackTemplate.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include "Stack.h"

int main()
{
    Stack<int> S1(5);
    
    
    for (int i = 0; i<5 ; i++) {
        int a;
        cout << "donner l'element " << i << endl;
        cin >> a;
        S1.push(a);
    }
    
    if (S1.plein()) {
        cout << "pile plein" << endl;
    }
    else {
        cout << "pile non pleine" << endl;
    }
    if (S1.vide()) {
        cout << "pile vide" << endl;
    }
    else {
        cout << "pile non vide" << endl;
    }
    cout << "sommet est:" << S1.top() << endl;
    S1.afficher();
    

    Stack<string> S2(5);
    for (int i = 0; i < 5; i++) {
        string a;
        cout << "donner l'element " << i << endl;
        cin >> a;
        S2.push(a);
    }

    if (S2.plein()) {
        cout << "pile plein" << endl;
    }
    else {
        cout << "pile non pleine" << endl;
    }
    if (S2.vide()) {
        cout << "pile vide" << endl;
    }
    else {
        cout << "pile non vide" << endl;
    }
    cout << "sommet est:" << S2.top() << endl;
    S2.afficher();

    

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
