/*Made by Anthony
This program takes argument from command line when the program is called.
The process is ./<programname> <arg1> <arg2> <...> <argn>
where <argn> is some string.

argc is a integer that stores the number of arguments
argv[] is a string array with each argument stored as an index (of argc).
Notice; argv can accept numbers AND strings/characters.
*/

#include <stdio.h>

int main(int argc, char* argv[]) {
  printf("argc = %d [Argument Counter] \n", argc);
    //Argc [Argument counter] is the number of arguments given to the function.
    //note: the null character [for termination] at the end adds 1 to the count.

  printf("argv[0] [argument vector] is always = %s. Notice this is the exe file \n", argv[0]);
    for (int i = 1; i < argc; i++) {
        printf("argv[%d] = %s \n", i, argv[i] );
    }
  printf("Notice; argv is an array with the command inputs as elements.");
    return 0;
}