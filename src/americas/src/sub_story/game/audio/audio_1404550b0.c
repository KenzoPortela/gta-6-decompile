#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"

void sub_1404550b0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint64_t v92;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)(a1 + 48);
    v3 = *(uint128_t *)(a2 + 48);
    v4 = *(uint128_t *)(a2 + 32);
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)(a3 + 32);
    v7 = *(uint128_t *)(a1 + 16);
    v8 = *(uint128_t *)(a1 + 32);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = *(uint128_t *)(a3 + 48);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint128_t *)(a2 + 16);
    v14 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v10, v10, 1, 3), v_fneg32x4(v3)));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v4, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmul32x4(v15, *(uint128_u *)a2);
    v17 = v_fmul32x4(v15, v13);
    v18 = v_fmul32x4(v15, v4);
    v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v20), v23, v_fmul32x4(v22, v19));
    v25 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v26 = v_fmuladd32x4(v_fneg32x4(v25), v19, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v22), v21, v_fmul32x4(v25, v23));
    v28 = v_shuffle32x4(v_fmul32x4(v24, v18), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_fmul32x4(v32, v5);
    v34 = v_fmul32x4(v32, *(uint128_u *)a3);
    v35 = v_fmul32x4(v32, v6);
    v36 = v_fcmp_une32x4(v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v37 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
    v39 = v_fmul32x4(v_shuffle32x4(v37, v38, 0, 4, 1, 5), v36);
    v40 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v36);
    v41 = v_fmul32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v36);
    v42 = (uint32_t)v34;
    v43 = (uint32_t)v33;
    v44 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v45 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v46 = (uint32_t)v35;
    v47 = (uint32_t)v14;
    v48 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    v49 = v_fmuladd32x4(v40, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v50 = (uint128_t)as_u32(v1 * 0.017453292f);
    v51 = (uint128_t)as_u32(v1 * 0.01111111f);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fadd32x4((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v52);
    v54 = v_ftosi_rtz32x4(v53);
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v59 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v54 & u128(0x100000001, 0x100000001);
    v61 = v_select32x4(v_eq32x4(v60, 0), v58, v59);
    v62 = v_select32x4(v_sub32x4(0, v60), v58, v59);
    v63 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v64 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    v65 = v_fmul32x4(v64, 0x3f800000);
    v66 = v_fmul32x4(v63, 0x3f800000);
    v67 = (uint32_t)v65;
    v68 = v_fmul32x4(v64, 0x3f80000000000000);
    v69 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v8, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = (uint128_t)as_u32(as_f32((uint32_t)v66) + as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3)));
    v71 = v_fmul32x4(v69, v8);
    v72 = v_fmul32x4(v69, v7);
    v73 = v_fmul32x4(v69, *(uint128_u *)a1);
    v74 = (uint32_t)v68;
    v75 = v_fmul32x4(v63, 0x3f80000000000000);
    v76 = v_fneg32x4(v71);
    v77 = v_fmuladd32x4(v76, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v72, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v73)));
    v78 = v_fmul32x4(v64, 0);
    v79 = v_fmul32x4(v63, u128(0x3f800000, 0x0));
    v80 = (uint128_t)as_u32(as_f32((uint32_t)v75) + as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3)));
    v81 = (uint32_t)v78;
    v82 = v_fmuladd32x4(v76, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v72, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v73, v_fsub32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 1, 1, 5, 5)))));
    v83 = (uint128_t)as_u32(as_f32((uint32_t)v79) + as_f32((uint32_t)v_shuffle32x4(v78, v78, 1, 1, 3, 3)));
    v84 = v_fmuladd32x4(v72, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v73, v_fsub32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), v71));
    v85 = (uint32_t)v44;
    v86 = (uint32_t)v45;
    v87 = (uint32_t)v49;
    v88 = (uint32_t)v48;
    v89 = v_fmuladd32x4(v84, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v76, u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v72, v_fmuladd32x4(0, v73, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v2)))))));
    *(uint128_t *)a4 = v_fmuladd32x4(v84, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
    v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v91 = v_fround_rtz32x4(v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90)));
    *(uint128_t *)(a4 + 16) = v_shuffle32x4(v_fmuladd32x4(v84, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v86, v86, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    *(uint128_t *)(a4 + 32) = v_shuffle32x4(v_fmuladd32x4(v84, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v88, v88, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
    *(uint128_t *)(a4 + 48) = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), ((uint128_t)v92 << 64) | v92, 0, 1, 2, 4);
    return;
}
