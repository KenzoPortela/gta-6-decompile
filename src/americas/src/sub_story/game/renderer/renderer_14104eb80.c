#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14104eb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf560.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14104eb80(void)
{
    sub_14104eb90(&g_147651500); return;
}

void sub_14104eb90(struct s_14104eb90_0 *a1)
{
    struct s_14104eb90_35 *v1;
    void *v2, *v17, *v18, *v19, *v20, *v22, *v24;
    int32_t v3, v5, v13;
    uint32_t v4, v6, v11;
    uint64_t v7, v8, v9, v10, v12, v14, v15, v16, v21, v23;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (void *)v1 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
        v1->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v1 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v1->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v1->f0x12360_64 != -1) {
        v1->f0x12360_64 = 0xffffffffffffffff;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    v3 = a1->f0x6d70_32;
    if (a1->f0x6d80_8 == 0) {
        if (v3 < 1) {
            return;
        }
        sub_1425e5830(v1, 0, 1);
    } else {
        sub_1425e5830(v1, 1, 1);
        if (v3 <= 0) {
            return;
        }
    }
    local_a8 = *(uint128_t *)a1;
    sub_1420cf4a0(&local_a8);
    sub_1420cf560(1);
    sub_142494a40(*(uint64_u *)(g_147658290 + ((uint64_t)a1->f0x6d80_8 << 3)));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    sub_140b39840(local_98, 18, 0);
    v4 = a1->f0x6d80_8 != 0 ? 0 : (uint32_t)*(uint8_t *)&g_1476582c8;
    if (v1->f0x12368_32 != v4) {
        v1->f0x12368_32 = v4;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123e8_32 != v4) << 25) | (v1->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = a1->f0x6d70_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((int64_t)v5 << 4) + ((int64_t)v5 << 6);
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + 80;
            v11 = *(uint8_t *)((void *)a1 + v8 + 80) + v9 + 1;
            v8 = v10;
            v9 = v11;
        } while (v7 != v8);
        v6 = v11 * 6;
    }
    v1->f0x12530_32 = 1;
    v12 = sub_14517a290(v1, v6, 16, &local_ac);
    v13 = a1->f0x6d70_32;
    if (v13 != 0) {
        v14 = ((int64_t)v13 << 4) + ((int64_t)v13 << 6);
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)a1 + v15;
            v18 = v17 + 16;
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v16 << 4)) = v_shuffle32x4(0, *(uint128_u *)v18, 4, 5, 6, 3);
            v19 = v17 + 32;
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 1) << 4)) = v_shuffle32x4(0, *(uint128_u *)v19, 4, 5, 6, 3);
            v20 = v17 + 64;
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 2) << 4)) = v_shuffle32x4(0, *(uint128_u *)v20, 4, 5, 6, 3);
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 3) << 4)) = v_shuffle32x4(0, *(uint128_u *)v19, 4, 5, 6, 3);
            v21 = (uint32_t)(v16 + 6);
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 4) << 4)) = v_shuffle32x4(0, *(uint128_u *)v20, 4, 5, 6, 3);
            v22 = v17 + 48;
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 5) << 4)) = v_shuffle32x4(0, *(uint128_u *)v22, 4, 5, 6, 3);
            if (*(uint8_t *)(v17 + 80) == 1) {
                *(uint128_t *)(v12 + (v21 << 4)) = v_shuffle32x4(*(uint128_t *)v18, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 7) << 4)) = v_shuffle32x4(*(uint128_t *)v19, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 8) << 4)) = v_shuffle32x4(*(uint128_t *)v20, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 9) << 4)) = v_shuffle32x4(*(uint128_t *)v19, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 10) << 4)) = v_shuffle32x4(*(uint128_t *)v20, 0x3f800000, 0, 1, 2, 4);
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v16 + 11) << 4)) = v_shuffle32x4(*(uint128_t *)v22, 0x3f800000, 0, 1, 2, 4);
                v21 = (uint32_t)v16 + 12;
            }
            v15 = v15 + 80;
            v16 = (uint32_t)v21;
        } while (v14 != v15);
    }
    v23 = *(uint64_u *)&g_148769cd8;
    if (v1->f0x12320_64 != v23) {
        v1->f0x12320_64 = v23;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    if (v1->f0x1237d_8 != 4) {
        v1->f0x1237d_8 = 4;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123fd_8 != 4) << 18) | (v1->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14517acc0(v1, v6, local_ac);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v24 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v24 & 0xe000000) != 0x2000000) {
                sub_140037a50(v24, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    sub_141f8e960(local_98);
    sub_142494a60();
    sub_1420cf560(0);
    if (a1->f0x6d80_8 != 0) {
        return;
    }
    sub_1425e5830(v1, 0, 0);
    return;
}
