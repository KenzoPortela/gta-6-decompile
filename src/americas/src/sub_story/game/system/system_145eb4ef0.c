#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425514c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145eb4ef0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14a922fc0;
    if (v1 == 0) {
        if (*(int32_u *)&g_14a922fb8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a922fb8);
            if (*(uint32_u *)&g_14a922fb8 == -1) {
                *(uint128_u *)&g_14a922fa8 = 0;
                atexit(sub_1425514c0);
                sub_1455db934(&g_14a922fb8);
            }
        }
        v2 = (void *)&g_14a922fa8;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
