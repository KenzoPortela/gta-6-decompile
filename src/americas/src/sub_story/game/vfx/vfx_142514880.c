#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142514880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82080.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142514880(uint64_t a1, struct class_1461fa450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1461fc560;
    a2->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0xc_32 = 0;
    }
    a2->f0x20_32 = 0;
    a2->vt = (void *)&g_1461fa450;
    a2->f0x38_64 = 0;
    a2->f0x40_32 = 0;
    return;
}
