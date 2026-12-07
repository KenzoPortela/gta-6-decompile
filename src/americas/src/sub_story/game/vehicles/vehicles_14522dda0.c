#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/network/network_141ca31f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14522dda0(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = ~*(uint32_u *)&g_1476b8fe0 & (uint32_t)a1;
        if (v1 != 0) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)&g_14a943959;
        }
    } else {
        v3 = ~*(uint32_u *)&g_1476b8fe4 & (uint32_t)a1;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    }
    return v2;
}
