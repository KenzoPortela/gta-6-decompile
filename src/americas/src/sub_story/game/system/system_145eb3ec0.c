#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb3ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/physics/physics_1424e8580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145eb3ec0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14ab83eb8;
    if (v1 == 0) {
        if (*(int32_u *)&g_147641408 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147641408);
            if (*(uint32_u *)&g_147641408 == -1) {
                *(uint128_u *)&g_1476413f8 = 0;
                atexit(sub_1424e85c0);
                sub_1455db934(&g_147641408);
            }
        }
        v2 = (void *)&g_1476413f8;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}

void *sub_145eb3f50(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_1493f35b0;
    if (v1 == 0) {
        if (*(int32_u *)&g_147641420 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147641420);
            if (*(uint32_u *)&g_147641420 == -1) {
                *(uint128_u *)&g_147641410 = 0;
                atexit(sub_1424e8580);
                sub_1455db934(&g_147641420);
            }
        }
        v2 = (void *)&g_147641410;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
