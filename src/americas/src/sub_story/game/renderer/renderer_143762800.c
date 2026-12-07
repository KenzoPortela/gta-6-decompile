#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143762800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_143762790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143762800(uint64_t a1, struct s_143762800_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0xc_32 = 0;
    a2->f0x4c_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x54_32 = 0;
    }
    return;
}
