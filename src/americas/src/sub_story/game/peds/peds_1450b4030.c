#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b4030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1450b4030(void *a1, uint8_t a2)
{
    uint64_t v1;
    v256_t v2, v5;
    uint128_t v3, v4;
    struct s_1450b4030_34 *v6;
    uint8_t local_48[48];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_1401f15e0() != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(v256_u *)a1;
    *(v256_u *)&local_48[16] = *(v256_u *)(a1 + 16);
    *(v256_u *)local_48 = v2;
    v3 = *(uint128_t *)(a1 + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(v256_u *)local_48;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)((void *)v6 + 2496) = *(v256_u *)&local_48[16];
    *(v256_u *)((void *)v6 + 2480) = v5;
    *(uint128_t *)((void *)v6 + 2528) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1450b4150();
    return v1;
}

void sub_1450b4150(void)
{
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608) = (void *)sub_144f36fd0;
    return;
}
