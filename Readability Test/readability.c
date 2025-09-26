#include <ctype.h>
#include "cs50.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string para = get_string("enter paragraph ");
    int letters = 0;
    int words = 0;
    int sentence = 0;
    int sumSpace = 0;
    int sumStop = 0;
    for (int i =0;i<strlen(para);i++){
        if( para[i] ==' '){
                sumSpace = sumSpace + 1;
        }else if (para[i]=='.'){
                sumStop = sumStop + 1;
        }
    }



    words = sumSpace + 1;
    letters = strlen(para) - sumSpace - sumStop;
    sentence = sumStop;

    float L = (letters*100.00/words);
    float S = (sentence*100.00/words);


    int index = (0.0588*L) - (0.296*S) - 15.8;

    printf("%i\n", words);
    printf("%i\n", letters);
    printf("%i\n", sentence);

    if (index > 15){
        printf("Grade 16+\n");
    }else if (index>1 && index <16){
        printf("Grade %i\n",  (int)round(index));
    }else if (index<1 ){
        printf("Before Grade 1\n");
    }
}
