#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145838d30.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"

void sub_145838d30(struct s_145838d30_0 *a1, void *a2, uint32_t a3, float a4)
{
    struct s_145838d30_32 *v1;
    uint64_t v2, v3, v18, v19;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47;
    uint32_t v17, v34;
    uint8_t v35;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_145838d30_32 *)sub_1412eed00(a1, a3);
    if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1412eed00(a1, a3 - 1) + 116;
        v4 = *(uint32_u *)v3;
        v5 = (uint128_t)as_u32(*(float_u *)v3 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        local_98 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v2 = (uint64_t)&local_98;
    }
    v17 = a3 + 1;
    if (v17 == (uint32_t)sub_14013d470(a1->f0x1c_32)) {
        v18 = 0;
    } else {
        v19 = sub_1412eed00(a1, v17) + 116;
        v20 = *(uint32_u *)v19;
        v21 = (uint128_t)as_u32(*(float_u *)v19 * 0.63661975f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v24 & u128(0x100000001, 0x100000001);
        v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
        v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
        local_a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v18 = (uint64_t)&local_a8;
    }
    v33 = v1->f0x74_32;
    v34 = v1->f0x68_32;
    v35 = v1->f0x14c_8 & 1;
    v36 = (uint128_t)as_u32(v1->f0x74_f32 * 0.63661975f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v39 & u128(0x100000001, 0x100000001);
    v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
    v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
    local_b8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    sub_1458391b0(a2, v2, &local_b8, v18, a4, v35, v34);
    return;
}

void sub_1458391b0(void *a1, struct s_1458391b0_1 *a2, void *a3, struct s_1458391b0_3 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v20, v21, v22, v23, v25, v26, v27, v28, v33, v34,
        v35, v36, v37, v38, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint64_t v2, v19;
    float v7, v12, v13, v14, v15, v24, v29, v30, v31, v32, v39, v40, v41, v42, v45;
    uint32_t v16, v17;
    uint8_t v18;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = *(uint128_t *)a3;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v3 = a2->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = a2->f0x4_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = a2->f0x0_f32;
        v8 = rcpps(v4);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v6);
        v10 = rcpps(v9);
        v11 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v12 = as_f32((uint32_t)v_select32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v9));
        v13 = v12 * v12;
        v14 = v13 * v13;
        v15 = f32_fma(v14 * v14 * v12, f32_fma(v13, f32_fma(v13, f32_fma(v13, f32_fma(v13, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v13 * v12, f32_fma(v13, f32_fma(v13, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v11 & (((uint32_t)v9 & 0x80000000) | 0x3fc90fdb)) + v12));
        local_5c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), insert128(0x3b3bd74a, as_u32(v15 + as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v15), 0, 32)));
        v2 = (uint64_t)&local_5c;
    }
    v16 = a7;
    v17 = a5;
    v18 = a6;
    if (a4 == NULL) {
        v19 = 0;
    } else {
        v20 = a4->f0x0_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a4->f0x4_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a4->f0x0_f32;
        v25 = rcpps(v21);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v23);
        v27 = rcpps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v29 = as_f32((uint32_t)v_select32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26));
        v30 = v29 * v29;
        v31 = v30 * v30;
        v32 = f32_fma(v31 * v31 * v29, f32_fma(v30, f32_fma(v30, f32_fma(v30, f32_fma(v30, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v30 * v29, f32_fma(v30, f32_fma(v30, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v28 & (((uint32_t)v26 & 0x80000000) | 0x3fc90fdb)) + v29));
        local_60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v23)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f), insert128(0x3b3bd74a, as_u32(v32 + as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v32), 0, 32)));
        v19 = (uint64_t)&local_60;
    }
    v33 = (uint32_t)v1;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = rcpps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_shuffle32x4(v1, v1, 1, 1, 5, 5));
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = as_f32((uint32_t)v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36));
    v40 = v39 * v39;
    v41 = v40 * v40;
    v42 = f32_fma(v41 * v41 * v39, f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v40 * v39, f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + v39));
    v43 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v44 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v45 = as_f32((uint32_t)sub_1412eed40(v2, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v43)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v44, as_u32(as_f32((uint32_t)v44) + v42), 0, 32), insert128(0x3b3bd74a, as_u32(v42), 0, 32))), v19, v17, v18, v16, 0));
    v46 = (uint128_t)as_u32(v45 * 0.63661975f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v55 = v49 & u128(0x100000001, 0x100000001);
    v56 = v_select32x4(v_eq32x4(v55, 0), v54, v53);
    v57 = v_select32x4(v_sub32x4(0, v55), v54, v53);
    *(uint128_t *)a1 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    return;
}
