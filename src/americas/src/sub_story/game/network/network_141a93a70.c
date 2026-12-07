#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a93a70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void *sub_141a93a70(struct s_141a93a70_0 *a1)
{
    struct s_141a93a70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141a93a70_33 *v3;
    void *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_141a93a70_32 *)a1->f0x0_64;
    v3 = (struct s_141a93a70_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_141a93a70_33 *)local_40;
            v1 = (struct s_141a93a70_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)((void *)v1 + 24);
    sub_141a93b20(v3->f0x10_64, &local_38, v1->f0x8_32, v1->f0x10_32, &local_28);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}

void sub_141a93b20(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    struct s_141a93b20_32 *v3;
    uint32_t v4;
    uint64_t v11;
    uint8_t local_d0[20];
    uint8_t local_b8[64];

    v1 = (void *)a5;
    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_d0, a4);
    v2 = *(uint128_t *)v1;
    v4 = *(uint32_u *)&local_d0[16];
    v3 = *(ptr_u *)local_d0;
    sub_14536b740(v3, *(uint64_u *)&local_d0[8], local_b8);
    v5 = *(uint128_t *)local_b8;
    v6 = *(uint128_t *)&local_b8[16];
    v7 = *(uint128_t *)&local_b8[32];
    v8 = *(uint128_t *)&local_b8[48];
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(v3->f0x8_64)), 0)) {
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0;
    } else {
        v11 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v11, local_b8);
        v9 = *(uint128_t *)local_b8;
        v10 = *(uint128_t *)&local_b8[16];
    }
    v12 = (uint32_t)v2;
    v13 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v6, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5, v8)));
    v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fadd32x4(v10, v13)), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    return;
}
