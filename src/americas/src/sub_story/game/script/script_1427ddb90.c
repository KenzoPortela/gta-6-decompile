#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427ddb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427ddb90(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af5d8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af5c8 : 0;
    }
    sub_1455db8cc(&g_1478af5d8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af5d8 == -1) {
        *(uint128_u *)&g_1478af5c8 = 0;
        v1 = sub_144d9c140(4, 16);
        *(uint64_u *)&g_1478af5d0 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af5c8 = 4;
        *(uint64_u *)v1 = 0x1228868f728e4b44;
        *(uint64_u *)((void *)v1 + 8) = 0xc559fa458829de5d;
        *(uint32_u *)&g_1478af5cc = 4;
        atexit(sub_1427ddc60);
        sub_1455db934(&g_1478af5d8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af5c8 : 0;
}

void sub_1427ddc60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af5cc = 0;
    v1 = *(uint64_u *)&g_1478af5d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af5c8 = 0;
    *(uint64_u *)&g_1478af5d0 = 0;
    return;
}
