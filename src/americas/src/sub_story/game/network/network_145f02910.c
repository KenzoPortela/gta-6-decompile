#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02910.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"

struct s_145f02910_0 *sub_145f02910(struct s_145f02910_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 23) = 0;
    a1->f0x24_64 = 0;
    *(uint128_u *)((void *)a1 + 47) = 0;
    a1->f0x3c_64 = 0;
    a1->f0x67_8 = 0;
    *(v256_u *)((void *)a1 + 71) = v256(0, 0, 0, 0);
    a1->f0x68_64 = (uint64_t)&g_1462feb60;
    a1->f0x70_64 = 0x400000004;
    a1->f0x78_64 = 0x1000009;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    return a1;
}
