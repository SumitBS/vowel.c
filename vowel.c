#include<stdio.h>
int main()
{
    char ch;
    printf("enter your charcter:");
    scanf("%c",&ch);

    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    {
        printf("your charcter %c is a vowel",ch);
    }
    else
    {
        printf("your charcter %c is a consonant");
    }

    
    // if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
    // {
    //     printf("your charcter %c is a vowel",ch);
    // }
    // else if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
    // {
    //     printf("your charcter %c is a vowel");
    // }
    // else
    // {
    //     printf("your charcter %c is a consonant");
    // }

}