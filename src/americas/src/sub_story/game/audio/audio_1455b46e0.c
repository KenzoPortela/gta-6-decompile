#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b46e0.h"

float sub_1455b46e0(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v19;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = as_f32(a5);
    if ((a2 & 1) == 0) {
        v2 = as_u32(v1);
    } else {
        v3 = *(uint128_t *)a4;
        v4 = *(uint128_t *)a3;
        v5 = *(uint128_t *)(a1 + 240);
        v6 = *(uint128_t *)(a1 + 304);
        v7 = *(uint128_t *)(a1 + 256);
        v8 = *(uint128_t *)(a1 + 272);
        v9 = (uint32_t)v3;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v12 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v13 = (uint32_t)v4;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        v16 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        v17 = *(uint128_t *)(a1 + 320);
        v18 = *(uint128_t *)(a1 + 336);
        v19 = *(float_u *)(g_146166208 + ((uint64_t)((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v5, v_select32x4(v_fcmp_olt32x4(0, v5), v14, v10), v_fmuladd32x4(v7, v_select32x4(v_fcmp_olt32x4(0, v7), v15, v11), v_fmuladd32x4(v8, v_select32x4(v_fcmp_olt32x4(0, v8), v16, v12), *(uint128_u *)(a1 + 288)))), v_fmuladd32x4(v6, v_select32x4(v_fcmp_olt32x4(0, v6), v14, v10), v_fmuladd32x4(v17, v_select32x4(v_fcmp_olt32x4(0, v17), v15, v11), v_fmuladd32x4(v18, v_select32x4(v_fcmp_olt32x4(0, v18), v16, v12), *(uint128_u *)(a1 + 352))))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2));
        v2 = as_u32(v1 * v19);
    }
    return as_f32(v2);
}
