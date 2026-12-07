#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f6f840(void)
{
    if (*(int32_u *)&g_147528d00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147528d00);
        if (*(uint32_u *)&g_147528d00 == -1) {
            sub_144daa2b0(&g_147528cf8);
            sub_1455db934(&g_147528d00);
        }
    }
    if (*(int32_u *)&g_147528d10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147528d10);
        if (*(uint32_u *)&g_147528d10 == -1) {
            sub_144daa2b0(&g_147528d08);
            sub_1455db934(&g_147528d10);
        }
    }
    if (*(int32_u *)&g_147528d20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147528d20);
        if (*(uint32_u *)&g_147528d20 == -1) {
            sub_144daa2b0(&g_147528d18);
            sub_1455db934(&g_147528d20);
        }
    }
    *(uint32_u *)(sub_144eea0b0(&g_14aad3da0) + 312) = 0x3f800000;
    return;
}
