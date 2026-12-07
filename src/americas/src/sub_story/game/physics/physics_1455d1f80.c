#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d1f80.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"

void sub_1455d1f80(void *a1, void *a2, void *a3, struct s_1455d1f80_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v9, v12, v13, v14, v15, v16, v17;
    uint32_t v10;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = *(uint128_t *)(a1 + 48);
    v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = *(uint128_t *)a3;
    v9 = 3.4028235e38f;
    v10 = v1 > 1 ? v1 : 1;
    for (;;) {
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
        v12 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v13 = v12 * as_f32((uint32_t)v8);
        v14 = as_f32((uint32_t)v11) * v12;
        v15 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        v16 = as_f32((uint32_t)v11) * v15;
        v17 = v15 * as_f32((uint32_t)v8);
        a4->f0x0_f32 = v16;
        a4->f0x4_f32 = v14;
        a4->f0x8_f32 = v17;
        a4->f0xc_f32 = v13;
        v18 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v7, v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v5))))), v2);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (as_f32((uint32_t)v21) >= v9) {
            *(uint128_t *)a3 = v8;
            return;
        }
        if (as_f32((uint32_t)v21) > 1e-6f) {
            v22 = (uint32_t)v11;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (uint32_t)v8;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v3)))));
            v27 = v_fmuladd32x4(v6, v25, v_fneg32x4(v_fmuladd32x4(v5, v25, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v3), v23, v_fmul32x4(v23, v4))))));
            v28 = v_fmul32x4(v27, v27);
            v29 = v_shuffle32x4(v27, v26, 0, 5, 2, 3);
            v30 = v_fmul32x4(v29, v26);
            v31 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
            v32 = v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v27, 0, 6, -1, -1);
            v33 = v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v26, v31, v_shuffle32x4(v30, v30, 1, 0, 6, 7)));
            v34 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle64x2(v28, v28, 1, 2)), v33, 0, 0, 5, 4);
            v35 = v_shuffle32x4(v33, v34, 0, 1, 6, 4);
            v36 = v_fmul32x4(v_shuffle32x4(v34, v33, 0, 2, 5, 4), v35);
            v37 = v_fsub32x4(v36, v_shuffle32x4(v36, v36, 1, 0, 7, 6));
            v38 = rcpps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v_shuffle32x4(v35, v35, 3, 1, 6, 4));
            if ((~v_fcmp_olt32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_1455d21b0;
            break;
        }
        *(uint128_t *)a3 = v8;
        return;
    continue_1455d21b0:
        v40 = v_fmul32x4(v29, v18);
        v41 = (uint64_t)v_fmuladd32x4(v32, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v18, v31, v_shuffle32x4(v40, v40, 1, 0, 6, 7)));
        v42 = v_fmul32x4(v39, v_shuffle64x2(v41, v41, 0, 0));
        v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v8), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v10 == 1) {
            *(uint128_t *)a3 = v8;
            return;
        }
        v9 = as_f32((uint32_t)v21);
        v10 = v10 - 1;
    }
    return;
}
