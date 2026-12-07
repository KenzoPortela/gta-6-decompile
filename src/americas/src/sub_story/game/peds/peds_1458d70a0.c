#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458d70a0.h"
#include "americas/src/sub_story/game/stats/stats_14586e5e0.h"

struct s_1458d70a0_0 *sub_1458d70a0(struct s_1458d70a0_0 *a1)
{
    a1->f0x20_8 = a1->f0x20_8 & 0xc0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x30_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x24_32 = 0x3f000000;
    a1->f0x28_8 = 0;
    return a1;
}
