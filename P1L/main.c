#include <stdio.h>
#include <stdlib.h>


/** @brief Umrechnung grad/min in reinen Dezimalgrad-Wert
*
*   Ein in der Einheit Grad/Dezimalminute übergebener Winkel wird in die Einheit
*   Dezimalgrad (Grad mit Nachkommastellen) umgewandelt, d.h. der Minutenbereich [0,60[
*   wird abgebildet auf den Nachkommaanteil in grad [0,1[.
*   Beispiele:\n
*   23 grad, 30 min sind 23.5 grad\n
*   -6 grad, 20 min sind -20.33 grad\n
*
*   @param [in] grad grad-Anteil des Winkels (ganzzahlig)
*   @param [in] min min-Anteil des Winkels (reell)
*   @return grad-Wert mit Nachkommaanteil.
*/
double grad(short grad, double min)
{
    // ---- Start TODO ----
    // Fuegen Sie hier die Anweisungen ein, mit der die oben geforderte Funktionalitaet
    // implementiert wird.
    if(grad>0)
        return (double)grad + min/60.0;
    else
        return (double)grad - min/60.0;
    // ---- Ende TODO -----
}


int main(int argc,char* argv[])
{
    short g = 53;
    double m = 47.0;

    printf("%i grad und %.2lf min sind %.2f grad",g,m,grad(g,m));

    return 0;
}
