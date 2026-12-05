#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401940d0.h"

void sub_1401940d0(void)
{
    struct s_1401940d0_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_1478f6968 = *(uint32_u *)&g_1478f6968 - v1->f0x820_32;
    *(uint64_u *)&g_1478f6970 = *(uint64_u *)&g_1478f6970 - v1->f0x828_64;
    v1->f0x820_32 = 0;
    v1->f0x828_64 = 0;
    return;
}
