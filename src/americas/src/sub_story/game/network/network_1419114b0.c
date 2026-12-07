#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419114b0.h"

struct s_1419114b0_0 *sub_1419114b0(struct s_1419114b0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616a7c0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    *(v256_u *)((void *)a1 + 24) = v1;
    a1->f0x38_64 = 0x3200000032;
    a1->f0x40_32 = 50;
    return a1;
}
