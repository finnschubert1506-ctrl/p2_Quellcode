// ******************************************************************************************
// * Prozedurale Programmierung - Praktikum 2
// *
// * Autor: (bleibt lieber anonym)
// * Datei: p2.cpp
// * Datum: 28.07.2022
// *
// * Beschreibung:
// * Ein kleines Beispielprogramm, welches die Zahlen von 1 bis zu einer einzugebenden Grenze
// * multipliziert mit 2 auf dem Bildschirm darstellt. Mit Hilfe einer Kontrollstruktur
// * (if/else) wird zusätzlich signalisiert, ob die Ergebniszahlen kleiner oder größer gleich als
// * 10 sind.
// *
// ******************************************************************************************

// Einbinden von Headerdateien
#include "fhswf_service.h"
#include <stdio.h>

int main(void)
{
	//Variablendeklarationen
	int grenze = 0, ergebnis;

	printf("Bitte geben Sie die Grenze ein, bis zu der die Zahlen berechnet bzw. ausgegeben werden sollen: ");
	scanf("%i", &grenze);
	tastaturpuffer_leeren();

	// Zusätzlicher Zeilenumbruch
	printf("\n");

	// for-Schleife läuft von 1 bis kleiner gleich Grenze, multipliziert den Laufindex jeweils mit 2 und gibt das Ergebnis aus
	for (int index = 1; index <= grenze; index++)
	{
		// Ergebnis berechnen (Multiplikation der Variable "index" mit 2 und Wertzuweisung nach "ergebnis")
		ergebnis = index * 2;

		// Hier wird zusätzlich geprüft, ob die Ergebniszahl kleiner oder größer gleich 10 ist. Es erfolgt dann eine entsprechende Ausgabe.
		if (ergebnis < 10)
		{
			printf("Das Ergebnis ist kleiner als 10 und lautet: ");
		}
		else
		{
			printf("Das Ergebnis ist groesser gleich 10 und lautet: ");
		}

		// Ausgabe des Ergebnisses(inkl.Zeilenumbruch) unabhängig von vorheriger Kontrollstruktur if / else
			printf("%i\n", ergebnis);
	}

	// Programm anhalten
	getchar();
	return 0;
}
//1.Fehler:Z18 studio.h satt stdio.h
//2.Fehler:Z25 schreibfehler prinft statt printf
//3.Fehler:Z25 ; fehlt
//4.Fehler:Z20 Main großgeschrieben
//5.Fehler:Z33 index war nicht als int definiert
//6.Fehler:Z30 zeilenumbruch mit /n satt \n
//7.Fehler:Z49 ergebnis falsch geschrieben
//8.Fehler:Z48 \\ statt//
//9.Fehler:Z54 return fehlte
//10.Fehler:Z36 mit 3 multipliziert statt 2
//11.Fehler:Z39 größer statt kleiner 


