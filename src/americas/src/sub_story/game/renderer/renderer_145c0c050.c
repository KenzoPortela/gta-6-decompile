#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_141dfcf10.h"
#include "americas/src/sub_story/game/audio/audio_14242e9c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c0c050(void)
{
    uint8_t local_20[32];

    if (*(int32_u *)&g_147599f80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147599f80);
        if (*(uint32_u *)&g_147599f80 == -1) {
            *(uint64_u *)local_20 = 0;
            *(ptr_u *)&local_20[8] = (void *)sub_140004380;
            *(uint128_u *)&local_20[16] = 0;
            sub_141dfcf10(local_20);
            atexit(sub_14242e9c0);
            sub_1455db934(&g_147599f80); return;
        }
    }
    return;
}
