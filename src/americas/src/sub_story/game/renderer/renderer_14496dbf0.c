#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496dbf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14496dbf0(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    struct s_14496dbf0_32 *v2;
    uint32_t v3;
    uint64_t v10;
    uint128_t local_e8;
    uint8_t local_d0[20];
    uint8_t local_b8[64];

    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_d0, a4);
    sub_1406a1d70(local_d0, &local_e8);
    v1 = local_e8;
    v2 = *(ptr_u *)local_d0;
    v3 = *(uint32_u *)&local_d0[16];
    sub_14536b740(v2, *(uint64_u *)&local_d0[8], local_b8);
    v4 = *(uint128_t *)local_b8;
    v5 = *(uint128_t *)&local_b8[16];
    v6 = *(uint128_t *)&local_b8[32];
    v7 = *(uint128_t *)&local_b8[48];
    if (v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v10, local_b8);
        v8 = *(uint128_t *)local_b8;
        v9 = *(uint128_t *)&local_b8[16];
    }
    v11 = (uint32_t)v1;
    v12 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4, v7)));
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fadd32x4(v9, v12)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    return;
}

void *sub_14496dd90(struct s_14496dd90_0 *a1)
{
    struct s_14496dd90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496dd90_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14496dd90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496dd90_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496dd90_32 *)a1->f0x0_64;
            v3 = (struct s_14496dd90_33 *)local_30;
        }
    }
    sub_14496dbf0(v3->f0x10_64, &local_28, v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
