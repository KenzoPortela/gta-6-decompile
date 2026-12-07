#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8420.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_1455b8420(void *a1, struct s_1455b8420_1 *a2, struct s_1455b8420_2 *a3, struct s_1455b8420_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v25, v27, v28, v30, v32, v33, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    float v21, v22, v26, v29, v31, v34, v38, v39, v40, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(a1 + 112);
    v3 = *(uint128_t *)(a1 + 64);
    v4 = *(uint128_t *)(a1 + 80);
    v5 = a4->f0x4_32;
    v6 = *(uint128_t *)(a1 + 96);
    v7 = a4->f0x8_32;
    v8 = a4->f0x18_32;
    v9 = *(uint128_t *)a3;
    v10 = a4->f0x0_32;
    v11 = a4->f0x10_32;
    v12 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3)));
    v13 = a4->f0x14_32;
    v14 = a4->f0x20_32;
    v15 = a4->f0x24_32;
    v16 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3)));
    v17 = a4->f0x28_32;
    v18 = v_shuffle32x4(v16, v12, 5, 1, -1, -1);
    v19 = v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3)));
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v22 = a3->f0x8_f32 - a2->f0x8_f32;
    v23 = v_shuffle32x4(v12, v16, 0, 4, -1, -1);
    v24 = v_fsub32x4((uint128_t)a3->f0x0_64, (uint128_t)a2->f0x0_64);
    v25 = (uint128_t)as_u32(v22 * 0.5f);
    v26 = f32_fma(v21, v21, as_f32((uint32_t)v20)) * v22;
    v27 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v28 = v_fmul32x4(v24, v_fmuladd32x4(v23, v23, v_fmul32x4(v18, v18)));
    v29 = 0.5f * as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v30 = insert128(0x3f000000, as_u32(v29), 0, 32);
    v31 = as_f32((uint32_t)v24) * 0.5f;
    v32 = insert128(v24, as_u32(v31), 0, 32);
    v33 = *(uint128_t *)a2;
    v34 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v28) > v34) || !(as_f32((uint32_t)v28) > v26)), 0)) {
        v35 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        if (!(v34 > v26)) {
            v36 = v_shuffle32x4(v19, v19, 0, 1, 4, 4);
            v37 = v_fmul32x4(v36, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v38 = as_f32((uint32_t)v12);
            v39 = as_f32((uint32_t)v35);
            v25 = v30;
            v40 = as_f32((uint32_t)v16);
            v21 = as_f32((uint32_t)v27);
            v30 = v32;
        } else {
            v36 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
            v37 = v_fmul32x4(v36, v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0));
            v20 = v_fmul32x4(v16, v16);
            v38 = as_f32((uint32_t)v12);
            v39 = as_f32((uint32_t)v35);
            v30 = v32;
            v40 = as_f32((uint32_t)v19);
        }
    } else {
        v36 = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
        v37 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v36);
        v20 = v_fmul32x4(v12, v12);
        v38 = as_f32((uint32_t)v16);
        v39 = as_f32((uint32_t)v27);
        v40 = as_f32((uint32_t)v19);
    }
    v41 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v33, v9));
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = (uint32_t)v41;
    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v36) & v_fcmp_olt32x4(0, v45);
    v48 = v_shuffle32x4(v47, v47, 1, 1, 7, 7);
    v49 = f32_fma(as_f32((uint32_t)v48), v39, as_f32((uint32_t)v47) * v38);
    v50 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v19, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v16, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v12, v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v2))));
    v51 = as_f32((uint32_t)v30) * v49;
    v52 = -as_f32((uint32_t)v30);
    v53 = f32_fma(as_f32((uint32_t)v48), v21, as_f32((uint32_t)v47) * v40);
    v54 = as_f32((uint32_t)v25) * v53;
    v55 = -as_f32((uint32_t)v25);
    v56 = f32_fma(as_f32((uint32_t)v47), v39, -(as_f32((uint32_t)v48) * v38));
    v57 = as_f32((uint32_t)v30) * v56;
    v58 = f32_fma(as_f32((uint32_t)v47), v21, -(v40 * as_f32((uint32_t)v48)));
    v59 = v58 * as_f32((uint32_t)v25);
    v60 = a4->f0x30_32;
    v61 = a4->f0x34_32;
    v62 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v59 < 0.0f), (uint128_t)as_u32(f32_fma(v55, v58, -0.0f)), (uint128_t)as_u32(v59))) + as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), insert128(v48, as_u32(f32_fma(v52, v56, -0.0f)), 0, 32), insert128(v30, as_u32(v57), 0, 32))));
    v63 = a4->f0x38_32;
    v64 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v4, v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v3)));
    v65 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32), insert128(v47, as_u32(f32_fma(v52, v49, -0.0f)), 0, 32), insert128(v30, as_u32(v51), 0, 32))) + as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), insert128(v47, as_u32(f32_fma(v55, v53, -0.0f)), 0, 32), insert128(v25, as_u32(v54), 0, 32))));
    v66 = v_fmuladd32x4(v47, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v37);
    v67 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v47 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v47, 0, 1, 5, 5));
    v68 = v_fadd32x4(v66, v50);
    v69 = v_fsub32x4(v50, v66);
    v70 = v_fadd32x4(v64, v67);
    *(uint128_t *)v1 = v_fadd32x4(v_fsub32x4(v68, v67), v64);
    *(uint128_t *)(v1 + 16) = v_fadd32x4(v_fsub32x4(v64, v67), v69);
    *(uint128_t *)(v1 + 32) = v_fadd32x4(v70, v69);
    *(uint128_t *)(v1 + 48) = v_fadd32x4(v70, v68);
    return;
}
