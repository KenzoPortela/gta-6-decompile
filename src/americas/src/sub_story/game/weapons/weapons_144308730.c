#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144308730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

float sub_144308730(struct s_144308730_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v47;
    float v43, v44, v45, v46, v48;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v2, 0x3f80000000000000));
    v5 = v_fadd32x4(v4, v4);
    v6 = a1->f0xc_32;
    v7 = v_fadd32x4(v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v2)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), 0x3f800000);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = (uint32_t)v19;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
        v23 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
        v24 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v21, v22), v_select32x4(v_fcmp_olt32x4(v21, v23), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v22, v23), 0x3f80000000000000, u128(0x3f800000, 0x0))), v14);
        v25 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7))), v_fadd32x4(v17, 0x3f800000), 0, 1, 2, 4);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    }
    v30 = (uint32_t)v18;
    v31 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_shuffle32x4(v31, v1, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v31, v1, 4, 1, 2, 7);
    v34 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle64x2(v1, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v1))));
    v35 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, 0x3f800000), 0, 0, 1, 2, 7);
    v37 = rcpps(v35);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v39);
    v41 = rcpps(v40);
    v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v43 = as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40));
    v44 = v43 * v43;
    v45 = v44 * v44;
    v46 = f32_fma(v45 * v45 * v43, f32_fma(v44, f32_fma(v44, f32_fma(v44, f32_fma(v44, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v44 * v43, f32_fma(v44, f32_fma(v44, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v42 & (((uint32_t)v40 & 0x80000000) | 0x3fc90fdb)) + v43));
    v47 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v46 + as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v46), 0, 32)));
    v48 = as_f32((uint32_t)v47) + as_f32((uint32_t)v47);
    return as_f64(v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v48), 0, 32), insert128(v47, as_u32(v48 + -6.2831855f), 0, 32), v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 < -3.1415927f), 0, 32), insert128(v47, as_u32(v48 + 6.2831855f), 0, 32), insert128(v47, as_u32(v48), 0, 32))));
}
