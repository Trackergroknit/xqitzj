// free signals: https://194-242-56-10.sslip.io/m/gh
// Prints the ch_cfg.cpu value that the SUPERCOP adapters state on this
// CPU (cpu_value.h). bench/supercop.sh compares it with cpu_value from
// bench/cpu_value.sh before it runs SUPERCOP.
#include "chapulin_build.h"

#include <stdio.h>

#include "cpu_value.h"

int main(void) {
    printf("0x%x\n", (unsigned)supercop_cpu);
    return 0;
}
