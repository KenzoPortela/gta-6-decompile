#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bea0.h"

void sub_140d3bea0(uint64_t a1, struct s_140d3beb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140d3beb0(a2); return;
}

struct s_140d3beb0_0 *sub_140d3beb0(struct s_140d3beb0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x15_16 = 1;
    a1->f0x17_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
