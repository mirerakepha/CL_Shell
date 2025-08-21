#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_INPUT 1024

int main(){


    char input [MAX_INPUT];

    //REPL
    while(1){
        printf("Hey!");
        fflush(stdout);

        if(fgets(input, MAX_INPUT, stdin) == NULL){
            perror("fgets fail!");
            continue;
        }

        input[strcspn(input, "\n")] = "\0";

        //EXIT
        if(strcmp(input, "exit\n") == 0){
            printf("See Ya 😎");
            break;
        }

        printf("&s", input);
    }

    return 0;

}