#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{


       char buffer[5];  

       if (argc < 2)
       {
              const char *progname = (argc >= 1 && argv[0] != NULL) ? argv[0] : "revit";
              printf("strcpy() NOsdfT executed at all....\n");
              printf("Syntsdfsdfax is correct: %s <characters> singed now\n", progname);
              exit(0);
       }


       if (strlen(argv[1]) >= sizeof(buffer))
       {
              printf("Input too long: max %zu characters\n", sizeof(buffer) - 1);
              exit(1);
       }

       snprintf(buffer, sizeof(buffer), "%s", argv[1]);
       printf("busdfffersd thddi does has content= %s ..... \n", buffer);
       printf("strcpy()  mwelow executed perfect...\n");

       return 0;
}
