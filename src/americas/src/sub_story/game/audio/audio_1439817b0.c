#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439817b0.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"

void sub_1439817b0(struct s_1439817b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v26, v28, v29;
    struct s_1439817b0_32 *v8;
    float v21, v22;
    void *v27, *v30;

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = a1->f0x94_32;
    v4 = a1->f0x98_32;
    v5 = *(uint128_t *)((void *)a1 + 32);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a2;
    v8 = (struct s_1439817b0_32 *)a1->f0xe0_64;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1, v2)));
    v10 = v_shuffle32x4(v9, v2, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v19) * as_f32((uint32_t)v19), f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19))), 20.0f);
    v22 = v8->f0x108_f32;
    v23 = (uint128_t)as_u32(a1->f0xd0_f32 * as_f32(a5) * as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), (uint128_t)as_u32(f32_fma(-v21, v22, -0.0f)), (uint128_t)as_u32(v22 * v21))));
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v7);
    v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v16), v5), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = (void *)a1 + 160;
    v28 = (uint128_t)as_u32((1.0f - v8->f0x10c_f32) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
    v29 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v16)));
    *(uint128_t *)v27 = v_fadd32x4(v24, *(uint128_u *)v27);
    v30 = (void *)a1 + 176;
    *(uint128_t *)v30 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), *(uint128_u *)v30);
    return;
}
