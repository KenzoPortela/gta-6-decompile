#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446951c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_1446951c0(struct s_1446951c0_0 *a1, uint32_t a2, struct s_1446951c0_2 *a3, struct s_1446951c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v7, v8;
    uint8_t v5;
    struct s_1446951c0_32 *v6;

    v1 = a5;
    v2 = (void *)a8;
    v3 = (void *)a7;
    *(uint128_t *)((void *)a1 + 288) = *(uint128_t *)a6;
    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)v2;
    if (a3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x150_32 = v4;
    *(uint128_u *)((void *)a1 + 344) = *(uint128_u *)a4;
    a1->f0x168_64 = a4->f0x10_64;
    a1->f0x1d0_64 = v1;
    a1->f0x1c8_8 = 1;
    v8 = a1->f0xd0_32 & 0x1fc0000;
    if (v8 == 0x40000) {
        return;
    }
    if (a1->f0x1a0_32 != a2) {
        a1->f0x1a0_32 = a2;
    }
    a1->f0x188_32 = *(uint32_u *)&g_14abbef40;
    if (v8 == 0x80000) {
        a1->f0x1d8_8 = 1;
    }
    return;
}
