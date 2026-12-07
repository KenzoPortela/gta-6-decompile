#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143981be0.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"

void sub_143981be0(struct s_143981be0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v22;
    float v17, v18;
    void *v21, *v23;

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = a1->f0x94_32;
    v4 = a1->f0x98_32;
    v5 = *(uint128_t *)a2;
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1, v2)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v2, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v15) * as_f32((uint32_t)v15), f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v15))), 20.0f);
    v18 = *(float_u *)(a1->f0xe0_64 + 272);
    v19 = (uint128_t)as_u32(a1->f0xd0_f32 * as_f32(a5) * as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < as_f32((uint32_t)v15)), 0, 32), (uint128_t)as_u32(f32_fma(-v17, v18, -0.0f)), insert128(v15, as_u32(v17 * v18), 0, 32))));
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5);
    v21 = (void *)a1 + 160;
    *(uint128_t *)v21 = v_fadd32x4(v20, *(uint128_u *)v21);
    v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)a3);
    v23 = (void *)a1 + 176;
    *(uint128_t *)v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v22, v22, 1, 2, 4, 7))), *(uint128_u *)v23);
    return;
}
