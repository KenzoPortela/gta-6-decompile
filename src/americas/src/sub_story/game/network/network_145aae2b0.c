#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145aae2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145aae2b0(void *a1, void *a2)
{
    sub_145aae2c0(a1, a2); return;
}

void sub_145aae2c0(void *a1, void *a2)
{
    if (*(int32_u *)&g_1498cb9b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cb9b8);
        if (*(uint32_u *)&g_1498cb9b8 == -1) {
            *(uint32_u *)&g_1498cb9b4 = 0;
            *(uint64_u *)&g_1498cb9ac = 0;
            sub_1455db934(&g_1498cb9b8);
        }
    }
    sub_1418e8ff0(&g_1498cb9a0, 0xe9cbac7d3c45698, 0, 34, 2, 1, 10);
    *(uint64_u *)a1 = 1;
    *(uint64_u *)a2 = 0;
    return;
}
