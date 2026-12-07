#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142130a20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14494a960(uint64_t a1, struct class_1466a1d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x14_8 = 1;
    a2->vt = (void *)&g_1466a1d10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x18_64 = 0;
    }
    return;
}
