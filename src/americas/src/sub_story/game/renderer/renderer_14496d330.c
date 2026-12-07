#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496d330.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14496d330(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    struct s_14496d330_32 *v3;
    uint32_t v4;
    uint64_t v9;
    uint8_t local_c0[20];
    uint8_t local_a8[48];

    v1 = (void *)a5;
    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_c0, a4);
    v2 = *(uint128_t *)v1;
    v4 = *(uint32_u *)&local_c0[16];
    v3 = *(ptr_u *)local_c0;
    sub_14536b740(v3, *(uint64_u *)&local_c0[8], local_a8);
    v5 = *(uint128_t *)local_a8;
    v6 = *(uint128_t *)&local_a8[16];
    v7 = *(uint128_t *)&local_a8[32];
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(v3->f0x8_64)), 0)) {
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v9, local_a8);
        v8 = *(uint128_t *)local_a8;
    }
    v10 = (uint32_t)v2;
    v11 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v6, v_fmul32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v11), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    return;
}

void *sub_14496d490(struct s_14496d490_0 *a1)
{
    struct s_14496d490_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496d490_33 *v3;
    void *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14496d490_32 *)a1->f0x0_64;
    v3 = (struct s_14496d490_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14496d490_33 *)local_40;
            v1 = (struct s_14496d490_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)((void *)v1 + 24);
    sub_14496d330(v3->f0x10_64, &local_38, v1->f0x8_32, v1->f0x10_32, &local_28);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}
