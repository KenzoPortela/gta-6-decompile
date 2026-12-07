#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/peds/peds_1433230f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145eda290(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14a922f20;
    if (v1 == 0) {
        if (*(int32_u *)&g_14a922f68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a922f68);
            if (*(uint32_u *)&g_14a922f68 == -1) {
                *(uint128_u *)&g_14a922f58 = 0;
                atexit(sub_1433230f0);
                sub_1455db934(&g_14a922f68);
            }
        }
        v2 = (void *)&g_14a922f58;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
