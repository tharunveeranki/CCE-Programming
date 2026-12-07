#include <stdio.h>
#include <string.h>
int main ()
{
char name[100];
int alpha;
int num[10]={'0','1','2','3','4','5','6','7','8','9'};
char *morsen[10]={"-----", ".----", "..---", "...--", "....-",
".....", "-....", "--...", "---..", "----."};
    char *morse[26] = {
    ".-", "-...", "-.-.", "-..", ".",
    "..-.", "--.", "....", "..", ".---",
    "-.-", ".-..", "--", "-.", "---",
    ".--.", "--.-", ".-.", "...", "-",
    "..-", "...-", ".--", "-..-",
    "-.--", "--.."};
    char alphabet[52] = {
    'A', 'B', 'C', 'D', 'E','F', 'G', 'H', 'I', 'J','K', 'L', 'M', 'N', 'O','P', 'Q', 'R', 'S', 'T','U', 'V', 'W', 'X', 'Y', 'Z',
    'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j',
'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't',
'u', 'v', 'w', 'x', 'y', 'z'};
printf("Enter the word: ");
fgets(name,sizeof(name),stdin);
for(int i=0;i<strlen(name);i++)
{
    if(name[i]==' ')
    {
        printf(" / ");
        continue;
    }
alpha=name[i];
for(int j=0;j<26;j++)
{
if(alpha==alphabet[j])
{
printf(" %s ",morse[j]);
}
if(alpha==alphabet[j+26])
{
printf(" %s ",morse[j]);
}
}
if(alpha>='0'&&alpha<='9')
for(int l=0;l<10;l++)
{
if(alpha==num[l])
printf(" %s ",morsen[l]);
}
}
return 0;
}
