#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82bf0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"

void sub_145a82bf0(void)
{
    struct s_145a82df0_0 *v1;
    int32_t v2, v5;
    uint32_t v3, v6, v10, v12, v16, v18;
    struct s_145a82bf0_32 *v4;
    struct s_145a82df0_0 *v7;
    uint64_t v8, v9, v14, v15, v20, v21;
    struct s_145a82bf0_33 *v11;
    struct s_145a82df0_0 *v13;
    struct s_145a82bf0_34 *v17;
    struct s_145a82df0_0 *v19;
    struct s_145a82bf0_35 *v22;
    struct s_145a82df0_0 *v23;
    struct s_145a82e70_0 *v24;

    v1 = (struct s_145a82df0_0 *)sub_144f97130(0x4eb0);
    if (v1 != NULL) {
        sub_145a82df0(v1);
    }
    v2 = *(uint32_u *)&g_149237d40;
    v3 = v2 + 1;
    *(uint32_u *)&g_149237d40 = v3;
    *(ptr_u *)(g_149237d20 + ((int64_t)v2 << 3)) = v1;
    v4 = (struct s_145a82bf0_32 *)sub_144f97130(32);
    v5 = *(uint32_u *)&g_149237ce8;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v4->f0x8_64 = (uint64_t)v1;
    v6 = v5 + 1;
    *(uint32_u *)&g_149237ce8 = v6;
    *(ptr_u *)(g_149237cc8 + ((int64_t)v5 << 3)) = v4;
    v7 = (struct s_145a82df0_0 *)sub_144f97130(0x4eb0);
    if (v7 == NULL) {
        v8 = v3;
        v9 = v6;
    } else {
        sub_145a82df0(v7);
        v8 = *(uint32_u *)&g_149237d40;
        v9 = *(uint32_u *)&g_149237ce8;
    }
    v10 = v8 + 1;
    *(uint32_u *)&g_149237d40 = v10;
    *(ptr_u *)(g_149237d20 + ((int64_t)(int32_t)v8 << 3)) = v7;
    v11 = (struct s_145a82bf0_33 *)sub_144f97130(32);
    v12 = v9 + 1;
    *(uint32_u *)&g_149237ce8 = v12;
    *(ptr_u *)(g_149237cc8 + ((int64_t)(int32_t)v9 << 3)) = v11;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    v11->f0x8_64 = (uint64_t)v7;
    v13 = (struct s_145a82df0_0 *)sub_144f97130(0x4eb0);
    if (v13 == NULL) {
        v14 = v10;
        v15 = v12;
    } else {
        sub_145a82df0(v13);
        v14 = *(uint32_u *)&g_149237d40;
        v15 = *(uint32_u *)&g_149237ce8;
    }
    v16 = v14 + 1;
    *(uint32_u *)&g_149237d40 = v16;
    *(ptr_u *)(g_149237d20 + ((int64_t)(int32_t)v14 << 3)) = v13;
    v17 = (struct s_145a82bf0_34 *)sub_144f97130(32);
    v18 = v15 + 1;
    *(uint32_u *)&g_149237ce8 = v18;
    *(ptr_u *)(g_149237cc8 + ((int64_t)(int32_t)v15 << 3)) = v17;
    *(v256_u *)v17 = v256(0, 0, 0, 0);
    v17->f0x8_64 = (uint64_t)v13;
    v19 = (struct s_145a82df0_0 *)sub_144f97130(0x4eb0);
    if (v19 == NULL) {
        v20 = v16;
        v21 = v18;
    } else {
        sub_145a82df0(v19);
        v20 = *(uint32_u *)&g_149237d40;
        v21 = *(uint32_u *)&g_149237ce8;
    }
    *(uint32_u *)&g_149237d40 = v20 + 1;
    *(ptr_u *)(g_149237d20 + ((int64_t)(int32_t)v20 << 3)) = v19;
    v22 = (struct s_145a82bf0_35 *)sub_144f97130(32);
    *(uint32_u *)&g_149237ce8 = v21 + 1;
    *(v256_u *)v22 = v256(0, 0, 0, 0);
    v22->f0x8_64 = (uint64_t)v19;
    *(ptr_u *)(g_149237cc8 + ((int64_t)(int32_t)v21 << 3)) = v22;
    v23 = (struct s_145a82df0_0 *)sub_144f97130(0x4eb0);
    if (v23 != NULL) {
        sub_145a82df0(v23);
    }
    *(ptr_u *)&g_149237d88 = v23;
    v24 = (struct s_145a82e70_0 *)sub_144f97130(3968);
    if (v24 != NULL) {
        sub_145a82e70(v24);
    }
    *(ptr_u *)&g_149237d80 = v24;
    return;
}

struct s_145a82df0_0 *sub_145a82df0(struct s_145a82df0_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_145a82ea0((void *)a1 + 16);
    a1->f0xf80_64 = 0;
    a1->f0xf88_32 = 0;
    sub_145a82e40((void *)a1 + 3984);
    *(uint32_u *)&g_1476488d0 = *(uint32_u *)&g_1476488d0 + 1;
    return a1;
}

struct s_145a82e40_0 *sub_145a82e40(struct s_145a82e40_0 *a1)
{
    a1->f0x3ec8_32 = 0;
    a1->f0x3f10_32 = 0;
    a1->f0x3f18_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145a82e70_0 *sub_145a82e70(struct s_145a82e70_0 *a1)
{
    sub_145a82ea0((void *)a1 + 16);
    a1->f0x0_64 = 0;
    a1->f0x5_64 = 0;
    return a1;
}

struct s_145a82ea0_0 *sub_145a82ea0(struct s_145a82ea0_0 *a1)
{
    a1->f0x58_64 = 0xffffffffffff;
    a1->f0x60_32 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x88_64 = 0xffffffffffff;
    a1->f0x90_32 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_64 = 0;
    a1->f0xb8_64 = 0xffffffffffff;
    a1->f0xc0_32 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xe8_64 = 0xffffffffffff;
    a1->f0xf0_32 = 0;
    *(uint128_t *)((void *)a1 + 208) = 0;
    a1->f0xe0_64 = 0;
    a1->f0x118_64 = 0xffffffffffff;
    a1->f0x120_32 = 0;
    a1->f0x110_64 = 0;
    *(uint128_t *)((void *)a1 + 256) = 0;
    a1->f0x148_64 = 0xffffffffffff;
    a1->f0x150_32 = 0;
    a1->f0x140_64 = 0;
    *(uint128_t *)((void *)a1 + 304) = 0;
    a1->f0x178_64 = 0xffffffffffff;
    a1->f0x180_32 = 0;
    a1->f0x170_64 = 0;
    *(uint128_t *)((void *)a1 + 352) = 0;
    a1->f0x1a8_64 = 0xffffffffffff;
    a1->f0x1b0_32 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1a0_64 = 0;
    *(uint128_t *)((void *)a1 + 400) = 0;
    sub_1454cd600((void *)a1 + 464);
    sub_1454cd600((void *)a1 + 560);
    sub_1454cd600((void *)a1 + 656);
    sub_1454cd600((void *)a1 + 752);
    sub_1454cd600((void *)a1 + 848);
    sub_1454cd600((void *)a1 + 944);
    sub_1454cd600((void *)a1 + 1040);
    sub_1454cd600((void *)a1 + 1136);
    a1->f0x4d0_32 = 0;
    a1->f0x616_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 1264) = 0;
    a1->f0x600_64 = 0;
    a1->f0x614_8 = 0;
    a1->f0x766_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 1600) = 0;
    a1->f0x750_64 = 0;
    a1->f0x764_8 = 0;
    a1->f0x8b6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 1936) = 0;
    a1->f0x8a0_64 = 0;
    a1->f0x8b4_8 = 0;
    a1->f0xa06_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 2272) = 0;
    a1->f0x9f0_64 = 0;
    a1->f0xa04_8 = 0;
    a1->f0xb56_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 2608) = 0;
    a1->f0xb40_64 = 0;
    a1->f0xb54_8 = 0;
    a1->f0xca6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 2944) = 0;
    a1->f0xc90_64 = 0;
    a1->f0xca4_8 = 0;
    a1->f0xdf6_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 3280) = 0;
    a1->f0xde0_64 = 0;
    a1->f0xdf4_8 = 0;
    a1->f0xf46_16 = 0xffff;
    *(uint128_t *)((void *)a1 + 3616) = 0;
    a1->f0xf30_64 = 0;
    a1->f0xf44_8 = 0;
    a1->f0xf60_32 = 0;
    a1->f0x30_64 = 0;
    return a1;
}
