#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{

    if (argc == 2) {
        int va_bits = 32;
        int page_size_kb = 4;
        int page_size_bytes = 4096; 
        int offset_bits = 12; 

        unsigned int virtual_address = (unsigned int)atoi(argv[1]);
        unsigned int page_number = virtual_address >> offset_bits;
        unsigned int offset = virtual_address & (page_size_bytes - 1); 

        printf("VA Size[%d] Bits\n", va_bits);
        printf("Page Size is [%dKB][%dbits]\n", page_size_kb, offset_bits);
        printf("The address [%u] = [%Xh] contains:\n", virtual_address, virtual_address);
        printf("\tpage number = [%u] = [%Xh]\n", page_number, page_number);
        printf("\toffset = [%u] = [%Xh]\n", offset, offset);
    }
    else {
        printf("Usage: ./program <virtual address (decimal)>\n");
    }

    return 0;
}

/*
(base) artc@artcs:~/Desktop/$ ./prog
Usage: ./program <virtual address (decimal)>
(base) artc@artcs:~/Desktop/$ ./prog 7
VA Size[32] bits
Page Size is [4KB][12bits]
The address [7] = [7h] contains:
    page number = [0] = [0h]
    offset = [7] = [7h]
(base) artc@artcs:~/Desktop/$ ./prog 70325
VA Size[32] bits
Page Size is [4KB][12bits]
The address [70325] = [112B5h] contains:
    page number = [17] = [11h]
    offset = [693] = [2B5h]
*/