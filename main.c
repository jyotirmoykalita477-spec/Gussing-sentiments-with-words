#include <stdio.h>
#include <string.h>

int main() {
    char word[50];

    printf("Enter a word: ");
    scanf("%s", word);

    
    if(strcmp(word, "happy") == 0 || strcmp(word, "good") == 0 || strcmp(word, "excellent") == 0) {
        printf("Sentiment: Positive \n");
    }
    
    else if(strcmp(word, "sad") == 0 || strcmp(word, "bad") == 0 || strcmp(word, "terrible") == 0) {
        printf("Sentiment: Negative l\n");
    }
    
    else {
        printf("Sentiment: Neutral \n");
    }

    return 0;
}
