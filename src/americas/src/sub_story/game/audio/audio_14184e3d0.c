#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14184e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14184e3d0(void)
{
    if (*(int32_u *)&g_147bc7cfc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bc7cfc);
        if (*(uint32_u *)&g_147bc7cfc == -1) {
            *(uint32_u *)&g_147bc7cf8 = 0xffffffff;
            sub_1455db934(&g_147bc7cfc); return;
        }
    }
    return;
}
