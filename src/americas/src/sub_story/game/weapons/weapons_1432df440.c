#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463e1560__vf10(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_148568478 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (uint64_t)&g_148568468;
    }
    sub_1455db8cc(&g_148568478);
    if (*(uint32_u *)&g_148568478 == -1) {
        *(uint128_u *)&g_148568468 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_148568470 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_148568468 = 1;
        *(uint32_u *)v1 = 0x17433efe;
        *(uint32_u *)&g_14856846c = 1;
        atexit(sub_1432df4f0);
        sub_1455db934(&g_148568478);
    }
    return (uint64_t)&g_148568468;
}

void sub_1432df4f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856846c = 0;
    v1 = *(uint64_u *)&g_148568470;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568468 = 0;
    *(uint64_u *)&g_148568470 = 0;
    return;
}
