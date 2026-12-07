#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142646bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142646bc0(uint64_t a1, struct class_146205b30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146205b30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_64 = 0;
    }
    return;
}
