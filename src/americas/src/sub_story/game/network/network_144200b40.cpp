#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144200b40.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"

void class_1465c0a50::sub_144200b40()
{
    void *v1, *v2, *v5, *v19, *v26;
    uint128_t v3, v4, v6, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    struct s_144200b40_32 *v7;
    float v8, v9, v10, v40, v41, v42;
    uint64_t v16, v103;
    uint32_t local_150;
    uint8_t local_14c[68];
    uint8_t local_108[64];

    if (*(uint8_t *)(this->f0x50_64 + 2820) != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 144;
    v2 = ((char *)((void *)this)) + 384;
    *(uint128_t *)v2 = *(uint128_t *)(this->f0x48_64 + 16);
    sub_14123ecb0(((struct s_140001550_32 *)(v1)), local_108);
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)&local_108[48];
    v5 = ((char *)((void *)this)) + 368;
    v6 = *(uint128_t *)v5;
    v7 = (struct s_144200b40_32 *)this->f0x50_64;
    v8 = this->f0x168_f32;
    v9 = v7->f0xa70_f32;
    v10 = v7->f0xa74_f32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v3);
    v13 = (uint32_t)v12;
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_108, v4)));
    v16 = *(uint64_u *)atan2f;
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    *(uint128_t *)&local_14c[52] = v17;
    v18 = v_shuffle32x4(v15, v4, 0, 1, 2, 7);
    v19 = ((char *)((void *)this)) + 336;
    v20 = *(uint128_t *)v19;
    v21 = v_fround_rtz32x4(v_fmul32x4(v18, v17));
    v22 = *(uint128_t *)v2;
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v24 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = ((char *)((void *)this)) + 352;
    v27 = *(uint128_t *)v26;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v28, v28, 1, 3), v_fneg32x4(v22));
    v30 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24), v29);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v20), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint128_t *)&local_14c[4] = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v6), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v30, v27), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    *(uint128_t *)&local_14c[20] = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    *(uint128_t *)&local_14c[36] = v37;
    v38 = ((fn_t)v16)(v27 ^ u128(0x8000000080000000, 0x8000000080000000), local_108, v37, v29);
    v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f), ((fn_t)v16)(v6, v20), v38);
    if (!(v8 > -1.0f)) {
        v40 = -1.5707964f;
    } else if (!(1.0f > v8)) {
        v40 = 1.5707964f;
    } else {
        v40 = as_f32((uint32_t)as_u128(asinf(v8)));
    }
    v41 = v10 + v40;
    *(float_u *)local_14c = v9 + as_f32((uint32_t)v39);
    v42 = v7->f0x1c20_f32;
    local_150 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < v42), (uint128_t)as_u32(v42), (uint128_t)as_u32(f32_min_x86(v7->f0x1c24_f32, v41)));
    sub_1442014f0(((struct class_1465b8c00 *)(v7)), local_14c, &local_150);
    v43 = *(uint32_u *)local_14c;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v44));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v48, v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v44));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v52 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v47 & u128(0x100000001, 0x100000001);
    v54 = v_select32x4(v_eq32x4(v53, 0), v51, v52);
    v55 = v_select32x4(v_sub32x4(0, v53), v51, v52);
    v56 = v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0);
    v57 = v_select32x4(v56, v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = v_fmuladd32x4(v57, 0x3f80000000000000, v_fmul32x4(v58, 0x3f800000));
    v60 = v_fmuladd32x4(v_fneg32x4(v57), 0x3f800000, v_fmul32x4(v58, 0x3f80000000000000));
    v61 = local_150;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v62));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v66 = v_sitof32x4(v65);
    v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v62));
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v_fmul32x4(v67, v68), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
    v70 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v65 & u128(0x100000001, 0x100000001);
    v72 = v_select32x4(v_eq32x4(v71, 0), v69, v70);
    v73 = v_select32x4(v_sub32x4(0, v71), v69, v70);
    v74 = v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = v_eq32x4(v72, v72);
    v76 = v_select32x4(v_eq32x4(v_sub32x4(v65, v75) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = v_fmuladd32x4(v_fneg32x4(v74), v60, v_fmul32x4(u128(0x3f800000, 0x0), v76));
    v78 = *(uint128_t *)&local_14c[52];
    v79 = v_select32x4(v_eq32x4(v_sub32x4(0, v75) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v80 = v_fmuladd32x4(v_fneg32x4(v77), 0, v_fmul32x4(v59, v79));
    v81 = *(uint32_u *)&local_14c[4];
    *(uint128_t *)v19 = v80;
    v82 = v_shuffle32x4(v_fmuladd32x4(v74, u128(0x3f800000, 0x0), v_fmul32x4(v60, v76)), *(uint128_u *)v26, 0, 1, 2, 7);
    *(uint128_t *)v26 = v82;
    v83 = v_shuffle32x4(v_fmuladd32x4(0, v59, v_fmul32x4(v77, v79)), *(uint128_u *)v5, 0, 1, 2, 7);
    *(uint128_t *)v5 = v83;
    v84 = *(uint128_t *)v2;
    v85 = *(uint32_u *)&local_14c[36];
    v86 = *(uint32_u *)&local_14c[20];
    v87 = v_fmuladd32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v84)));
    v88 = v_shuffle32x4(v87, v84, 0, 1, 2, 7);
    v89 = v_fround_rtz32x4(v_fmul32x4(v78, v88));
    v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
    v91 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v84), 0, 1, 2, 7);
    sub_14123ecb0(((struct s_140001550_32 *)(v1)), local_108);
    v92 = *(uint128_t *)&local_108[48];
    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v95 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v93, v93, 1, 3), v91), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v94, v94, 1, 3), v_fneg32x4(v92)));
    v96 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v97 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v97, 0, 2, 4, 6), v_shuffle32x4(v98, v97, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v96, v97, 0, 2, 4, 6), v_shuffle32x4(v96, v97, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
    v102 = v_fround_rtz32x4(v_fmul32x4(v78, v101));
    v103 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), ((uint128_t)v103 << 64) | v103, 0, 1, 2, 4);
    return;
}

void class_1465c0a50::sub_1442012a0()
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v36;
    uint8_t local_a8[64];

    v1 = ((char *)((void *)this)) + 416;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 144;
    v4 = *(uint128_t *)(this->f0x60_64 + 16);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint128_t *)(this->f0x58_64 + 48);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v2), v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    sub_14123ecb0(((struct s_140001550_32 *)(v3)), local_a8);
    v12 = *(uint128_t *)v3;
    v13 = *(uint128_t *)&local_a8[48];
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v12);
    v16 = (uint32_t)v15;
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_a8, v13)));
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v20 = v_shuffle32x4(v18, v13, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v19, v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
    sub_14123ecb0(((struct s_140001550_32 *)(v3)), local_a8);
    v26 = *(uint128_t *)&local_a8[48];
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fadd32x4(v_shuffle32x4(v25, v_fadd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v_shuffle64x2(v25, v25, 1, 2)), 0, 1, 4, 3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v26)));
    v29 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)&local_a8[16]), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)&local_a8[32]), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v_fround_rtz32x4(v_fmul32x4(v19, v34));
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
    *(uint128_t *)v1 = *(uint128_t *)(this->f0x60_64 + 16);
    return;
}

void sub_1442014f0(struct s_1442014f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    float v3;
    uint8_t local_48[16];

    v1 = *(uint32_u *)a2;
    *(uint128_t *)local_48 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)*(uint32_u *)a3, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    sub_1408f4670(a1, ((struct s_1408f3960_2 *)(local_48)), 0);
    v2 = v_fsub32x4((uint128_t)*(uint64_u *)local_48, (uint128_t)a1->f0x1ca0_64);
    *(uint64_u *)local_48 = v2;
    sub_1408f3a90(a1, local_48, 0);
    sub_1408f3a30(a1, &local_48[4], 0);
    v3 = a1->f0x1ca4_f32;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = *(uint64_u *)local_48;
    v6 = v_fsub32x4(v2, v5);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = *(uint128_t *)&a1->f0x1ca0_64;
    if ((uint8_t)(-1e-6f > v3 ? (uint32_t)(as_f32((uint32_t)v4) > as_f32((uint32_t)v7)) : (uint32_t)(as_f32((uint32_t)v7) > as_f32((uint32_t)v4))) == 0) {
        v7 = v4;
    }
    *(uint64_u *)local_48 = v_fadd32x4(v_shuffle32x4(v8, insert128(v7, as_u32(as_f32((uint32_t)v7) + v3), 0, 32), 0, 4, 2, 3), v5);
    sub_1408f3a90(a1, local_48, 0);
    sub_1408f3a30(a1, &local_48[4], 0);
    sub_140677900(a1, ((struct s_140089a50_32 *)(local_48)), 0);
    *(uint32_u *)a2 = *(uint32_u *)local_48;
    *(uint32_u *)a3 = *(uint32_u *)&local_48[4];
    return;
}
