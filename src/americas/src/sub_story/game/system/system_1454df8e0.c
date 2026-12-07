#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454df8e0.h"
#include "americas/src/sub_story/game/task/ai_1431875c0.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"

void sub_1454df8e0(void *a1, void *a2, struct s_1454df8e0_2 *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint16_t v1, v2;
    void *v3, *v4, *v5, *v83, *v84;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15, v16, v25, v26, v27, v29, v31, v37, v55, v56;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v28, v30, v32, v33, v34, v35, v36, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v85, v86, v87;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = a3->f0x3c_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a3->f0x3e_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = a2 + ((uint32_t)v2 << 5);
    if (a6 == 0) {
        v6 = *(uint16_u *)(a1 + (uint64_t)v1 * 22 + 6);
        v7 = *(uint16_u *)(v5 + 6) - v6;
        v8 = *(uint16_u *)(v5 + 12) - v6;
        v9 = *(uint16_u *)(v5 + 2) - v6;
        v10 = *(uint16_u *)v5 - v6;
        v11 = *(uint16_u *)(v5 + 4) - v6;
        v12 = *(uint16_u *)(v5 + 8) - v6;
        v13 = *(uint16_u *)(v5 + 10) - v6;
        v14 = *(uint16_u *)(v5 + 14) - v6;
    } else {
        v7 = *(uint16_u *)(v5 + 6);
        v8 = *(uint16_u *)(v5 + 12);
        v9 = *(uint16_u *)(v5 + 2);
        v10 = *(uint16_u *)v5;
        v11 = *(uint16_u *)(v5 + 4);
        v12 = *(uint16_u *)(v5 + 8);
        v13 = *(uint16_u *)(v5 + 10);
        v14 = *(uint16_u *)(v5 + 14);
    }
    v15 = a3->f0xc_f32;
    v16 = a3->f0x2c_f32;
    v17 = *(uint128_t *)(v4 + (v8 << 4));
    v18 = *(uint128_t *)(v4 + (v9 << 4));
    v19 = *(uint128_t *)(v4 + (v10 << 4));
    v20 = *(uint128_t *)(v4 + (v11 << 4));
    local_148 = *(uint128_t *)(v4 + (v7 << 4));
    v21 = *(uint128_t *)&a3->f0x10_32;
    local_168 = v17;
    local_178 = v20;
    local_158 = v18;
    v22 = v_shuffle32x4(v21, *(uint128_u *)a3, 3, 0, 7, 4);
    v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v22, v22, 2, 0, 6, 7), (uint128_t)a3->f0x2c_32, 0, 1, 4, -1));
    v24 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
    v25 = as_f32((uint32_t)v23) * as_f32((uint32_t)v24);
    local_118 = v24;
    v26 = a3->f0x1c_f32;
    v27 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
    v28 = (uint128_t)as_u32(v25 * v16);
    v29 = v15 * v26;
    local_18c = as_u32(v26);
    *(uint128_t *)local_138 = (uint128_t)as_u32(v29);
    v30 = (uint128_t)as_u32(v27 * v29);
    v31 = as_f32((uint32_t)v23) * v26;
    v32 = (uint128_t)as_u32(v25 * v27);
    v33 = (uint128_t)as_u32(v27 * v31);
    v34 = local_148;
    v35 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
    v36 = (uint128_t)as_u32(v31 * v16);
    v37 = as_f32((uint32_t)v24) * v15;
    v38 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
    v39 = (uint128_t)as_u32(v27 * v37);
    v40 = *(uint128_t *)(v4 + (v12 << 4));
    v41 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
    local_128 = v41;
    v42 = (uint128_t)as_u32(v37 * v16);
    v43 = *(uint128_t *)(v4 + (v13 << 4));
    v44 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    v45 = local_178;
    v46 = local_158;
    v47 = (uint128_t)as_u32(as_f32((uint32_t)v23) * v27);
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = (uint128_t)as_u32(as_f32((uint32_t)v23) * v16);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = (uint128_t)as_u32(v27 * v15);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = (uint128_t)as_u32(v15 * v16);
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    local_188 = v54;
    v55 = as_f32(local_18c);
    v56 = as_f32((uint32_t)local_118);
    v57 = a3->f0x24_32;
    v58 = (uint128_t)as_u32(v55 * v16);
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = (uint128_t)as_u32(v27 * v56);
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = (uint128_t)as_u32(v27 * v55);
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = (uint128_t)as_u32(v56 * v16);
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = a3->f0x8_32;
    v67 = (uint128_t)as_u32(v16 * *(float_u *)local_138);
    v68 = a3->f0x30_32;
    v69 = local_168;
    v70 = *(uint128_t *)(v4 + (v14 << 4));
    v71 = a3->f0x14_32;
    v72 = v_fmuladd32x4(v70, local_188, v_fmuladd32x4(v69, v52, v_fmuladd32x4(v45, v48, v_fmuladd32x4(v34, v50, v_fmuladd32x4(v_fneg32x4(v50), v46, v_fneg32x4(v_fmuladd32x4(v52, v40, v_fmuladd32x4(v48, v19, v_fmul32x4(v43, v54)))))))));
    v73 = v_fmuladd32x4(v70, local_128, v_fmuladd32x4(v43, v38, v_fmuladd32x4(v46, v44, v_fmuladd32x4(v34, v35, v_fmuladd32x4(v_fneg32x4(v35), v45, v_fneg32x4(v_fmuladd32x4(v44, v19, v_fmuladd32x4(v17, v41, v_fmul32x4(v40, v38)))))))));
    v74 = a3->f0x0_32;
    v75 = v_fmuladd32x4(v70, v59, v_fmuladd32x4(v69, v63, v_fmuladd32x4(v61, v40, v_fmuladd32x4(v65, v43, v_fmuladd32x4(v_fneg32x4(v65), v46, v_fneg32x4(v_fmuladd32x4(v63, v45, v_fmuladd32x4(v61, v19, v_fmul32x4(v59, v34)))))))));
    v76 = a3->f0x4_32;
    v77 = a3->f0x20_32;
    v78 = a3->f0x10_32;
    v79 = a3->f0x28_32;
    v80 = a3->f0x34_32;
    v81 = a3->f0x18_32;
    v82 = a3->f0x38_32;
    *(uint128_t *)v3 = v_fmuladd32x4(v73, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
    v83 = v3 + 16;
    *(uint128_t *)v83 = v_fmuladd32x4(v73, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v84 = v3 + 32;
    *(uint128_t *)v84 = v_fmuladd32x4(v73, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    *(uint128_t *)(v3 + 48) = v_fmuladd32x4(v73, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0))))))))))));
    if (a4 != 0) {
        v85 = *(uint128_u *)v3;
        v86 = *(uint128_u *)v83;
        v87 = *(uint128_u *)v84;
        *(uint128_u *)&local_108[16] = *(uint128_u *)v83;
        *(uint128_u *)&local_108[32] = v87;
        *(uint128_u *)local_108 = v85;
        *(uint128_u *)&local_108[16] = v86;
        sub_1452a7a60(local_108, v3);
    }
    return;
}
