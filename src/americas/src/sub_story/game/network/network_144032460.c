#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144032460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144032460(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_14999ac58 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_14999ac48 : 0;
    }
    sub_1455db8cc(&g_14999ac58);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_14999ac58 == -1) {
        *(uint128_u *)&g_14999ac48 = 0;
        v1 = sub_144d9c140(4, 8);
        *(uint64_u *)&g_14999ac50 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_14999ac48 = 2;
        *(uint64_u *)v1 = 0xff420245ebd19c80;
        *(uint32_u *)&g_14999ac4c = 2;
        atexit(sub_144032530);
        sub_1455db934(&g_14999ac58);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_14999ac48 : 0;
}

void sub_144032530(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14999ac4c = 0;
    v1 = *(uint64_u *)&g_14999ac50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999ac48 = 0;
    *(uint64_u *)&g_14999ac50 = 0;
    return;
}
