# System zarządzania uczniami szkoły

## Opis projektu

Program został napisany w języku **C++**. Służy do wczytywania danych uczniów z pliku tekstowego, grupowania ich według klas oraz sortowania według numeru w dzienniku lub nazwiska.

Program umożliwia również wyświetlanie danych uczniów w konsoli oraz zapisywanie posortowanych wyników do pliku tekstowego.

## Funkcjonalności

- Wczytywanie danych uczniów z pliku `uczniowie.txt`.
- Grupowanie uczniów według klas.
- Sortowanie klas alfabetycznie.
- Sortowanie uczniów w każdej klasie według numeru w dzienniku.
- Sortowanie uczniów w każdej klasie alfabetycznie według nazwiska.
- Wyświetlanie danych uczniów w konsoli.
- Zapisywanie wyników sortowania do pliku `wynik.txt`.

## Struktura programu

Program składa się z trzech głównych klas:

### 1\. Klasa `Uczen`

Przechowuje informacje o pojedynczym uczniu:

- `imie` – imię ucznia,
- `nazwisko` – nazwisko ucznia,
- `klasa` – oznaczenie klasy,
- `numer` – numer ucznia w dzienniku.

Zawiera funkcje:

- `wczytaj()` – wczytuje dane ucznia z pliku.
- `wypisz()` – wyświetla dane ucznia w konsoli.
- `zapisz()` – zapisuje dane ucznia do pliku.

### 2\. Klasa `Grupa`

Przechowuje uczniów należących do jednej klasy.

Zawiera:

- `nazwa` – nazwę klasy,
- `uczniowie` – wektor przechowujący uczniów.

Najważniejsze funkcje:

- `dodaj()` – dodaje ucznia do grupy.
- `sortujPoNumerze()` – sortuje uczniów według numeru.
- `sortujPoNazwisku()` – sortuje uczniów alfabetycznie według nazwiska.
- `wypisz()` – wyświetla uczniów danej klasy.
- `zapisz()` – zapisuje uczniów do pliku.

### 3\. Klasa `Szkola`

Odpowiada za zarządzanie wszystkimi klasami i uczniami w szkole.

Przechowuje wektor `klasy`, zawierający grupy uczniów.

Najważniejsze funkcje:

- `wczytaj()` – wczytuje dane z pliku i przypisuje uczniów do odpowiednich klas.
- `sortujGrupy()` – sortuje klasy alfabetycznie.
- `sortujPoNumerze()` – sortuje klasy oraz uczniów według numerów.
- `sortujPoNazwisku()` – sortuje klasy oraz uczniów według nazwisk.
- `wypisz()` – wyświetla wszystkich uczniów.
- `zapisz()` – zapisuje wyniki obu sposobów sortowania do pliku.

## Format pliku wejściowego

Dane uczniów powinny znajdować się w pliku `uczniowie.txt`.

Każdy uczeń musi być zapisany w osobnym wierszu, według następującego schematu:

text

```text
Imię Nazwisko Klasa Numer
```

Przykładowa zawartość pliku:

text

```text
Jan Kowalski 1A 5
Anna Nowak 1A 2
Piotr Wiśniewski 2B 8
Maria Zielińska 1A 3
Adam Wójcik 2B 1
```

## Uruchomienie programu

1. Przygotuj plik `uczniowie.txt` z danymi uczniów.
2. Umieść go w katalogu, z którego uruchamiany jest program.
3. Skompiluj program za pomocą kompilatora C++, np. GCC:

bash

```bash
g++ main.cpp -o szkola
```

4. Uruchom program:

bash

```bash
./szkola
```

W systemie Windows:

bash

```bash
szkola.exe
```

## Pliki wynikowe

Po uruchomieniu programu zostanie utworzony plik `wynik.txt`.

Będzie zawierał dwa zestawy danych:

1. **Sortowanie po numerze** – uczniowie zostaną posortowani według numerów w dzienniku w obrębie poszczególnych klas.
2. **Sortowanie po nazwisku** – uczniowie zostaną posortowani alfabetycznie według nazwisk w obrębie poszczególnych klas.

## Wykorzystane biblioteki

- `iostream` – obsługa wejścia i wyjścia.
- `fstream` – odczyt i zapis danych do plików.
- `vector` – przechowywanie uczniów i klas.
- `string` – obsługa tekstu.
- `algorithm` – wykorzystanie funkcji `sort()` do sortowania danych.

## Technologie

- Język programowania: C++
- Standardowa biblioteka C++
- Kontenery STL (`vector`)
- Sortowanie za pomocą `std::sort()`

## Cel projektu

Celem projektu jest praktyczne wykorzystanie programowania obiektowego w języku C++, klas, obiektów, wektorów oraz algorytmów sortowania. Program pokazuje również zastosowanie operacji odczytu i zapisu danych w plikach tekstowych.

