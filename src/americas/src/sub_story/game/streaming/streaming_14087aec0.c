#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

void sub_14087aec0(struct s_14087aec0_0 *a1, uint32_t a2, struct s_14087af70_1 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14087aec0_32 *v3;

    if (a3 == NULL) {
        a1->f0x0_32 = 2;
        sub_14087af50(a1); return;
    }
    a1->f0x0_32 = a2;
    sub_14087af70(a1, a3);
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_14087af40(a1); return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return;
        }
        v2 = *(uint16_u *)(a1->f0x8_64 + 34);
    } else {
        v3 = (struct s_14087aec0_32 *)a1->f0x8_64;
        a4 = (void *)v3 + v3->f0x8_32;
        v2 = v3->f0x22_16;
    }
    sub_14087b0b0(a1, v2, a4); return;
}

void sub_14087af40(void *a1)
{
    *(uint128_u *)(a1 + 56) = 0;
    return;
}

void sub_14087af50(void *a1)
{
    *(v256_u *)(a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    sub_14087af40(a1); return;
}

void sub_14087af70(struct s_14087af70_0 *a1, struct s_14087af70_1 *a2)
{
    uint8_t local_50[48];

    a1->f0x8_64 = (uint64_t)a2;
    sub_14087aff0(local_50, a2, a2->f0x1a_16, a2->f0x1c_32, a2->f0x20_16, a2->f0x22_16, a2->f0x24_32, a2->f0x2c_8, a2->f0x2d_8 & 1);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)&local_50[8];
    a1->f0x30_64 = *(uint64_u *)&local_50[40];
    return;
}

void sub_14087aff0(struct s_14087aff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    bool v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a5;
    v5 = a9;
    a1->f0x0_64 = (uint64_t)a2;
    v6 = v5 != 0;
    v7 = ((v6 ? (uint64_t)a2 + 15 : (uint64_t)a2 + 3) + 64) & (v6 ? (uint64_t)0xfffffffffffffff0 : 0xfffffffffffffffc);
    a1->f0x8_64 = v7;
    v8 = (uint64_t)((uint32_t)(uint8_t)~v5 << 3) | 0xfffffffffffffff0;
    v9 = (uint64_t)v5 << 3;
    v10 = (v7 + ((uint64_t)a3 << 3) + v9 + 7) & v8;
    v11 = (a4 + v10 + v9 + 7) & v8;
    a1->f0x10_64 = v10;
    a1->f0x18_64 = v11;
    v12 = -(uint64_t)v3 & (v3 + (v11 + (uint64_t)v4 * 24) - 1);
    a1->f0x20_64 = v12;
    v13 = (v12 + (v4 - v2) * v1 * v3 + 7) & 0xfffffffffffffff8;
    a1->f0x28_64 = v13;
    a1->f0x30_64 = (v13 + 15) & 0xfffffffffffffff0;
    return;
}

void sub_14087b0b0(struct s_14087b0b0_0 *a1, uint16_t a2, void *a3)
{
    struct s_14087b0b0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_14087b0b0_32 *)a1->f0x8_64;
    sub_14087b0f0(&local_28, a3, a2, v1->f0x24_32, v1->f0x2c_8);
    *(uint128_u *)((void *)a1 + 56) = local_28;
    return;
}

void sub_14087b0f0(struct s_14087b0f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    v2 = -(uint64_t)v1 & (a2 + v1 - 1);
    a1->f0x0_64 = v2;
    v3 = (v2 + a3 * a4 * v1 + 7) & 0xfffffffffffffff8;
    a1->f0x8_64 = v3;
    a1->f0x10_64 = (v3 + 15) & 0xfffffffffffffff0;
    return;
}
