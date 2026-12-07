#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ed9bd0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14856e320;
    if (v1 == 0) {
        if (*(int32_u *)&g_14856e318 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14856e318);
            if (*(uint32_u *)&g_14856e318 == -1) {
                *(uint128_u *)&g_14856e308 = 0;
                atexit(sub_1432f00b0);
                sub_1455db934(&g_14856e318);
            }
        }
        v2 = (void *)&g_14856e308;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
