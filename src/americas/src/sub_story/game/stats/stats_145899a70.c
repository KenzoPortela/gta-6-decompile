#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145899a70(struct s_145899a70_0 *a1)
{
    sub_145899aa0(a1);
    a1->f0x4_16 = 256;
    a1->f0x6_8 = 1;
    a1->f0x14_16 = 1;
    a1->f0xf_8 = 1;
    a1->f0x11_8 = 1;
    return;
}

struct s_145899aa0_0 *sub_145899aa0(struct s_145899aa0_0 *a1)
{
    uint32_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_8 = 1;
    *(uint128_u *)((void *)a1 + 5) = 0;
    a1->f0x15_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = a1->f0x18_32 | 1;
    } else {
        v1 = 1;
    }
    a1->f0x18_32 = v1;
    a1->f0x4_8 = 0;
    a1->f0xc_8 = 1;
    return a1;
}
