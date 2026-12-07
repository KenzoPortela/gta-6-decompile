#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d07ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/peds/peds_142cc1390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d07ad0(uint64_t a1, struct class_146367880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
    a2->vt = ((struct class_146367880_vtbl *)((void *)&g_146367880));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x20_32 = 0;
    }
    return;
}
