#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b60a80.h"
#include "unsorted/14007a980.h"

struct s_140b60a80_0 *sub_140b60a80(struct s_140b60a80_0 *a1, struct s_140b60a80_1 *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    return a1;
}
