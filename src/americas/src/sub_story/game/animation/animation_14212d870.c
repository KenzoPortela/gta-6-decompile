#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212d870.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"

int8_t sub_14212d870(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v10, v17;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v19, v20, v21;
    uint8_t v18;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = as_f32(a5);
    v2 = (void *)a8;
    local_b8 = *(uint128_t *)a1;
    local_c8 = *(uint128_t *)a4;
    sub_1416700e0(&local_a8, &local_c8, &local_b8);
    v3 = local_a8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), u128(0x3f800000, 0x3f800000));
    local_e8 = *(uint128_t *)a1;
    local_f8 = *(uint128_t *)a3;
    sub_1416700e0(&local_d8, &local_f8, &local_e8);
    v9 = local_d8;
    v10 = v1 + v1;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v8, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), u128(0x3f800000, 0x3f800000)));
    v16 = v_fmul32x4(v8, (uint128_t)*(uint64_u *)a2);
    v17 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) & 0x7fffffff);
    v18 = v_fcmp_olt32x4((uint128_t)a6, insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) & 0x7fffffff)) * as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)))), 0, 32)) | v_fcmp_olt32x4((uint128_t)a7, ~insert128(0x3f800000, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32));
    if (v2 != NULL && (v18 & 1) != 0) {
        v19 = *(uint128_u *)a2;
        v20 = (uint64_t)v3;
        v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 2, 0), v_shuffle64x2(v20, v20, 0, 0));
        *(float_u *)v2 = as_f32((uint32_t)v21) - as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7));
    }
    return v18 & 1;
}
