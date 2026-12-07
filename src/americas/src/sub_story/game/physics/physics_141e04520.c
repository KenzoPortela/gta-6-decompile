#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e04520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c210.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e04520(void)
{
    if (*(int32_u *)&g_149ab1c00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ab1c00);
        if (*(uint32_u *)&g_149ab1c00 == -1) {
            *(v256_u *)&g_149ab1bc8 = v256(0, 0, 0, 0);
            *(ptr_u *)&g_149ab1bc0 = (void *)&g_1465f2100;
            *(uint64_u *)&g_149ab1bf8 = 0;
            *(uint128_u *)&g_149ab1be8 = 0;
            atexit(sub_1443a1410);
            sub_1455db934(&g_149ab1c00); return;
        }
    }
    return;
}
