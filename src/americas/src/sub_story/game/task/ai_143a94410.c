#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143a94380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a94410(uint64_t a1, struct s_143a94410_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a2 + 24) = 0xff7fffffff7fffff;
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x34_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x38_32 = 0;
    }
    return;
}
