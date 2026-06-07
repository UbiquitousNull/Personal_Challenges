#include <stdio.h>
#include <stdlib.h>

void shortArg(char arg) {
    switch (arg)
    {
    case 's':
        
        break;
    
    default:
        break;
    }
}

void longArg(char *arg) {
    
}

int main(int argc, char *argv[]) {
    if(argc < 2) {
        fprintf(stderr, "\nError\nIO-002\nInsufficient Arguments\n");
    }

    for(int i = 1; i < argc; i++) {
        switch (argv[i][0])
        {
        case '-':
            if(argv[i][1] == '-') {
                if(argv[i][2] == '\0') {
                    fprintf(stderr, "\nInvalid option: --\n");
                    continue;
                }
                longArg(argv[i]);
                break;
            }
            if(argv[i][1] == '\0') {
                fprintf(stderr, "Invalid option: -\n");
                continue;
            }
            shortArg(argv[i][1]);
            break;

        default:
            break;
        }
    }
    return 0;
}