#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_1457d5ea0.h"

void sub_1418b3210(struct s_1418b3210_0 *a1, struct s_1418b3210_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v6;
    struct s_1418b3210_32 *v3, *v4, *v5;
    struct s_1418b3210_33 *v7;
    uint32_t v8;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1418b3210_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1457d5ea0(v3, a2);
        v4 = (struct s_1418b3210_32 *)a1->f0x38_64;
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)a4;
        v4->f0x64_8 = v1;
        v4->f0x65_8 = v2;
        return;
    }
    v5 = (struct s_1418b3210_32 *)sub_144f97130(128);
    v5->f0x0_64 = (uint64_t)a1;
    v6 = a2->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v5->f0x8_32 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)((void *)v5 + 16) = *(uint128_t *)a4;
    *(uint64_u *)((void *)v5 + 32) = 0x3f800000;
    *(uint64_u *)((void *)v5 + 40) = 0;
    *(uint64_u *)((void *)v5 + 48) = 0x3f80000000000000;
    *(uint64_u *)((void *)v5 + 56) = 0;
    *(uint64_u *)((void *)v5 + 64) = 0;
    *(uint64_u *)((void *)v5 + 72) = 0x3f800000;
    *(uint128_t *)((void *)v5 + 80) = 0;
    v5->f0x60_32 = a3;
    v5->f0x64_8 = v1;
    v5->f0x65_8 = v2;
    *(uint128_u *)((void *)v5 + 104) = 0;
    a1->f0x38_64 = (uint64_t)v5;
    sub_1418b3330(v5);
    sub_140f139d0(a1); return;
}

void sub_1418b3330(struct s_1418b3330_0 *a1)
{
    struct s_1418b3330_32 *v1;

    if (a1->f0x70_64 != 0) {
        return;
    }
    if (a1->f0x68_64 != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab6c7f0 == (uint64_t)a1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab6c7f8;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(ptr_u *)&g_14ab6c7f8 = a1;
    } else {
        v1->f0x68_64 = (uint64_t)a1;
        a1->f0x70_64 = *(uint64_u *)&g_14ab6c7f8;
        *(ptr_u *)&g_14ab6c7f8 = a1;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab6c7f0 != 0), 1)) {
            *(uint64_u *)&g_14ab6c800 = *(uint64_u *)&g_14ab6c800 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab6c7f0 = a1;
    *(uint64_u *)&g_14ab6c800 = *(uint64_u *)&g_14ab6c800 + 1;
    return;
}
