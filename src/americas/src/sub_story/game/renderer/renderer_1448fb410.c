#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fb410.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"

void sub_1448fb410(struct class_146698380 *a1, struct class_14669a4c0 *a2, uint64_t a3)
{
    void *v1, *v5, *v7, *v20;
    uint128_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_1448fb410_32 *v3;
    float v24, v25, v27;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1 + 368;
    v2 = *(uint128_t *)v1;
    v3 = (struct s_1448fb410_32 *)a1->f0x20_64;
    a2->vt->vf19(a2, &local_88, 1);
    v4 = v_fsub32x4(v2, local_88);
    v5 = (void *)a1 + 320;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 336;
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(0, v10, 0, 2, 4, 6), v_shuffle32x4(0, v10, 1, 3, 5, 7));
    v13 = v3->f0x270_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (uint128_t)as_u32(1.0f - f32_min_x86(as_f32((uint32_t)v14) * 30.0f * a1->f0x40_f32, 1.0f));
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&a1->f0x1b0_32, v_fmul32x4(v14, v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7))));
    *(uint128_t *)&a1->f0x1b0_32 = v16;
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v16) * v3->f0x27c_f32);
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * v3->f0x280_f32);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (void *)a1 + 352;
    *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v20, v_fneg32x4(v_fmuladd32x4(v8, v19, v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6)))), *(uint128_u *)v1);
    a2->vt->vf19(a2, &local_98, 1, v19);
    v21 = *(uint128_t *)v20;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(local_98, *(uint128_u *)v1)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = a1->f0x1b0_f32 / v24;
    if (!(v25 > -1.0f)) {
        v26 = 0xbfc90fdb;
    } else if (!(1.0f > v25)) {
        v26 = 0x3fc90fdb;
    } else {
        v26 = asinf(v25);
    }
    v27 = a1->f0x1b4_f32 / v24;
    if (!(v27 > -1.0f)) {
        v28 = 0xbfc90fdb;
    } else if (!(1.0f > v27)) {
        v28 = 0x3fc90fdb;
    } else {
        v28 = asinf(v27);
    }
    v29 = v_shuffle32x4(insert128(v28, as_u32(as_f32((uint32_t)v28) * v3->f0x278_f32), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) * v3->f0x274_f32), 0, 32), 0, 4, -1, -1);
    v30 = v_fmul32x4(v29, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v31 = (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v32 = v_ftosi_rtz32x4(v_fadd32x4(v30, v31));
    v33 = v_sitof32x4(v32);
    v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
    v37 = v32 & u128(0x100000001, 0x100000001);
    v38 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = *(uint128_t *)v5;
    v40 = v_select32x4(v_eq32x4(v37, 0), v36, v38);
    v41 = v_select32x4(v_sub32x4(0, v37), v36, v38);
    v42 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = *(uint128_t *)v7;
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v_shuffle32x4(v44, v42, 2, 6, 3, 7);
    v47 = v_shuffle32x4(v_shuffle32x4(v45, v44, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v48 = (uint32_t)v42;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_fmul32x4(v46, v_shuffle32x4(v44, v45, 1, 1, 5, 4));
    v51 = (uint32_t)v44;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmul32x4(v46, v_shuffle32x4(v42, v44, 1, 1, 5, 4));
    v54 = v_fmuladd32x4(v47, v52, v_fmul32x4(v53, v49));
    v55 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fmul32x4(v53, v52));
    v56 = (uint32_t)v50;
    v57 = (uint32_t)v54;
    *(uint128_t *)v5 = v_fmuladd32x4(v21, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v39)));
    v58 = (uint32_t)v55;
    *(uint128_t *)v7 = v_fmuladd32x4(v21, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v39)));
    *(uint128_t *)v20 = v_fmuladd32x4(v21, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v39)));
    return;
}
