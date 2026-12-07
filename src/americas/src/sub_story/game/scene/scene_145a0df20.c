#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145a0df20_0 *sub_145a0df20(struct s_145a0df20_0 *a1)
{
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_32 = 0;
    a1->f0x54_32 = 0;
    sub_145a0df90(a1);
    return a1;
}

void sub_145a0df90(struct s_145a0df90_0 *a1)
{
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x4_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = (a1->f0x58_8 & 0xc0) | 2;
    return;
}
