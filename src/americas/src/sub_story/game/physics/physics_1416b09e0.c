#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b09e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416b09e0(uint64_t a1, struct s_1416b09f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416b09f0(a2); return;
}

struct s_1416b09f0_0 *sub_1416b09f0(struct s_1416b09f0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1401bd1f0((void *)a1 + 8, 0, 0);
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_32 = 0;
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)((void *)a1 + 68) = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    *(uint128_u *)((void *)a1 + 152) = 0;
    return a1;
}
