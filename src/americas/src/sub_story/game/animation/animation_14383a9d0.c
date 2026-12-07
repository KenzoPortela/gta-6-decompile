#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14383a9d0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_14383a9d0(struct s_14383a9d0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    float v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_b8;
    uint8_t local_a8[12];

    sub_144f7ac60(local_a8);
    v1 = *(uint32_u *)local_a8;
    v2 = *(uint128_t *)a1;
    v3 = *(uint32_u *)&local_a8[4];
    v4 = *(uint32_u *)&local_a8[8];
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&a1->f0x20_32, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&a1->f0x10_32, v_fmul32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    sub_144f7ac60(&local_b8);
    v6 = local_b8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v12, v_fmul32x4(v13, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = v_fmul32x4(v9, v9);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v17 = v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v18 = (uint32_t)v17;
        v19 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v11), v_select32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v6);
        v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v10)), 0, 32) & v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v14), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v16)));
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v28 = v_shuffle64x2(v26, v26, 1, 2);
        v29 = cosf(v25);
        v30 = sinf(v25);
        v31 = 1.0f - as_f32((uint32_t)v29);
        v32 = as_f32((uint32_t)v26) * v31;
        v33 = as_f32((uint32_t)v28) * as_f32((uint32_t)v30);
        v34 = as_f32((uint32_t)v27) * v32;
        v35 = as_f32((uint32_t)v28) * v32;
        v36 = as_f32((uint32_t)v28) * (as_f32((uint32_t)v27) * v31);
        v37 = as_f32((uint32_t)v27) * as_f32((uint32_t)v30);
        v38 = as_f32((uint32_t)v26) * as_f32((uint32_t)v30);
        v39 = (uint32_t)v2;
        v40 = v_shuffle32x4(v_shuffle32x4(insert128(v26, as_u32(f32_fma(v31, as_f32((uint32_t)v26) * as_f32((uint32_t)v26), as_f32((uint32_t)v29))), 0, 32), insert128(v27, as_u32(v34 + v33), 0, 32), 0, 4, 2, 3), insert128(v28, as_u32(v35 - v37), 0, 32), 0, 1, 4, 3);
        v41 = v_shuffle32x4(v_shuffle32x4(insert128(v27, as_u32(v34 - v33), 0, 32), insert128(v27, as_u32(f32_fma(v31, as_f32((uint32_t)v27) * as_f32((uint32_t)v27), as_f32((uint32_t)v29))), 0, 32), 0, 4, 2, 3), insert128(v28, as_u32(v36 + v38), 0, 32), 0, 1, 4, 3);
        v42 = a1->f0x18_32;
        v43 = a1->f0x28_32;
        v44 = v_shuffle32x4(v_shuffle32x4(insert128(v28, as_u32(v35 + v37), 0, 32), insert128(v28, as_u32(v36 - v38), 0, 32), 0, 4, 2, 3), insert128(v28, as_u32(f32_fma(v31, as_f32((uint32_t)v28) * as_f32((uint32_t)v28), as_f32((uint32_t)v29))), 0, 32), 0, 1, 4, 3);
        v45 = a1->f0x24_32;
        v46 = a1->f0x10_32;
        v47 = a1->f0x14_32;
        v48 = a1->f0x20_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v44, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v44, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    }
    return;
}
