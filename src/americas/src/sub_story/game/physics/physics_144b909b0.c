#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b909b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"

void sub_144b909b0(struct s_144b909b0_0 *a1, struct s_144b909b0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    float v2, v16, v17, v19, v20, v21, v22, v23, v24, v27;
    uint8_t v3, v6;
    uint64_t v4, v18;
    struct s_144b909b0_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    v3 = a7;
    v4 = sub_1450a0bf0(a2);
    if ((int32_t)v4 >= 3) {
        v4 = a2->f0xb0_32;
    }
    v5 = (struct s_144b909b0_32 *)a1->f0x0_64;
    if ((uint32_t)v4 >= v5->f0x7c_32) {
        return;
    }
    v6 = (a1->f0x244_8 != 2) & v3;
    if (v6 == 0) {
        if (!(a1->f0x200_f32 > 0.0001f)) {
            return;
        }
    }
    v7 = *(uint128_t *)a4;
    v8 = *(uint128_t *)a3;
    v9 = v_sub16x8(v8, v7);
    local_48 = v9;
    v10 = v_shuffle32x4(v_fsub32x4(v8, v7), v9, 0, 1, 2, 7);
    if (v6 == 0) {
        v11 = 0;
    } else {
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = v5->f0x80_64 + (uint64_t)(uint32_t)v4 * 12;
        v19 = *(float_u *)v18;
        v20 = *(float_u *)(v18 + 4);
        v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)));
        v22 = *(float_u *)(v18 + 8);
        v23 = v20 - v19;
        if (v23 >= 1e-6f) {
            v24 = (v21 - v19) / v23;
            v11 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v22, v22));
        } else {
            v11 = ~(uint128_t)(uint32_t)-(int32_t)(v20 <= v21) & (uint128_t)as_u32(v22);
        }
    }
    v25 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v2), 0, 32);
    if ((int8_t)a1->f0x271_8 < 0) {
        v26 = 0;
    } else {
        v26 = v5->f0x68_32;
    }
    sub_140b6a2b0((void *)a1 + 512, v25, v26, 1.0f, 0);
    v27 = a1->f0x220_f32;
    v28 = ~(uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
    v29 = insert128(v28, as_u32(as_f32((uint32_t)v28) * a1->f0x200_f32), 0, 32);
    v30 = *(uint128_t *)a3;
    v31 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v29, v29, -1, -1, 4, -1), v30), v30, 0, 1, 2, 7);
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v31));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v36 = *(uint128_t *)a4;
    v37 = v_shuffle32x4(v_fsub32x4(v35, v36), v_sub16x8(v35, v36), 0, 1, 2, 7);
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    *(uint128_t *)((void *)a1 + 496) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), *(uint128_t *)v1);
    return;
}
