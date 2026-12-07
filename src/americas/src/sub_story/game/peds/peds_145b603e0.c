#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b603e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b603e0(struct s_145b603e0_0 *a1)
{
    a1->f0x0_32 = 32;
    sub_140019ba0(&g_1498fa160);
    sub_145b60420();
    a1->f0x4_32 = 0;
    sub_144deb500(&g_1498fa160); return;
}

void sub_145b60420(void)
{
    if (*(int32_u *)&g_1498fa180 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498fa180);
        if (*(uint32_u *)&g_1498fa180 == -1) {
            atexit(sub_140004380);
            sub_1455db934(&g_1498fa180); return;
        }
    }
    return;
}
