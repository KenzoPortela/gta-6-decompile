#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b34690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b34690(uint64_t a1, struct s_141b346a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141b346a0(a2); return;
}

struct s_141b346a0_0 *sub_141b346a0(struct s_141b346a0_0 *a1)
{
    uint64_t v1, v2;
    v256_t v3, v4;

    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x24_64 = 0xbf80000000000001;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_16 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x44_32 = 0;
    }
    v3 = *(v256_t *)&g_146167580;
    v4 = *(v256_t *)&g_1461675a0;
    *(v256_u *)((void *)a1 + 72) = *(v256_t *)&g_146167560;
    *(v256_u *)((void *)a1 + 104) = v3;
    *(v256_u *)((void *)a1 + 136) = v4;
    return a1;
}
