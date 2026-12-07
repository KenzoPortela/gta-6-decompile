#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_141b952e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b55b10(void)
{
    uint8_t local_18[16];

    if (*(int32_u *)&g_147bdc040 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bdc040);
        if (*(uint32_u *)&g_147bdc040 == -1) {
            sub_145b55b90(local_18);
            sub_141b952e0(&g_147bdc018, local_18);
            atexit(sub_1428d4650);
            sub_1455db934(&g_147bdc040); return;
        }
    }
    return;
}

void sub_145b55b90(struct s_145b55b90_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1466fd160;
    a1->f0x8_32 = 2;
    return;
}
