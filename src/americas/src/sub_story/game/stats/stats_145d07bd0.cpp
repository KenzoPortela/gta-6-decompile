#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d07bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/task/ai_142cc55e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d07bd0(uint64_t a1, struct class_146365e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
    a2->vt = ((struct class_146365e20_vtbl *)((void *)&g_146365e20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x24_32 = 0;
    }
    return;
}
