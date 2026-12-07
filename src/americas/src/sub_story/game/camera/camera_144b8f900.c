#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144b8f900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144b8f900(void)
{
    if (*(int32_u *)&g_14a9582e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9582e0);
        if (*(uint32_u *)&g_14a9582e0 == -1) {
            *(uint64_u *)&g_14a9582d8 = 0x4288e1935c6;
            sub_1455db934(&g_14a9582e0);
        }
    }
    return *(uint64_u *)&g_14a9582d8;
}
