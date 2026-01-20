// Laboratorium10.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
using namespace std;


//lista jednokierunkowa - zadania

/*
struct Node {
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr;
Node* lastAdded = nullptr;

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        lastAdded = newNode;
    }
    else {
        lastAdded->next = newNode;
        lastAdded = newNode;
    }
}


void displayListWithNumbers() {
    if (head == nullptr) {
        cout << "Lista jest pusta." << endl;
        return;
    }

    Node* temp = head;
    int counter = 1;

    while (temp != nullptr) {
        cout << counter << ". Key: " << temp->key
            << ", Data: " << temp->data << endl;
        temp = temp->next;
        counter++;
    }
}

Node* getElementByNumber(int number) {
    Node* temp = head;
    int counter = 1;

    while (temp != nullptr) {
        if (counter == number)
            return temp;
        temp = temp->next;
        counter++;
    }
    return nullptr;
}


void modifyElement(Node* elementToModify) {
    if (elementToModify == nullptr) {
        cout << "Nie znaleziono elementu." << endl;
        return;
    }

    int newKey;
    string newData;

    cout << "Podaj nowy klucz (int): ";
    cin >> newKey;

    cout << "Podaj nowe dane (string): ";
    cin >> newData;

    elementToModify->key = newKey;
    elementToModify->data = newData;

    cout << "Dane elementu zostaly zmodyfikowane." << endl;
}


void deleteElement(Node* elementToRemove) {
    if (elementToRemove == nullptr) {
        cout << "Nie znaleziono elementu." << endl;
        return;
    }

    // 1
    if (head == elementToRemove && elementToRemove->next == nullptr) {
        head = nullptr;
        lastAdded = nullptr;
        delete elementToRemove;
        cout << "Usunieto jedyny element listy." << endl;
        return;
    }

    // 2
    if (head == elementToRemove && elementToRemove->next != nullptr) {
        head = elementToRemove->next;
        delete elementToRemove;
        cout << "Usunieto pierwszy element listy." << endl;
        return;
    }

    // 3
    if (head != elementToRemove && elementToRemove->next == nullptr) {
        Node* temp = head;

        while (temp->next != elementToRemove) {
            temp = temp->next;
        }

        temp->next = nullptr;
        lastAdded = temp;

        delete elementToRemove;
        cout << "Usunieto ostatni element listy." << endl;
        return;
    }

    // 4
    if (head != elementToRemove && elementToRemove->next != nullptr) {
        Node* temp = head;

        while (temp->next != elementToRemove) {
            temp = temp->next;
        }

        temp->next = elementToRemove->next;

        delete elementToRemove;
        cout << "Usunieto element ze środka listy." << endl;
        return;
    }
}


int main() {
    int choice;

    while (true) {
        cout << "\nMENU " << endl;
        cout << "1. Dodaj nowy element " << endl;
        cout << "2. Usun element " << endl;
        cout << "3. Pokaz liste " << endl;
        cout << "4. Modyfikuj element " << endl;
        cout << "9. Wyjdz z programu " << endl;
        cout << "Twoj wybor: ";
        cin >> choice;

        if (choice == 1) {
            int key;
            string data;
            cout << "Podaj klucz (int): ";
            cin >> key;
            cout << "Podaj dane (string): ";
            cin >> data;
            insertNode(key, data);
        }
        else if (choice == 2) {
            displayListWithNumbers();

            int number;
            cout << "Podaj numer elementu do usuniecia: ";
            cin >> number;

            Node* elementToRemove = getElementByNumber(number);
            deleteElement(elementToRemove);
        }
        else if (choice == 3) {
            displayListWithNumbers();
        }
        else if (choice == 4) {
            displayListWithNumbers();

            int number;
            cout << "Podaj numer elementu do modyfikacji: ";
            cin >> number;

            Node* elementToModify = getElementByNumber(number);
            modifyElement(elementToModify);
        }
        else if (choice == 9) {
            cout << "Koniec programu." << endl;
            break;
        }
        else {
            cout << "Niepoprawny wybor." << endl;
        }
    }

    return 0;
}
*/

// lista dwukierunkowa - zadania 







// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
