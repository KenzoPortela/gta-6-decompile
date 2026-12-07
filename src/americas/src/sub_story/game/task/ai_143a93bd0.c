#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146528510 *sub_143a93bd0(void)
{
    struct class_146528510 *v1;

    v1 = (struct class_146528510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_146528510;
    *(uint64_u *)((void *)v1 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v1 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v1 + 40) = 0xff7fffffff7fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x38_32 = 0;
        v1->f0x30_64 = 0;
    }
    return v1;
}

void sub_143a93c70(uint64_t a1, struct class_146528510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146528510;
    *(uint64_u *)((void *)a2 + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a2 + 40) = 0xff7fffffff7fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x38_32 = 0;
        a2->f0x30_64 = 0;
    }
    return;
}
