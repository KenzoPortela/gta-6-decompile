#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b5730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b5730(struct s_1440b5730_0 *a1, struct s_1440b5730_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_8 = 0;
    }
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x10_64 = a2->f0x10_64;
    return;
}
