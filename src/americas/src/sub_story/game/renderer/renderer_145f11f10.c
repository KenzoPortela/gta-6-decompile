#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f11f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1420e5ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145e4c450.h"

void sub_145f11f10(uint64_t a1, struct class_14660f7d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0001;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_14660f7d0;
    a2->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x14_64 = 0;
        a2->f0x1c_32 = 0;
    }
    return;
}
