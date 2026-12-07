#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

uint64_t sub_14094cce0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25;
    uint64_t v20;
    uint128_t local_48;

    *(uint128_t *)&g_14aa46cb0 = 0;
    v1 = sub_1450c5a40(0, 1.0f, 1.0f, 0);
    sub_14094cf20(&local_48, 0);
    v2 = local_48;
    if ((v_fcmp_ugt32x4(v2, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v1));
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = rcpps(v5);
        *(uint128_t *)&g_14aa46cb0 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v2), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&g_14aa46cb0);
    }
    v7 = sub_1450c5a40(1, 1.0f, 1.0f, 0);
    sub_14094cf20(&local_48, 1);
    v8 = local_48;
    if ((v_fcmp_ugt32x4(v8, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = rcpps(v11);
        *(uint128_t *)&g_14aa46cb0 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v8), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&g_14aa46cb0);
    }
    v13 = sub_1450c5a40(2, 1.0f, 1.0f, 0);
    sub_14094cf20(&local_48, 2);
    v14 = local_48;
    if ((v_fcmp_ugt32x4(v14, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v13));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rcpps(v17);
        *(uint128_t *)&g_14aa46cb0 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v14), v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&g_14aa46cb0);
    }
    v19 = sub_1450c5a40(3, 1.0f, 1.0f, 0);
    ((void (*)(FD_ANYARGS))sub_14094cf20)(&local_48, 3,   &v20);
    v21 = local_48;
    if ((v_fcmp_ugt32x4(v21, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v19));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rcpps(v24);
        *(uint128_t *)&g_14aa46cb0 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v21), v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&g_14aa46cb0);
    }
    return v20;
}

void sub_14094cf20(void *a1, uint8_t a2)
{
    if (a2 > 3) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(g_14aab7e90 + ((uint32_t)a2 << 4));
    return;
}
