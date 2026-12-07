#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462f0270__vf29(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af500 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af4f0 : 0;
    }
    sub_1455db8cc(&g_1478af500);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af500 == -1) {
        *(uint128_u *)&g_1478af4f0 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af4f8 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af4f0 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af4f4 = 1;
        atexit(sub_1427df390);
        sub_1455db934(&g_1478af500);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af4f0 : 0;
}

void sub_1427df390(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af4f4 = 0;
    v1 = *(uint64_u *)&g_1478af4f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af4f0 = 0;
    *(uint64_u *)&g_1478af4f8 = 0;
    return;
}
