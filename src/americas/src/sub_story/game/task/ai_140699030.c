#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140699030.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1419243c0.h"
#include "americas/src/sub_story/game/network/network_141a616c0.h"

void sub_140699030(struct s_140699030_0 *a1, struct s_140699030_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = *(ptr_u *)(a1->f0x18_64 + 40);
    v2 = v1 + 88;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)v2;
    sub_1406990c0(v2, a2->f0x10_16);
    v3 = v1 + 120;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)v3;
    sub_140699130(v3, a2->f0x14_16);
    v4 = v1 + 152;
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)v4;
    sub_1406990c0(v4, a2->f0x18_16);
    a1->f0x10_64 = (uint64_t)&a2->f0x38_64;
    a1->f0x8_64 = a2->f0x38_64;
    a2->f0x2d_8 = a2->f0x2d_8 + 1;
    a1->f0x0_8 = 1;
    return;
}

void sub_1406990c0(struct s_1406990c0_0 *a1, uint32_t a2)
{
    struct s_1406990c0_32 *v1, *v2, *v3;

    v1 = (struct s_1406990c0_32 *)a1->f0x10_64;
    v2 = (struct s_1406990c0_32 *)a1->f0x0_64;
    if (((uint32_t)(uint16_t)a2 << 5) + (uint64_t)v2 >= (uint64_t)v1 + ((uint32_t)v1->f0x2_16 << 5) + 32) {
        v2 = (struct s_1406990c0_32 *)sub_141924430(a1, a2);
        v2->f0x8_64 = 0;
        v3 = (struct s_1406990c0_32 *)a1->f0x10_64;
        v2->f0x10_64 = (uint64_t)v3;
        v3->f0x8_64 = (uint64_t)v2;
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x0_64 = (uint64_t)v2;
        v1 = v2;
    }
    a1->f0x8_64 = (uint64_t)v2 + 32;
    v1->f0x0_16 = v1->f0x0_16 + 1;
    return;
}

void sub_140699130(struct s_140699130_0 *a1, uint32_t a2)
{
    struct s_140699130_32 *v1, *v4;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140699130_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x8_64;
    v3 = (uint32_t)(uint16_t)a2 << 5;
    if (v3 + (uint64_t)v2 > (uint64_t)v1 + ((uint32_t)v1->f0x2_16 << 5) + 24) {
        v1 = (struct s_140699130_32 *)sub_141a61710(a1, a2);
        v1->f0x8_64 = 0;
        v4 = (struct s_140699130_32 *)a1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v4;
        v4->f0x8_64 = (uint64_t)v1;
        a1->f0x10_64 = (uint64_t)v1;
        v2 = (void *)v1 + 24;
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v2 + v3;
    v1->f0x0_16 = v1->f0x0_16 + 1;
    memset(v2, 0, v3); return;
}
