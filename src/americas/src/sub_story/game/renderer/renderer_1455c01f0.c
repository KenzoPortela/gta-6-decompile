#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c01f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"

int32_t sub_1455c01f0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1455c01f0_32 *v1;
    uint32_t v2, v12, v26, v28;
    uint8_t v3, v5, v7, v9, v11;
    void *v4, *v6, *v8, *v10;
    uint64_t v13, v17, v19, v21, v29;
    uint128_t v14, v15, v16, v18, v20, v22, v23, v24, v25, v27;

    v1 = (struct s_1455c01f0_32 *)a6;
    v2 = a5;
    v3 = *(uint8_t *)&g_1499a9fc1;
    if (__builtin_expect(!!(v3 == 255), 0)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v3 * 40 + 8);
    }
    v5 = *(uint8_t *)&g_1499a9fc2;
    if (__builtin_expect(!!(v5 == 255), 0)) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v5 * 40 + 8);
    }
    v7 = *(uint8_t *)&g_1499a9fc3;
    if (__builtin_expect(!!(v7 == 255), 0)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v7 * 40 + 8);
    }
    v9 = *(uint8_t *)&g_1499a9fc4;
    if (__builtin_expect(!!(v9 == 255), 0)) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v9 * 40 + 8);
    }
    v11 = *(uint8_t *)&g_1499a9fc0;
    if (v11 == 255) {
        v12 = 0;
    } else {
        v13 = *(uint64_u *)&g_1499a9fb8 + (uint64_t)v11 * 40;
        v12 = (uint32_t)((*(uint32_u *)(v13 + 20) * (uint64_t)*(uint32_u *)(v13 + 4)) >> 2);
    }
    if ((uint32_t)a4 < v2) {
        v14 = v1->f0x0_32;
        v15 = v1->f0x4_32;
        v16 = v1->f0x8_32;
        v17 = (uint32_t)a4;
        v18 = (uint32_t)(a4 << 2);
        v19 = v17 << 4;
        v20 = v_shuffle32x4(v18, v18, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
        v21 = v2 - v17;
        for (;;) {
            v22 = v_fsub32x4(*(uint128_t *)(v4 + v19), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
            v23 = v_fsub32x4(*(uint128_t *)(v6 + v19), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
            v24 = v_fsub32x4(*(uint128_t *)(v8 + v19), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
            v25 = v_fmuladd32x4(v24, v24, v_fmuladd32x4(v23, v23, v_fmul32x4(v22, v22)));
            v26 = movemask32x4(v_fcmp_ole32x4(v25, *(uint128_u *)(v10 + v19)) & v_sgt32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), v20));
            v27 = *(uint128_t *)(g_1465f2250 + (v26 << 4));
            v28 = popcnt32(v26) + (uint32_t)a3;
            v29 = (uint64_t)(uint32_t)a3 << 2;
            *(uint128_u *)(a1 + v29) = pshufb(v20, v27);
            *(uint128_u *)(a2 + v29) = pshufb(v25, v27);
            if (v21 == 1) {
                return v28;
            }
            v19 = v19 + 16;
            v20 = v_add32x4(v20, u128(0x400000004, 0x400000004));
            a3 = v28;
            v21 = v21 - 1;
        }
    }
    return a3;
}
