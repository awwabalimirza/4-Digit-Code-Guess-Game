#include<iostream>
#include <cstdlib>
#include <ctime> 
using namespace std;
int main()
{	
	srand(time(0));   // seed random generator
	int code = 0;
	
    	for (int i=0;i < 4;i++) {  // for 4 digits
        int digit = rand() % 6 + 1;  // gives digits 1 to 6
        code = code * 10 + digit;      // shift left and add new digit
    	}

	int c1, c2, c3, c4; // Secret code digits
    	int g1, g2, g3, g4; // Guess digits
    	int black, white;
    	int attempt = 1;
    	// Split secret code into digits
    	c4 = code % 10; code /= 10;
    	c3 = code % 10; code /= 10;
    	c2 = code % 10; code /= 10;
    	c1 = code % 10;
    	cout<<"The Sphinx's Code is ready. You have 5 tries."<<endl;
    	while (attempt <= 5){
        int guess;
        cout<<"Guess "<<attempt<<" (4 digits 1–6): ";
        cin>>guess;
        // Split guess into digits
        g4 = guess % 10; guess /= 10;
        g3 = guess % 10; guess /= 10;
        g2 = guess % 10; guess /= 10;
        g1 = guess % 10;
        // Copies to mark used digits
        int tc1 = c1, tc2 = c2, tc3 = c3, tc4 = c4;
        int tg1 = g1, tg2 = g2, tg3 = g3, tg4 = g4;
        black = 0;
        white = 0;
        // ----- Black Pegs (right digit, right position) -----
        if (tg1 == tc1) { black++; tg1 = 0; tc1 = 0; }
        if (tg2 == tc2) { black++; tg2 = 0; tc2 = 0; }
        if (tg3 == tc3) { black++; tg3 = 0; tc3 = 0; }
        if (tg4 == tc4) { black++; tg4 = 0; tc4 = 0; }
        // ----- White Pegs (right digit, wrong position) -----
        int w1 = 0, w2 = 0, w3 = 0, w4 = 0;

        if (tg1 != 0) {
            if (tg1 == tc2 || tg1 == tc3 || tg1 == tc4) {
                white++; w1 = tg1;
                if (tg1 == tc2) tc2 = 0;
                else if (tg1 == tc3) tc3 = 0;
                else tc4 = 0;
            	}
        }
        if (tg2 != 0) {
            if (tg2 == tc1 || tg2 == tc3 || tg2 == tc4) {
                white++; w2 = tg2;
                if (tg2 == tc1) tc1 = 0;
                else if (tg2 == tc3) tc3 = 0;
                else tc4 = 0;
            	}
        }
        if (tg3 != 0) {
            if (tg3 == tc1 || tg3 == tc2 || tg3 == tc4) {
                white++; w3 = tg3;
                if (tg3 == tc1) tc1 = 0;
                else if (tg3 == tc2) tc2 = 0;
                else tc4 = 0;
            	}
        }
        if (tg4 != 0) {
            if (tg4 == tc1 || tg4 == tc2 || tg4 == tc3) {
                white++; w4 = tg4;
                if (tg4 == tc1) tc1 = 0;
                else if (tg4 == tc2) tc2 = 0;
                else tc3 = 0;
           	}
        }
        cout<<"Black Pegs: "<<black;
        if (black > 0) {
            cout << " (";
            int first = 1;
            if (g1 == c1){
             cout << "'" << g1 << "' at position 1"; 
             first = 0; 
             }
            if (g2 == c2){
             	if (!first) 
             	cout << ", "; 
             	cout << "'" << g2 << "' at position 2"; 
             	first = 0; 
             	}
            if (g3 == c3){
             	if (!first) cout << ", "; 
             	cout << "'" << g3 << "' at position 3"; 
             	first = 0; 
             	}
            if (g4 == c4){
             	if (!first) 
             	cout << ", "; 
             	cout << "'" << g4 << "' at position 4"; 
             	}
            cout << ")";
        }
        cout << endl;
        cout << "White Pegs: " << white;
        if (white>0) {
            cout << " (";
            int first = 1;
            if (w1){
            cout << "'" << w1 << "'"; 
            first = 0; 
            }
            if (w2){
             	if (!first) 
             	cout << ", "; 
             	cout << "'" << w2 << "'"; first = 0; 
             	}
            if (w3){
            	 if (!first) 
            	 cout << ", "; 
            	 cout << "'" << w3 << "'"; 
            	 first = 0; 
            	 }
            if (w4){
            	 if (!first) 
            	 cout << ", "; 
            	 cout << "'" << w4 << "'"; 
            	 }
            cout << " are in the code but in the wrong spot)";
        }
        cout << endl;
        if (black == 4){
            cout << "You cracked the code!" << endl;
            break;
        }
        attempt++;
    }

    if (attempt > 5)
        cout << "Out of tries! The code was: " << c1 << c2 << c3 << c4 << endl;
    return 0;
}
