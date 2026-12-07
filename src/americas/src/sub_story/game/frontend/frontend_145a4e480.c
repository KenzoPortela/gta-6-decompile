#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e480.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void *sub_145a4e480(struct s_145a4e480_0 *a1)
{
    struct s_145a4e480_32 *v1;
    uint64_t v2, v4, v5;
    struct s_145a4e480_33 *v3;
    void *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_145a4e480_32 *)a1->f0x0_64;
    v3 = (struct s_145a4e480_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_145a4e480_33 *)local_40;
            v1 = (struct s_145a4e480_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)((void *)v1 + 24);
    sub_145a4e530(v3->f0x10_64, &local_38, v1->f0x8_32, v1->f0x10_32, &local_28);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}

void sub_145a4e530(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v3;
    struct s_145a4e530_32 *v4;
    uint64_t v7;
    uint8_t local_a0[20];
    uint8_t local_88[64];

    v1 = (void *)a5;
    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_a0, a4);
    v2 = *(uint128_t *)v1;
    v3 = *(uint32_u *)&local_a0[16];
    v4 = *(ptr_u *)local_a0;
    if (v3 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
        v5 = 0;
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_88);
        v5 = *(uint128_t *)&local_88[16];
        v4 = *(ptr_u *)local_a0;
        v6 = *(uint128_t *)local_88;
    }
    v8 = v_fsub32x4(v2, v5);
    v9 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v13 = v_fadd32x4(v12, v12);
    sub_14536b740(v4, *(uint64_u *)&local_a0[8], local_88);
    v14 = *(uint128_t *)&local_88[16];
    v15 = *(uint128_t *)local_88;
    v16 = *(uint128_t *)&local_88[32];
    v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)), v_fsub32x4(v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v8), *(uint128_u *)&local_88[48]));
    v20 = (uint32_t)v19;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    return;
}
