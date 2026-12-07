#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"

void sub_14172b330(struct s_14172b330_0 *a1, struct s_14172b330_1 *a2, float a3, struct s_14172b330_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1;
    uint8_t v2, v5;
    void *v3;
    uint32_t v4, v7;
    struct s_14172b330_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x60_32 = v4;
    a1->f0x70_32 = as_u32(a3);
    a1->f0x68_64 = v1;
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)a4;
    a1->f0x88_64 = a4->f0x10_64;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = v2;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)v3;
    return;
}
