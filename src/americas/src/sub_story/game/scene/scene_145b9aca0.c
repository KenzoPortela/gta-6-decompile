#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b9aca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145b9aca0_0 *sub_145b9aca0(struct s_145b9aca0_0 *a1)
{
    a1->f0x138_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 316) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 348) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 380) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 412) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 444) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 476) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 508) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 540) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x23c_64 = 0;
    }
    sub_145b9add0((void *)a1 + 592);
    a1->f0x3a2_16 = 0;
    *(v256_u *)((void *)a1 + 704) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 736) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 768) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 800) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 832) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 864) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 896) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145b9adf0_0 *sub_145b9add0(struct s_145b9adf0_0 *a1)
{
    *(uint128_t *)((void *)a1 + 64) = 0;
    sub_145b9adf0(a1);
    return a1;
}

void sub_145b9adf0(struct s_145b9adf0_0 *a1)
{
    struct s_145b9adf0_32 *v1;
    struct s_145b9adf0_33 *v2;

    v1 = (struct s_145b9adf0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x190_8 = v1->f0x190_8 & 0xef;
    }
    v2 = (struct s_145b9adf0_33 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x190_8 = v2->f0x190_8 & 0xef;
    }
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x5c_32 = 0xffffffff;
    a1->f0x61_16 = 0;
    a1->f0x63_8 = 0;
    return;
}
