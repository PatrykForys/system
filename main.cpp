#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Uczen { // klasa ucznia
public:
    string imie, nazwisko, klasa; // zmienne ucznia
    int numer; // numer ucznia

    void wczytaj(ifstream& plik) { // funkcja wczytujaca dane z pliku
        plik >> imie >> nazwisko >> klasa >> numer;
    }

    void wypisz() { // funkcja wypisujaca dane
        cout << imie << " " << nazwisko << " klasa: " << klasa << " nr: " << numer << endl;
    }

    void zapisz(ofstream& plik) { // funkcja zapiujaca do pliku
        plik << imie << " " << nazwisko << " " << klasa << " " << numer << endl;
    }
};

bool porownajPoNumerze(Uczen a, Uczen b) { // funkcja bool ktora porownuje numery uczniow i zwraca wartosc true lub false
    return a.numer < b.numer;
}

bool porownajPoNazwisku(Uczen a, Uczen b) { // funkcja bool ktora porownuje nazwiska uczniow i zwraca wartosc true lub false
    return a.nazwisko < b.nazwisko;
}

class Grupa { // klasa grupa
public:
    string nazwa;
    vector<Uczen> uczniowie;

    void dodaj(Uczen u) { // funkcja dodajaca ucznia do wektora
        uczniowie.push_back(u);
    }

    void wczytaj(ifstream& plik, string nazwaKlasy) { // funkcja wczytujaca dane z pliku
        nazwa = nazwaKlasy;
        Uczen u;
        while (plik >> u.imie >> u.nazwisko >> u.klasa >> u.numer) {
            if (u.klasa == nazwa) {
                uczniowie.push_back(u);
            }
        }
    }

    void sortujPoNumerze() { // funkcja sortujaca po numerze
        sort(uczniowie.begin(), uczniowie.end(), porownajPoNumerze);
    }

    void sortujPoNazwisku() {  // funkcja sortujaca po nazwisku
        sort(uczniowie.begin(), uczniowie.end(), porownajPoNazwisku);
    }

    void wypisz() {  // funkcja wypisujaca dane z wektora
        cout << "\nKlasa: " << nazwa << endl;
        for (int i = 0; i < uczniowie.size(); i++) {
            uczniowie[i].wypisz();
        }
    }

    void zapisz(ofstream& plik) {  // funkcja zapisujaca dane do pliku
        for (int i = 0; i < uczniowie.size(); i++) {
            uczniowie[i].zapisz(plik);
        }
    }
};

bool porownajGrupy(Grupa a, Grupa b) {  // funkcja porownujaca klasy uczniow
    return a.nazwa < b.nazwa;
}

class Szkola { // klasa szkola przechowujaca uczniow w danej klasie
public:
    vector<Grupa> klasy;

    void wczytaj(string nazwaPliku) {
        ifstream plik(nazwaPliku);
        Uczen u;
        while (plik >> u.imie >> u.nazwisko >> u.klasa >> u.numer) {
            bool znaleziono = false;

            for (int i = 0; i < klasy.size(); i++) {
                if (klasy[i].nazwa == u.klasa) {
                    klasy[i].dodaj(u);
                    znaleziono = true;
                    break;
                }
            }

            if (!znaleziono) {
                Grupa g;
                g.nazwa = u.klasa;
                g.dodaj(u);
                klasy.push_back(g);
            }
        }

        plik.close();
    }

    void sortujGrupy() { // funkcja sortujaca grupy po klasie
        sort(klasy.begin(), klasy.end(), porownajGrupy);
    }

    void sortujPoNumerze() { // funckja sortujaca uczniow w klasie po numerze
        sortujGrupy();
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].sortujPoNumerze();
        }
    }

    void sortujPoNazwisku() { // funckja sortujaca uczniow w klasie po nazwisku
        sortujGrupy();
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].sortujPoNazwisku();
        }
    }

    void wypisz() { // funckja wypisujaca dane uczniow z danej klasy
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].wypisz();
        }
    }

    void zapisz(string nazwaPliku) { // funckja zapisujaca dane do pliku uczniow z danej klasy
        ofstream plik(nazwaPliku);

        plik << "Sortowanie po numerze\n" << endl;
        sortujPoNumerze();
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].zapisz(plik);
        }

        plik << "\nSortowanie po nazwisku\n" << endl;
        sortujPoNazwisku();
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].zapisz(plik);
        }

        plik.close();
    }
};


int main() {
    Szkola szkola;

    szkola.wczytaj("uczniowie.txt");

    cout << "Sortowanie po numerze" << endl;
    szkola.sortujPoNumerze();
    szkola.wypisz();

    cout << "\nSortowanie po nazwisku" << endl;
    szkola.sortujPoNazwisku();
    szkola.wypisz();

    szkola.zapisz("wynik.txt");

    return 0;
}
