#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e48950.h"

int8_t sub_142e48950(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v3 = *(uint128_t *)a6;
    v4 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v5 = v_fmul32x4(v2, v1);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fadd32x4(v_shuffle64x2(v6, v6, 1, 2), v6);
    v8 = (uint32_t)v7;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fcmp_ole32x4(v9, *(uint128_u *)a4);
    *(uint128_t *)a5 = v9;
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12));
    return (v10 & v_fcmp_ole32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v3, v3), v_shuffle32x4(v7, v7, 1, 1, 5, 5)), v9), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & v_fcmp_ole32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
