#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411af50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14411af50(struct s_14411af50_0 *a1, struct s_14411af50_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_16 = a2->f0x8_16;
    a1->f0xa_8 = a2->f0xa_8;
    a1->f0x10_64 = a2->f0x10_64;
    return;
}
