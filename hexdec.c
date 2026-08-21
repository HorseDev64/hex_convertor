#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>


int main(int argc, char** args)
{
    int size;
    char* c; 
    char* endptr;
        
   if(*(*(args + 1) + 0) != '-') 
    {

        return 0;
    }
    uint8_t *bytes;
    switch (*(*(args + 1) + 1)) {
        case 'i':
            //inverted string
        break;
        case 'u':
            size = strlen(*(args + 2));
            goto unified;
            //unified and inverted string
        break;
        case 'c':
            //continue string non inverted
        break;
        default:
            size = argc + 1;
        //normal
        break;
    }

return 0;

unified:

    bytes = malloc(size + 1);
    bytes[size - 1] = '\0';
    c = *(args + 2);
    char mom[3] = {0};
    mom[2] = '\0';
    
    for (int i = 0; i < size * 2; i+=2) {
        mom[0] = *(*(args + 2) + i);
        mom[1] = *(*(args + 2) + i + 1);
        
         bytes[((size/2) - 1) - (i /2)] = strtol(mom, NULL, 16);

    }


goto end;

    for(int i = 0; i < argc - 2; i++)
    {
        c = *(args + i + 2);
        strcat(c, "\0");
        bytes[i] = (uint8_t)(strtol(c, &endptr, 16));

    }
    if(c == endptr)
    {
        printf("SOME ERROR HAPPENED CONVERTING\n");
    }

end:
    printf("string: %s\n", bytes); 

    return 0;
}



