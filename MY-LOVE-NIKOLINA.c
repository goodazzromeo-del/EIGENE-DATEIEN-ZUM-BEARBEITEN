#include <stdio.h>
#include <wchar.h>
#include <wctype.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "German");

    wprintf(L"Liebst du mich wirklich?\n");

    wchar_t Eingabe[16];
    wscanf(L"%15ls", Eingabe);

    // Alles in Kleinbuchstaben umwandeln
    for (int i = 0; Eingabe[i] != L'\0'; i++)
    {
        Eingabe[i] = towlower(Eingabe[i]);
    }

    if (wcscmp(Eingabe, L"j") == 0 || wcscmp(Eingabe, L"ja") == 0)
    {
        wprintf(L"Ich liebe dich viel mehr, über alles sogar\n");
    }
    else
    {
        wprintf(L"Tja dachte ich mir ich liebe dich mehr.\n");
    }

    return 0;
}