#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a680e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141a680e0_0 *sub_141a680e0(struct s_141a680e0_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2d_16 = 0;
    }
    sub_141a68150(a1);
    return a1;
}

void sub_141a68150(struct s_141a68150_0 *a1)
{
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x1c_32 = 6;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2f_8 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x2d_16 = 0;
    return;
}
