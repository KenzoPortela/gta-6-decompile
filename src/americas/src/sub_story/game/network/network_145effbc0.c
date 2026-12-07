#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145effbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145effbc0(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149930788);
        if (*(uint32_u *)&g_149930788 == -1) {
            v1 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_149930784 = v1;
            *(uint32_u *)&g_14993078c = v1 + 1;
            sub_1455db934(&g_149930788);
        }
    }
    return *(uint32_u *)&g_149930784;
}
