#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/animation/animation_14088ab60.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"

uint64_t class_146675430::vf3(struct class_146696f80 *a2, struct s_1404e8560_0 *a3)
{
    struct class_146675430 *self = this;
    void *v1;
    uint64_t v2;
    float v3, v91;
    uint32_t v4, v5, v6, v92;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112;
    bool v93;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[64];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = ((char *)((void *)self)) + 64;
    v2 = sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v3 = self->f0x5c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = a3->f0x18_32;
    v5 = a3->f0x1c_32;
    v6 = a3->f0x20_32;
    local_280 = v4;
    sub_144f64580(a2, v4, local_258);
    local_27c = v5;
    sub_144f64580(a2, v5, local_1f8);
    sub_144f64580(a2, v6, local_218);
    local_284 = v6;
    local_268 = 0;
    local_278 = 0;
    sub_144f64ac0(a2, v6, local_108);
    sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)self)) + 32)), &local_118, a2);
    v7 = *(uint128_t *)&local_218[16];
    local_158 = local_118;
    local_148 = v7;
    sub_140b70680(((struct s_140b70680_0 *)(v1)), &local_118, &local_148, &local_158);
    v8 = *(uint128_t *)&local_1f8[16];
    v9 = *(uint128_t *)&local_258[16];
    v10 = v_fsub32x4(v8, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fsub32x4(v8, v9);
    local_128 = v15;
    local_178 = v9;
    local_168 = v7;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    *(uint128_t *)&local_258[48] = v21;
    local_188 = v21;
    sub_140b70700(&local_168, &local_178, &local_128, &local_188, ((uint64_t)(&local_268)), ((uint64_t)(&local_278)));
    v22 = *(uint128_t *)local_1f8;
    v23 = local_118;
    v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v26 = v_fsub32x4(v23, v9);
    v27 = v_fmuladd32x4(v25, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v24, u128(0x3f800000, 0x0)));
    v28 = v_fadd32x4(v27, v27);
    v29 = *(uint32_u *)&local_1f8[12];
    v30 = v_fsub32x4(v8, local_268);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = local_278;
    v36 = v_fsub32x4(v7, v9);
    v37 = v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v35, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))), v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v24))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30));
    v38 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
    *(uint128_t *)&local_258[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v42, v40);
    v43 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v42, v26);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v36);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    v59 = v_shuffle32x4(v_fmul32x4(v58, v55), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v62 = u128(0x3f80000000000000, 0x0);
    } else {
        v63 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v64 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
        v65 = (uint32_t)v63;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = v_shuffle32x4(v63, v63, 2, 2, 6, 6);
        v68 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v66, v64), v_select32x4(v_fcmp_olt32x4(v66, v67), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v64, v67), 0x3f80000000000000, u128(0x3f800000, 0x0))), v58);
        v69 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_shuffle32x4(v55, v55, 1, 2, 4, 7))), v_fadd32x4(v61, 0x3f800000), 0, 1, 2, 4);
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
    }
    v74 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v75 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
    v76 = v_fmuladd32x4(v75, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
    v77 = v_fadd32x4(v76, v76);
    v78 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
    v79 = v_fadd32x4(v_fmuladd32x4(v78, v77, v37), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74)));
    v80 = *(uint128_t *)local_258;
    v81 = (uint32_t)v62;
    v82 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_shuffle32x4(v82, v80, 0, 5, 2, 7);
    v84 = v_shuffle32x4(v82, v80, 4, 1, 2, 7);
    v85 = *(uint128_t *)&local_258[48];
    *(uint128_t *)local_258 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle64x2(v80, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v78, v80))));
    v86 = self->f0x78_32;
    v87 = *(uint128_u *)&self->f0x78_32;
    v88 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fadd32x4(v15, v85));
    v89 = v_fcmp_olt32x4(v88, *(uint128_u *)&local_258[32]);
    v90 = v_select32x4(v89, v_fmuladd32x4(v47, v88, v9), v23);
    v91 = self->f0x7c_f32;
    local_268 = 0;
    local_278 = 0;
    local_138 = v15;
    *(uint128_t *)&local_218[16] = v90;
    local_1a8 = v9;
    local_198 = v90;
    local_1b8 = v85;
    sub_140b70700(&local_198, &local_1a8, &local_138, &local_1b8, ((uint64_t)(&local_268)), ((uint64_t)(&local_278)));
    v92 = local_284;
    v93 = f32_unordered(v91, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v91, 0.0f) || v93), 0)) {
        v94 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
        v95 = v_fmul32x4(v94, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v96 = (v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v97 = v_ftosi_rtz32x4(v_fadd32x4(v95, v96));
        v98 = v_sitof32x4(v97);
        v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v94, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v100 = v_fmul32x4(v99, v99);
        v101 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
        v102 = v97 & u128(0x100000001, 0x100000001);
        v103 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v104 = v_select32x4(v_eq32x4(v102, 0), v101, v103);
        v105 = v_select32x4(v_sub32x4(0, v102), v101, v103);
        v106 = v_select32x4(v_eq32x4(v_sub32x4(v97, v_eq32x4(v96, v96)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
        v107 = v_shuffle32x4(v_fmul32x4(v47, v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000))), v106, 0, 1, 2, 7);
        v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
        v109 = v_fneg32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7));
        v110 = v_fmuladd32x4(v109, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v108, v_shuffle32x4(v79, v79, 2, 0, 5, 7)));
        v111 = v_fadd32x4(v110, v110);
        v79 = v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 3, 3, 7, 7), v79), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v108)));
    }
    v112 = v_fmuladd32x4(v79, v_fmax_x86_32x4(local_278, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), local_268);
    *(uint128_t *)&local_1f8[16] = v112;
    local_1c8 = v112;
    sub_140b70a00((uint32_t)(v87 >> 64), ((struct s_140006c10_32 *)(local_258)), &local_1c8);
    local_1d8 = v90;
    sub_140b70a00((uint32_t)(v87 >> 64), ((struct s_140006c10_32 *)(local_1f8)), &local_1d8);
    if ((v89 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        self->f0x8_16 = 1;
    }
    sub_144e23510(a2, local_280, local_258);
    sub_144e23510(a2, local_27c, local_1f8);
    v2 = sub_144e23510(a2, v92, local_218);
    if (__builtin_expect(!!((self->f0x80_8 & 8) != 0), 0)) {
        v2 = sub_145233d50(a2, v92, local_108);
    }
    return v2;
}

void sub_140b70680(struct s_140b70680_0 *a1, void *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v3;
    bool v4;

    v1 = a1->f0x1c_f32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    if (__builtin_expect(!!(v1 == 1.0f), 0)) {
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_fsub32x4(v2, v3), v3);
        return;
    }
    v4 = f32_unordered(v1, 0.0f);
    if ((f32_lessgreater(v1, 0.0f) || v4) && (a1->f0x10_8 != 0 || a1->f0x11_8 == 1)) {
        v1 = as_f32((uint32_t)sub_1400fac80(a1, v1));
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_fsub32x4(v2, v3), v3);
    return;
}

void sub_140b70700(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a2, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = *(uint128_t *)a3;
    v11 = v_fadd32x4(v9, v9);
    v12 = rcpps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fmuladd32x4(v9, v9, v_fneg32x4(v_fmuladd32x4(v3, v3, v_fneg32x4(v_fmul32x4(v10, v10))))));
    v14 = rcpps(v9);
    *(uint128_t *)a5 = v_fmuladd32x4(v13, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v4), v2);
    v15 = *(uint128_t *)a3;
    v16 = v_fmuladd32x4(v15, v15, v_fneg32x4(v_fmul32x4(v13, v13)));
    v17 = rsqrtps(v16);
    *(uint128_t *)v1 = v_fcmp_uge32x4(v16, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    return;
}

uint64_t sub_140b70830(struct s_140b70830_0 *a1, void *a2, struct s_140b70830_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_a8[64];

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            if (v1 != 0) {
                v2 = v1;
            } else {
                v2 = a3->f0x10_64;
                v3 = *(uint128_t *)(v2 + 32);
                v4 = *(uint128_t *)(v2 + 16);
                v5 = *(uint128_t *)(v2 + 48);
                v6 = *(uint128_t *)v2;
                v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v3, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v14 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v15 = v_fmuladd32x4(v_fneg32x4(v10), v14, v_fmul32x4(v13, v7));
                v16 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v8, v14));
                v17 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v9, v10));
                v18 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rcpps(v20);
                v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v23 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v5), *(uint128_u *)&a1->f0x10_32), v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)));
                v24 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
                v25 = (uint32_t)v23;
                v26 = rcpps(v11);
                *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v22, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v26, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)));
            }
        } else {
            v2 = sub_145281cc0(a3, a1->f0x8_32, local_a8);
            v27 = a1->f0x10_32;
            v28 = a1->f0x14_32;
            v29 = a1->f0x18_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(*(uint128_t *)local_a8, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x10_32;
        v2 = v1;
    }
    return v2;
}

void sub_140b70a00(uint32_t a1, struct s_140b70a00_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = (uint32_t)-(int32_t)((a1 & 7) == 0);
    v2 = v_select32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x3f800000, u128(0x8000000080000000, 0xbf80000080000000));
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = a2->f0xc_32;
    v9 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    v10 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a2)) + 16));
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v24 = u128(0x3f80000000000000, 0x0);
    } else {
        v25 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
        v27 = (uint32_t)v25;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
        v30 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v28, v26), v_select32x4(v_fcmp_olt32x4(v28, v29), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v26, v29), 0x3f80000000000000, u128(0x3f800000, 0x0))), v20);
        v31 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7))), v_fadd32x4(v23, 0x3f800000), 0, 1, 2, 4);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    }
    v36 = (uint32_t)v24;
    v37 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_shuffle32x4(v37, v3, 0, 5, 2, 7);
    v39 = v_shuffle32x4(v37, v3, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle64x2(v3, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v3))));
    return;
}
