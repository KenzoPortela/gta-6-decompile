#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400fb230(struct s_1400fb230_0 *a1, struct s_1400fb230_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x94_32 = 1;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, ((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    a2->f0x60_64 = a1->f0x60_64;
    a2->f0x68_64 = v1;
    a2->f0x70_64 = a1->f0x70_64;
    *(uint128_u *)((void *)a2 + 120) = *(uint128_u *)((void *)a1 + 120);
    a2->f0x88_32 = a1->f0x88_32;
    a2->f0x8c_32 = a1->f0x8c_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x90_32 = a1->f0x90_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x90_32 = a1->f0x90_32;
    }
    a2->f0x94_64 = a1->f0x94_64;
    return;
}
