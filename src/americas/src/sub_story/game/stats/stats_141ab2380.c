#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab2380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ab2380(uint64_t a1, struct s_141ab2390_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141ab2390(a2); return;
}

struct s_141ab2390_0 *sub_141ab2390(struct s_141ab2390_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 56) = 0;
    }
    a1->f0x48_32 = 0;
    a1->f0x4c_16 = 0;
    return a1;
}
