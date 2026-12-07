#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db13f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db13f0(void)
{
    if (*(int32_u *)&g_1498c1100 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c1100);
        if (*(uint32_u *)&g_1498c1100 == -1) {
            sub_141b505a0(&g_1498c10d8);
            atexit(sub_143da1540);
            sub_1455db934(&g_1498c1100); return;
        }
    }
    return;
}
