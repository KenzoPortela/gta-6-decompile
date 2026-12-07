#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_143ebf710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dc3c90(void)
{
    if (*(int32_u *)&g_1498fa1d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498fa1d0);
        if (*(uint32_u *)&g_1498fa1d0 == -1) {
            sub_141b505a0(&g_1498fa1a8);
            atexit(sub_143ebf710);
            sub_1455db934(&g_1498fa1d0); return;
        }
    }
    return;
}

void sub_145dc3d00(void)
{
    if (*(int32_u *)&g_1498fa200 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498fa200);
        if (*(uint32_u *)&g_1498fa200 == -1) {
            sub_141b505a0(&g_1498fa1d8);
            atexit(sub_143ebb580);
            sub_1455db934(&g_1498fa200); return;
        }
    }
    return;
}
