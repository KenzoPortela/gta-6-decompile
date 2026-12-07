#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419114f0.h"

struct s_1419114f0_0 *sub_1419114f0(struct s_1419114f0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14616a780;
    *(uint64_u *)((void *)a1 + 32) = 0x64000009c4;
    *(uint64_u *)((void *)a1 + 40) = 0x2a9400000023;
    a1->f0x30_32 = 50;
    *(uint64_u *)((void *)a1 + 56) = 0xfa00000032;
    *(uint64_u *)((void *)a1 + 64) = 0x2a94000033c2;
    a1->f0x50_64 = 0x6400000064;
    a1->f0x58_32 = 100;
    return a1;
}
