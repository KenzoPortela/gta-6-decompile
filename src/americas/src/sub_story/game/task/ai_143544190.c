#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143544190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"

void sub_143544190(void *a1, struct s_143544190_1 *a2, float a3, float a4, uint32_t a5)
{
    void *v1, *v3, *v8, *v12, *v14, *v31, *v74;
    v256_t v2, v4;
    uint32_t v5;
    uint128_t v6, v7, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint64_t v9;
    float v15, v49, v50, v52, v53;
    uint128_t local_b8;

    v1 = (void *)a2 + 64;
    v2 = *(v256_u *)v1;
    v3 = (void *)a2 + 80;
    v4 = *(v256_u *)v3;
    v5 = a5;
    v6 = *(uint128_t *)((void *)a2 + 112);
    v7 = *(uint128_t *)v3;
    v8 = a1 + 16;
    *(v256_u *)v8 = v4;
    *(v256_u *)a1 = v2;
    v9 = sub_144d9f7c0(a2->f0x9c_32);
    if (v9 == 0) {
        v10 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(trunc128_256(v4), trunc128_256(v4))) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v11 = *(uint128_t *)v8;
        v12 = a1 + 32;
        v13 = *(uint128_t *)v12;
        *(uint128_t *)v8 = v_fmuladd32x4(v13, 0, v_fmul32x4(v10, v11));
        *(uint128_t *)v12 = v_fmuladd32x4(v_fneg32x4(v11), 0, v_fmul32x4(v10, v13));
        sub_144f7ac60(&local_b8);
    } else {
        v14 = (void *)(v9 + 7536);
        v15 = as_f32((uint32_t)sub_144fc5ef0(v14));
        v16 = (uint128_t)as_u32(v15 * 0.63661975f);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v24 = v19 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
        v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = *(uint128_t *)v8;
        v31 = a1 + 32;
        v32 = *(uint128_t *)v31;
        *(uint128_t *)v8 = v_fmuladd32x4(v32, v28, v_fmul32x4(v29, v30));
        *(uint128_t *)v31 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v29, v32));
        sub_144fc5f60(v14, &local_b8);
    }
    v33 = *(uint128_t *)v1;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = rsqrtps(v39);
    v42 = rsqrtps(v40);
    v43 = local_b8;
    v44 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v33);
    v46 = v_fmul32x4(v7, v44);
    v47 = (uint128_t)as_u32(a4);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7))), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
    v49 = a3 - as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v7), v44, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v46, v46, 1, 1, 3, 3))));
    v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v51 = fmodf(v50 + v49, 6.2831855f);
    v52 = as_f32((uint32_t)v51) - v50;
    v53 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32)));
    v54 = (uint128_t)as_u32(v53 * 0.63661975f);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, v56));
    v58 = v_sitof32x4(v57);
    v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v62 = v57 & u128(0x100000001, 0x100000001);
    v63 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v_select32x4(v_eq32x4(v62, 0), v61, v63);
    v65 = v_select32x4(v_sub32x4(0, v62), v61, v63);
    v66 = v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    v67 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    v68 = v_fmul32x4(v48, v66);
    v69 = v_fmul32x4(v67, v48);
    v70 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
    v71 = v_fadd32x4(v69, v70);
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v6)), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v70, v69), v71, 0, 4, 1, 5), v_shuffle32x4(v48, v71, 2, 1, 5, 7), 2, 1, 4, 6));
    v72 = *(uint128_t *)a1;
    v73 = *(uint128_t *)v8;
    v74 = a1 + 32;
    v75 = *(uint128_t *)v74;
    v76 = v_fmul32x4(v66, v72);
    v77 = v_fmul32x4(v67, v72);
    v78 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
    v79 = v_fadd32x4(v77, v78);
    v80 = v_fmul32x4(v67, v73);
    v81 = v_fmul32x4(v67, v75);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v78, v77), v79, 0, 4, 1, 5), v_shuffle32x4(v72, v79, 2, 1, 5, 7), 2, 1, 4, 6);
    v82 = v_fmul32x4(v73, v66);
    v83 = v_fmul32x4(v75, v66);
    v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
    v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
    v86 = v_fadd32x4(v80, v84);
    v87 = v_fadd32x4(v81, v85);
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v84, v80), v86, 0, 4, 1, 5), v_shuffle32x4(v73, v86, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)v74 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v81), v87, 0, 4, 1, 5), v_shuffle32x4(v75, v87, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
