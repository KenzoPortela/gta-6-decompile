#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496d6e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_14496d6e0(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_14496d6e0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;
    uint8_t local_90[20];
    uint8_t local_78[32];

    sub_1451e9330(a3 == -1 ? 0 : (uint64_t)a1, a3, local_90, a4);
    v2 = *(uint32_u *)&local_90[16];
    v1 = *(ptr_u *)local_90;
    sub_14536b740(v1, *(uint64_u *)&local_90[8], local_78);
    v3 = *(uint128_t *)&local_78[16];
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_78);
        v4 = *(uint128_t *)local_78;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return;
}

void *sub_14496d7e0(struct s_14496d7e0_0 *a1)
{
    struct s_14496d7e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496d7e0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14496d7e0_32 *)a1->f0x0_64;
    v3 = (struct s_14496d7e0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14496d7e0_33 *)local_30;
            v1 = (struct s_14496d7e0_32 *)a1->f0x0_64;
        }
    }
    sub_14496d6e0(v3->f0x10_64, &local_28, v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}
