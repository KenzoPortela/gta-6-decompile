#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419feed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419feed0(struct s_1419feed0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 1;
    a1->f0x56_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x58_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x0_32 = 1024;
    return;
}
