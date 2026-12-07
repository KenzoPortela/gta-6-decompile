#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141111070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141111070(struct s_141111070_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1 + 16;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x0_32 = 0x5da46b68;
        a1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)&a1->f0x60_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 0x5da46b68;
    } else if (a2 == 2) {
        a1->f0x0_32 = 0x8ec52212;
        a1->f0x60_64 = 0;
        a1->f0x68_32 = 0;
        a1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        a1->f0x6c_32 = 2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 0x8ec52212;
    } else {
        a1->f0x0_32 = 0xd3146c26;
        a1->f0x60_64 = 0;
        a1->f0x68_32 = 0;
        a1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        a1->f0x6c_32 = a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = 0xd3146c26;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 5192) == 0) {
        a1->f0x70_8 = 0;
    }
    a1->f0x71_8 = 0;
    a1->f0x8_64 = sub_1411111c0(v3);
    return;
}
