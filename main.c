#include <stdio.h>

int main(void)
{
    char inputString[100];

    scanf("%s", inputString);

    // 文字列の先頭から終端文字まで1文字ずつ調べる
    for (int characterIndex = 0;
         inputString[characterIndex] != '\0';
         characterIndex++)
    {
        // ASCIIコードでは小文字と大文字の差が32である
        if (inputString[characterIndex] >= 'a' &&
            inputString[characterIndex] <= 'z')
        {
            // 小文字から大文字に変換する
            inputString[characterIndex] -= 32;
        }
        else if (inputString[characterIndex] >= 'A' &&
                 inputString[characterIndex] <= 'Z')
        {
            // 大文字から小文字に変換する
            inputString[characterIndex] += 32;
        }
    }

    printf("%s", inputString);

    return 0;
}