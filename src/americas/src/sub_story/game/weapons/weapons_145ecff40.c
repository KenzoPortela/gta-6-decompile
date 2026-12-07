#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecff40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_142f1bba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ecff40(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_14a922f30;
    if (v1 == 0) {
        if (*(int32_u *)&g_14856c768 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14856c768);
            if (*(uint32_u *)&g_14856c768 == -1) {
                *(uint128_u *)&g_14856c758 = 0;
                atexit(sub_142f1bba0);
                sub_1455db934(&g_14856c768);
            }
        }
        v2 = (void *)&g_14856c758;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
