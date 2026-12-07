#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"

int32_t sub_140aca500(struct s_140aca500_0 *a1, struct s_140aca500_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v26;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_c8[64];

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    *(uint128_u *)local_c8 = insert128(0, (uint64_t)v_fround_rtz32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3)), 64, 64);
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    sub_1451d1b40(a1, local_c8);
    if (a1->f0x715_8 == 0) {
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = 0;
        sub_144e3d5c0(a1, local_c8, 0);
    }
    a1->f0x715_8 = 1;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    sub_144fa32f0(a1, local_c8, 0);
    v3 = a2->f0xc_f32;
    v4 = a2->f0x18_f32;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    if (__builtin_expect(!!(a2->f0x20_8 == 1), 0)) {
        v5 = 1.0f / v3;
        v6 = v2 * v5;
        v7 = v5 * v1;
        sub_145432060(a1, v6 * -0.5f, v6 * 0.5f, (v4 + -1.0f) * v7, v7 * v4, 0xc3fa0000, 0x42480000);
        v9 = a2->f0x0_32;
        v8 = *(uint128_u *)a2;
        v10 = v_shuffle32x4(v8, v9, 0, 1, -1, 4);
        *(uint128_t *)&local_c8[48] = v10;
        v11 = v_fsub32x4(v10, v_shuffle32x4(v_shuffle32x4(v8, 0xbf800000, 0, 1, 4, 3), v9, 0, 1, 2, 4));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        *(uint128_t *)&local_c8[32] = v16;
        v19 = v_fmuladd32x4(v_fneg32x4(v18), u128(0x3f800000, 0x0), v_fmul32x4(v17, 0x3f800000));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        v25 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v18));
        v26 = a2->f0x10_f32;
        v27 = (uint128_t)as_u32(v26 * 0.017453292f);
        v28 = (uint128_t)as_u32(v26 * 0.01111111f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
        v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_c8 = v_fmuladd32x4(v25, v41, v_fmul32x4(v40, v24));
        *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v_fneg32x4(v24), v41, v_fmul32x4(v25, v40));
    } else {
        sub_1451d15d0(a1, a2->f0x1c_32, v2 / v1, 1.0f, 0x46ea6000, 0);
        sub_140aca940(local_c8, a2, v1);
    }
    sub_144fa32f0(a1, local_c8, 0);
    return sub_145355850(a1, 1);
}

void sub_140aca940(void *a1, struct s_140aca940_1 *a2, float a3)
{
    float v1, v16, v37;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;

    v1 = a2->f0x14_f32;
    v2 = (uint128_t)as_u32(v1 * 0.01111111f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (uint128_t)as_u32(v1 * 0.017453292f);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v5 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v9, 0), v10, v11);
    v13 = v_select32x4(v_sub32x4(0, v9), v10, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = a2->f0x10_f32;
    v17 = (uint128_t)as_u32(v16 * 0.01111111f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(v16 * 0.017453292f);
    v20 = v_ftosi_rtz32x4(v_fadd32x4((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v18));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = *(uint128_u *)((void *)a2 + 4);
    v26 = a2->f0x0_32;
    v27 = v_shuffle32x4(v15, v15, 3, 2, 5, 7);
    v28 = v20 & u128(0x100000001, 0x100000001);
    v29 = v_fmul32x4(v27, 0);
    v30 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_select32x4(v_eq32x4(v28, 0), v24, v30);
    v32 = v_select32x4(v_sub32x4(0, v28), v24, v30);
    v33 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_fmul32x4(0x3f800000, v14);
    v35 = v_fadd32x4(v34, v29);
    v36 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v35, 64, 64), v_fsub32x4(v29, v34), 0, 1, 6, 3);
    v37 = 1.0f / a2->f0xc_f32;
    v38 = v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_fmul32x4(v14, 0x3f80000000000000);
    v40 = v_fmul32x4(v27, u128(0x3f800000, 0x0));
    v41 = v_fmul32x4(v14, u128(0x3f800000, 0x0));
    v42 = v_fmul32x4(v33, u128(0x3f800000, 0x0));
    v43 = v_fadd32x4(v40, v39);
    v44 = v_shuffle32x4(insert128(0, (uint64_t)v43, 64, 64), v_fsub32x4(v40, v39), 0, 1, 6, 3);
    v45 = v_fmul32x4(v27, 0x3f80000000000000);
    v46 = v_fmul32x4(v33, 0x3f80000000000000);
    v47 = v_shuffle32x4(v44, v44, 0, 2, 7, 7);
    v48 = v_fadd32x4(v45, v41);
    v49 = v_shuffle32x4(insert128(0, (uint64_t)v48, 64, 64), v_fsub32x4(v45, v41), 0, 1, 6, 3);
    v50 = v_shuffle32x4(v36, v36, 0, 2, 7, 7);
    v51 = v_fmul32x4(v50, v38);
    v52 = v_fmul32x4(v50, v33);
    v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
    v54 = v_fadd32x4(v53, v52);
    v55 = v_fmul32x4(v47, v38);
    v56 = v_fmul32x4(v47, v33);
    v57 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v53, v52), v54, 0, 4, 1, 5), v_shuffle32x4(v35, v54, 1, 1, 5, 5), 2, 1, 4, 6), 0);
    v58 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v59 = v_fadd32x4(v58, v56);
    v60 = v_shuffle32x4(v49, v49, 0, 2, 7, 7);
    v61 = v_fmul32x4(v60, v38);
    v62 = v_fmul32x4(v60, v33);
    v63 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v56), v59, 0, 4, 1, 5), v_shuffle32x4(v43, v59, 1, 1, 5, 5), 2, 1, 4, 6);
    v64 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
    v65 = v_fadd32x4(v64, v62);
    v66 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v64, v62), v65, 0, 4, 1, 5), v_shuffle32x4(v48, v65, 1, 1, 5, 5), 2, 1, 4, 6);
    v67 = v_fmul32x4(0x3f800000, v33);
    v68 = v_fmuladd32x4(0, v66, v_fadd32x4(v57, v63));
    v69 = v_fmul32x4(v38, 0x3f800000);
    v70 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
    v71 = v_fmul32x4(v70, 0x3f800000);
    v72 = v_fmul32x4(v70, 0);
    v73 = v_shuffle32x4(v69, v69, 1, 0, 7, 7);
    v74 = v_fadd32x4(v67, v73);
    v75 = v_fadd32x4(v71, v46);
    v76 = v_fadd32x4(v42, v72);
    v77 = (uint128_t)as_u32((a2->f0x18_f32 + -0.5f) * f32_fma(v1, a3 * 0.01f, a3) * v37);
    v78 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v42), v76, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76, 2, 1, 5, 7), 2, 1, 4, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 6, 5), v_fsub32x4(v71, v46), 5, 1, -1, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 0, 6, 5), v_fsub32x4(v73, v67), 5, 1, -1, 3), v_shuffle32x4(v_shuffle32x4(insert128(v26, (uint64_t)v25, 64, 64), v25, 0, 2, 5, 7), v26, 0, 1, 2, 4))));
    v79 = (uint128_t)as_u32(v37 * 13875.0f / a2->f0x1c_f32);
    v80 = v_fmul32x4(v_fadd32x4(v66, v_fmuladd32x4(v63, 0, v57)), v_shuffle32x4(v79, v79, 0, 0, 0, 0));
    v81 = v_shuffle32x4(v_fadd32x4(v78, v80), v80, 0, 1, 2, 7);
    v82 = v_fsub32x4(v81, v78);
    *(uint128_t *)(a1 + 48) = v81;
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
    v88 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v89 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    *(uint128_t *)(a1 + 32) = v87;
    v90 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fmul32x4(v88, v_shuffle32x4(v68, v68, 1, 2, 4, 7)));
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
    *(uint128_t *)a1 = v95;
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v_fneg32x4(v88), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v89));
    return;
}
