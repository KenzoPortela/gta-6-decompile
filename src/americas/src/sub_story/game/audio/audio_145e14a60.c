#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145e14a60(void)
{
    if (*(int32_u *)&g_149c4e214 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149c4e214);
        if (*(uint32_u *)&g_149c4e214 == -1) {
            sub_1455db934(&g_149c4e214); return;
        }
    }
    return;
}
