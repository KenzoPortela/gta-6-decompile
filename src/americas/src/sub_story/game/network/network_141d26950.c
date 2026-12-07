#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ab5fb0.h"

void sub_141d26950(void)
{
    if (*(int32_u *)&g_1476514d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476514d8);
        if (*(uint32_u *)&g_1476514d8 == -1) {
            sub_145ab5fb0();
            atexit(sub_1425c5260);
            sub_1455db934(&g_1476514d8); return;
        }
    }
    return;
}
