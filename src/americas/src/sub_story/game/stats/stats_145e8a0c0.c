#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e8a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"

int32_t sub_145e8a0c0(struct s_145e8a0c0_0 *a1, struct s_145e8a0c0_1 *a2, uint8_t a3)
{
    void *v1, *v6, *v20, *v30;
    uint128_t v2, v3, v7, v8, v11, v12, v16, v23, v24, v27, v28, v32, v33, v36, v38, v40, v41, v42, v44,
        v45, v47, v49, v50, v51, v55, v56, v59, v60, v61, v63, v65, v66, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114;
    float v4, v9, v14, v15, v17, v19, v22, v25, v26, v34, v35, v37, v39, v43, v46, v48, v52, v62, v64,
        v101;
    uint64_t v5, v67;
    uint32_t v10, v21, v31, v54, v58;
    uint8_t v13;
    struct s_145e8a0c0_32 *v18, *v29, *v53, *v57;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (void *)a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = a2->f0x18_f32;
    v5 = *(uint64_u *)atan2f;
    v6 = (void *)a2 + 16;
    v7 = ((fn_t)v5)(*(uint128_u *)v6 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
    v8 = ((fn_t)v5)(v2, v3);
    v9 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f;
    v10 = -(int32_t)(0.0f <= v9);
    local_ec = as_u32(v9);
    v11 = v_select32x4((uint128_t)v10, v8, v7);
    if (!(v4 > -1.0f)) {
        v12 = 0xbfc90fdb;
    } else if (!(1.0f > v4)) {
        v12 = 0x3fc90fdb;
    } else {
        v12 = asinf(v4);
    }
    v13 = a1->f0x98_8;
    if (((v13 ^ 1) | a3) == 0) {
        v14 = a1->f0x90_f32;
    } else {
        a1->f0x90_32 = v11;
        a1->f0x94_32 = v12;
        v14 = as_f32((uint32_t)v11);
    }
    v15 = as_f32((uint32_t)v11) - v14;
    if (v15 > 3.1415927f) {
        v16 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32);
    } else if (-3.1415927f > v15) {
        v16 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32);
    } else {
        v16 = v11;
    }
    v17 = *(float_u *)&g_14abbef4c;
    v18 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v19 = as_f32((uint32_t)v12) - a1->f0x94_f32;
    v20 = (void *)a1 + 88;
    v21 = v18->f0x2c_32;
    v22 = 1.0f / v17;
    v23 = insert128(v16, as_u32((as_f32((uint32_t)v16) - v14) * v22), 0, 32);
    if (v13 != 0) {
        v24 = v18->f0x28_32;
    } else {
        v24 = 0;
    }
    local_f0 = v12;
    v25 = a1->f0x20_f32;
    v26 = a1->f0x3c_f32;
    v27 = insert128(v12, as_u32(v19 * v22), 0, 32);
    local_f4 = as_u32(v25);
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v20, v23, v24, v21, 1,   &v28);
    v29 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v30 = (void *)a1 + 116;
    v31 = v29->f0x34_32;
    if (a1->f0x98_8 == 1) {
        v32 = v29->f0x30_32;
    } else {
        v32 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v30, v27, v32, v31, 1,   &v33);
    v34 = -v17;
    v35 = as_f32((uint32_t)v16) + f32_fma(v34, as_f32((uint32_t)v28), -v26);
    v36 = insert128(v16, as_u32(v35), 0, 32);
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v35, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
    v41 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35 + 3.1415927f), v36, v40), v40);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(as_f32((uint32_t)v12) + f32_fma(v34, as_f32((uint32_t)v33), -v25),   &v42);
    v43 = as_f32((uint32_t)v16) - as_f32((uint32_t)v41);
    v44 = insert128(v16, as_u32(v43), 0, 32);
    v45 = (uint128_t)as_u32(as_f32((uint32_t)v12) - as_f32((uint32_t)v42));
    v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, 0xc0490fdb));
    v47 = fmodf(v46 + v43, 6.2831855f);
    v48 = as_f32((uint32_t)v47) - v46;
    v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
    v50 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v43), v44, v49), v49);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v45,   &v51);
    v52 = as_f32((uint32_t)v11) - as_f32((uint32_t)v50);
    a1->f0x90_32 = v11;
    a1->f0x94_32 = v12;
    if (v52 > 3.1415927f) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32);
    } else if (-3.1415927f > v52) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32);
    }
    sub_140b6a600((void *)a1 + 60, v50);
    sub_140b6a600((void *)a1 + 32, v51);
    v53 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v54 = v53->f0x1c_32;
    if (a1->f0x98_8 == 1) {
        v55 = v53->f0x18_32;
    } else {
        v55 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 60, v11, v55, v54, 1,   &v56);
    v57 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v58 = v57->f0x24_32;
    if (a1->f0x98_8 == 1) {
        v59 = v57->f0x20_32;
    } else {
        v59 = 0;
    }
    v60 = atan2f(v_shuffle64x2(v3, v3, 1, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v2, v2, 1, 0));
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 32, (uint32_t)v12, v59, v58, 1,   &v61);
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v63 = fmodf(v62 + as_f32((uint32_t)v56), 6.2831855f);
    v64 = as_f32((uint32_t)v63) - v62;
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
    v66 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56) + 3.1415927f), v56, v65), v65);
    v67 = ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v61,   &v68);
    sub_140b6a600((void *)a1 + 60, v66);
    sub_140b6a600((void *)a1 + 32, v68);
    v69 = (uint32_t)v66;
    v70 = (uint128_t)as_u32(as_f32((uint32_t)v66) * 0.63661975f);
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = v_ftosi_rtz32x4(v_fadd32x4(v71, (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v73 = v_sitof32x4(v72);
    v74 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v73, v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
    v77 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v72 & u128(0x100000001, 0x100000001);
    v79 = v_select32x4(v_eq32x4(v78, 0), v76, v77);
    v80 = v_select32x4(v_sub32x4(0, v78), v76, v77);
    v81 = v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_select32x4(v_eq32x4(v_sub32x4(v72, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
    v83 = v_fmuladd32x4(v81, 0x3f80000000000000, v_fmul32x4(v82, 0x3f800000));
    v84 = v_fmuladd32x4(v_fneg32x4(v81), 0x3f800000, v_fmul32x4(v82, 0x3f80000000000000));
    v85 = (uint128_t)as_u32(as_f32((uint32_t)v68) * 0.63661975f);
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = (uint32_t)v68;
    v88 = v_ftosi_rtz32x4(v_fadd32x4(v86, (v86 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v89 = v_sitof32x4(v88);
    v90 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v89, v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v87, v87, 0, 0, 0, 0)));
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
    v93 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v88 & u128(0x100000001, 0x100000001);
    v95 = v_select32x4(v_eq32x4(v94, 0), v92, v93);
    v96 = v_select32x4(v_sub32x4(0, v94), v92, v93);
    v97 = v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = v_eq32x4(v95, v95);
    v99 = v_select32x4(v_eq32x4(v_sub32x4(v88, v98) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
    v100 = v_fmuladd32x4(v_fneg32x4(v97), v84, v_fmul32x4(v99, u128(0x3f800000, 0x0)));
    v101 = as_f32(~v10 & (uint32_t)v60);
    *(uint128_t *)v6 = v_fmuladd32x4(v97, u128(0x3f800000, 0x0), v_fmul32x4(v84, v99));
    v102 = (uint128_t)as_u32(v101 * 0.63661975f);
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    v104 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v105 = v_sitof32x4(v104);
    v106 = v_fmuladd32x4(v105, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0)));
    v107 = v_fmul32x4(v106, v106);
    v108 = v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v109 = v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v106);
    v110 = v104 & u128(0x100000001, 0x100000001);
    v111 = v_select32x4(v_eq32x4(v110, 0), v109, v108);
    v112 = v_select32x4(v_sub32x4(0, v110), v109, v108);
    v113 = v_select32x4(v_eq32x4(v104 & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
    v114 = v_select32x4(v_eq32x4(v_sub32x4(v104, v98) & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v100), v113, v_fmul32x4(v83, v114));
    *(uint128_t *)v1 = v_fmuladd32x4(v113, v83, v_fmul32x4(v100, v114));
    a1->f0x98_8 = 1;
    return v67;
}
