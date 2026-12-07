#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df01c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d38f0.h"
#include "americas/src/sub_story/game/network/network_1441d3cc0.h"
#include "americas/src/sub_story/game/network/network_1441d5cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145df01c0(void)
{
    if (*(int32_u *)&g_149a62530 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a62530);
        if (*(uint32_u *)&g_149a62530 == -1) {
            sub_141b505a0(&g_149a62508);
            atexit(sub_1441d5cd0);
            sub_1455db934(&g_149a62530); return;
        }
    }
    return;
}

void sub_145df0230(void)
{
    if (*(int32_u *)&g_149a62560 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a62560);
        if (*(uint32_u *)&g_149a62560 == -1) {
            sub_141b505a0(&g_149a62538);
            atexit(sub_1441d3cc0);
            sub_1455db934(&g_149a62560); return;
        }
    }
    return;
}

void sub_145df02a0(void)
{
    if (*(int32_u *)&g_149a62590 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a62590);
        if (*(uint32_u *)&g_149a62590 == -1) {
            sub_141b505a0(&g_149a62568);
            atexit(sub_1441d38f0);
            sub_1455db934(&g_149a62590); return;
        }
    }
    return;
}
