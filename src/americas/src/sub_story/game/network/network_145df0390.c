#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df0390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145df0390(void)
{
    if (*(int32_u *)&g_149a62610 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a62610);
        if (*(uint32_u *)&g_149a62610 == -1) {
            sub_141b505a0(&g_149a625e8);
            atexit(sub_1441d2180);
            sub_1455db934(&g_149a62610); return;
        }
    }
    return;
}
