#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"

int8_t sub_140f55980(struct s_140f55980_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v5, v6, v7, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    struct s_140f55980_32 *v2;
    struct s_140f55980_33 *v3;
    float v4, v8, v10, v12, v14, v27, v29, v30, v32, v33, v34, v35, v41, v68;
    int64_t v11;
    uint32_t v31;
    uint8_t v122;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[24];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140f55980_32 *)a8;
    v3 = (struct s_140f55980_33 *)a7;
    v4 = a4 * 4.3744535f;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    v7 = sub_140f56400(v_shuffle64x2(v6, v6, 1, 2));
    if (__builtin_expect(!!(v4 != 0.0f), 1)) {
        v8 = f32_max_x86(3.0f, as_f32((uint32_t)v7));
        if (__builtin_expect(!!(!(v8 >= 0.0f)), 0)) {
            v9 = 0;
            *(uint128_t *)v3 = v9;
        } else {
            v10 = as_f32(a5);
            v11 = *(uint32_u *)&g_14abbef40;
            v12 = a3 * 3.28084f;
            *(float_u *)local_1e8 = v10 * 4.3744535f;
            v13 = v_fmul32x4(v6, u128(0x3ca3d70b3ca3d70b, 0x3ca3d70b3ca3d70b));
            v14 = (float)v11 * 0.002f;
            v15 = (uint128_t)as_u32(v14 + *(float_u *)&g_148fef350);
            local_128 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
            v16 = sub_140f56460(&local_128);
            v17 = (uint128_t)as_u32(v14 + *(float_u *)&g_148fef354);
            local_138 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13);
            v18 = sub_140f56460(&local_138);
            v19 = (uint128_t)as_u32(v14 + *(float_u *)&g_148fef358);
            local_148 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13);
            local_1b8 = sub_140f56460(&local_148);
            v20 = (uint128_t)as_u32(v14 + *(float_u *)&g_148fef35c);
            local_158 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13);
            v21 = sub_140f56460(&local_158);
            local_198 = v6;
            local_e8 = v6;
            v22 = sub_140f56410(&local_e8);
            v23 = a6;
            *(uint128_t *)local_1a8 = v21;
            v24 = v_shuffle32x4(insert128(0x3db32d77, as_u32(f32_fma(v10, 0.08748906f, -0.5f)), 0, 32), v23, 0, 4, 2, 3);
            v25 = v_fcmp_uge32x4(v24, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v26) + as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22)) * 8.0f));
            v28 = ~insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v27)), 0, 32);
            if (__builtin_expect(!!(1000.0f >= v8 || v8 >= 2000.0f), 0)) {
                v29 = as_f32((uint32_t)local_1b8);
                sub_140f563f0(v4, v8, v28, *(uint32_u *)local_1e8, v12, v3, v2, f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), as_f32((uint32_t)v18)), f32_max_x86(as_f32((uint32_t)v21 ^ 0x80000000), as_f32((uint32_t)v21)), f32_max_x86(as_f32((uint32_t)v16 ^ 0x80000000), as_f32((uint32_t)v16)), f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29));
            } else {
                v30 = as_f32((uint32_t)local_1b8);
                v31 = *(uint32_u *)local_1e8;
                *(uint128_t *)local_178 = 0;
                local_188 = 0;
                v32 = f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30);
                v33 = f32_max_x86(as_f32((uint32_t)v16 ^ 0x80000000), as_f32((uint32_t)v16));
                *(float_u *)local_1c8 = v32;
                v34 = f32_max_x86(as_f32((uint32_t)v21 ^ 0x80000000), as_f32((uint32_t)v21));
                v35 = f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), as_f32((uint32_t)v18));
                *(float_u *)local_1d8 = v33;
                sub_140f563f0(v4, 1000.0f, v28, v31, v12, local_178, &local_188, v35, v34, v33, v32);
                local_f8 = 0;
                local_108 = 0;
                sub_140f563f0(v4, 2000.0f, v28, v31, v12, &local_f8, &local_108, v35, v34, *(uint32_u *)local_1d8, *(uint32_u *)local_1c8);
                v36 = *(uint128_t *)local_178;
                v37 = (uint128_t)as_u32(f32_fma(v8, 0.001f, -1.0f));
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                *(uint128_t *)v3 = v_fmuladd32x4(v38, v_fsub32x4(local_f8, v36), v36);
                v39 = local_188;
                *(uint128_t *)v2 = v_fmuladd32x4(v38, v_fsub32x4(local_108, v39), v39);
            }
            *(uint128_t *)v3 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), *(uint128_u *)v3);
            *(uint128_t *)v2 = v_fmul32x4(*(uint128_t *)v2, u128(0x42a0000042a00000, 0x42dc000042a00000));
            if (!(!(1.0f > as_f32((uint32_t)v28)))) {
                v42 = a1->f0x68_32;
                *(uint128_t *)local_1e8 = v42;
            } else {
                if (__builtin_expect(!!(as_f32((uint32_t)v28) >= 2.0f), 1)) {
                    v40 = a1->f0x6c_32;
                    *(uint128_t *)local_1e8 = v40;
                } else {
                    v41 = a1->f0x68_f32;
                    *(uint128_t *)local_1e8 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v28) + -1.0f, a1->f0x6c_f32 - v41, v41));
                }
            }
            v43 = (uint128_t)as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v16));
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 3.1415927f);
            v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v47 = v_sitof32x4(v46);
            v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
            v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v46 & u128(0x100000001, 0x100000001);
            v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
            v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
            v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint128_t *)local_1c8 = v55;
            *(uint128_t *)local_1d8 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
            v56 = (uint128_t)as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v18));
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 3.1415927f);
            v59 = v_ftosi_rtz32x4(v_fadd32x4((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v57));
            v60 = v_sitof32x4(v59);
            v61 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v60, v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
            v62 = v_fmul32x4(v61, v61);
            v63 = v_fmuladd32x4(v_fmul32x4(v61, v62), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
            v64 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = v59 & u128(0x100000001, 0x100000001);
            v66 = v_select32x4(v_eq32x4(v65, 0), v63, v64);
            v67 = v_select32x4(v_sub32x4(0, v65), v63, v64);
            v68 = as_f32((uint32_t)local_1b8);
            v69 = (uint128_t)as_u32(v68 + v68);
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = (uint128_t)as_u32(3.1415927f * v68);
            v72 = v_ftosi_rtz32x4(v_fadd32x4(v70, (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v73 = v_sitof32x4(v72);
            v74 = v72 & u128(0x100000001, 0x100000001);
            v75 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v71, v71, 0, 0, 0, 0)));
            v76 = v_fmul32x4(v75, v75);
            v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v78 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
            v79 = v_select32x4(v_eq32x4(v74, 0), v78, v77);
            v80 = v_select32x4(v_sub32x4(0, v74), v78, v77);
            v81 = *(uint32_u *)local_1e8;
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            *(uint128_t *)v3 = v_fmul32x4(v82, *(uint128_u *)v3);
            *(uint128_t *)v2 = v_fmul32x4(v82, *(uint128_u *)v2);
            v83 = *(uint128_t *)v3;
            v84 = v_fmul32x4(v83, *(uint128_u *)local_1d8);
            v85 = v_fmul32x4(v83, *(uint128_u *)local_1c8);
            v86 = v_shuffle32x4(v84, v84, 3, 2, 5, 7);
            v87 = v_fsub32x4(v86, v85);
            v88 = v_shuffle32x4(insert128(v83, (uint64_t)v_fadd32x4(v85, v86), 64, 64), v87, 0, 1, 6, 3);
            v89 = v_shuffle32x4(v88, v88, 0, 2, 7, 7);
            v90 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v59, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v89);
            v91 = v_fmul32x4(v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v89);
            v92 = v_shuffle32x4(v90, v90, 2, 3, 4, 7);
            v93 = v_fsub32x4(v92, v91);
            v94 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v92, v91), v87, 1, 3), v93, 0, 2, 4, 5);
            v95 = v_fmul32x4(v94, v_select32x4(v_eq32x4(v_sub32x4(v72, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v96 = v_fmul32x4(v94, v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v97 = v_shuffle32x4(v95, v95, 1, 0, 7, 7);
            v98 = v_fadd32x4(v97, v96);
            v99 = local_198;
            *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v97, v96), v98, 0, 4, 1, 5), v_shuffle32x4(v93, v98, 0, 1, 5, 7), 2, 1, 4, 6);
            v100 = *(uint32_u *)local_1a8;
            *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)v2);
            *(uint128_t *)v3 = v_fmul32x4(u128(0x3e9c0ebf3e9c0ebf, 0x3e9c0ebf3e9c0ebf), *(uint128_u *)v3);
            *(uint64_u *)&local_178[16] = 0;
            *(uint64_u *)local_178 = 0x3f800000;
            local_118 = v99;
            *(uint16_u *)&local_178[8] = 0;
            *(uint8_t *)&local_178[10] = 0;
            sub_144f9e2b0(&local_188, &local_118, local_178);
            v101 = v_shuffle32x4(0, local_188, 4, 5, 2, 7);
            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v106 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v106)) & 7) == 0) {
                v9 = 0;
                *(uint128_t *)v3 = v9;
            } else {
                v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
                v108 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
                v109 = v_fmuladd32x4(v108, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v107, 0x3f800000));
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = rsqrtps(v112);
                v114 = v3->f0x8_32;
                v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                v116 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 1, 2, 4, 7), v108));
                v117 = v3->f0x0_32;
                v118 = v3->f0x4_32;
                *(uint128_t *)v3 = v_fmuladd32x4(v116, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v115, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                v119 = v2->f0x0_32;
                v120 = v2->f0x4_32;
                v121 = v2->f0x8_32;
                v9 = v_fmuladd32x4(v116, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v115, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            }
        }
    } else {
        v9 = 0;
        *(uint128_t *)v3 = v9;
    }
    *(uint128_t *)v2 = v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v3 = 0;
        v9 = *(uint128_t *)v2;
    }
    v122 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if (__builtin_expect(!!((v122 & 7) != 0), 0)) {
        *(uint128_t *)v2 = 0;
    }
    return v122;
}

void sub_140f563f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    sub_140f566d0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); return;
}

float sub_140f56400(float a1)
{
    return a1 * 8.2021f;
}

float sub_140f56410(void *a1)
{
    uint128_t local_38;
    uint8_t local_28[32];

    local_38 = *(uint128_t *)a1;
    sub_14067d060(local_28, &local_38);
    return f32_max_x86(*(float_u *)&local_28[28], f32_max_x86(*(float_u *)&local_28[24], f32_max_x86(*(float_u *)&local_28[20], f32_max_x86(*(float_u *)&local_28[16], 0.0f))));
}

float sub_140f56460(void *a1)
{
    uint128_t v1, v3, v4, v10, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38;
    float v2;
    uint32_t v5, v7, v9;
    int32_t v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a1;
    v2 = f32_round_floor(as_f32((uint32_t)v1));
    v3 = insert128(v1, as_u32(v2), 0, 32);
    v4 = v_fround_rdn32x4(v_shuffle32x4(v1, v1, 1, 2, 6, 7));
    v5 = f32_to_i32_trunc(v2);
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1952) - 1;
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v4));
    v8 = v6 < 255 ? v6 : 255;
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    v10 = v_fsub32x4(v1, v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v3, 0, 1, 2, 4));
    v12 = (v7 + 1) & v8;
    v11 = v7 & v8;
    v13 = (v9 + 1) & v8;
    v14 = v8 & v9;
    v15 = *(uint32_u *)(g_1461edf60 + ((uint64_t)(v5 & v8) << 2));
    v16 = *(uint32_u *)(g_1461edf60 + ((uint64_t)((v5 + 1) & v8) << 2));
    v17 = *(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v15 + v12) << 2));
    v18 = *(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v12 + v16) << 2));
    v19 = *(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v11 + v15) << 2));
    v20 = *(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v11 + v16) << 2));
    v21 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v10, v10), v10), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc1700000c1700000, 0xc1700000c1700000)), u128(0x4120000041200000, 0x4120000041200000)));
    v22 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0x80000000, 0xbf80000080000000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v17 + v14) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0xbf800000, 0xbf80000080000000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v13 + v17) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0xbf800000, 0x8000000080000000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v13 + v19) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v19 + v14) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v22, 0, 2, 4, 6), v_shuffle32x4(v26, v22, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v25, 0, 2, 4, 6), v_shuffle32x4(v27, v25, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0xbf800000, 0x80000000bf800000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v13 + v20) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v18 + v13) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0x80000000, 0xbf800000bf800000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v18 + v14) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, u128(0x80000000, 0x80000000bf800000)), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + ((int64_t)(int32_t)(v14 + v20) << 2)) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = (uint32_t)v21;
    v36 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(v_fadd32x4(v_shuffle32x4(v34, v31, 0, 2, 4, 6), v_shuffle32x4(v34, v31, 1, 3, 5, 7)), v28), v28);
    v37 = v_shuffle32x4(v36, v36, 2, 0, 6, 7);
    v38 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v36, v36, 3, 1, 6, 7), v37), v_shuffle32x4(v21, v21, 1, 1, 3, 3), v37);
    return f32_fma(as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)));
}

void sub_140f566d0(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v4, v11, v15, v27, v28;
    void *v2, *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v30, v31;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = as_f32(a5);
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = 1.0f / a1;
    v5 = insert128(0x3f800000, as_u32(v4), 0, 32);
    *(uint128_t *)local_c8 = 0;
    *(uint128_t *)local_d8 = 0;
    sub_140f569c0(a2, a3, a4, local_d8, local_c8);
    v6 = (uint128_t)as_u32(a1);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), *(uint128_u *)local_c8);
    v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v11 = as_f32((uint32_t)v10) * as_f32(a8);
    v12 = insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10) * 0.63661975f) * *(float_u *)&local_d8[4] * f32_fma(v11, 0.25f, 1.0f) / f32_fma(v11, f32_fma(v11, 0.1987f, 1.357f), 1.0f)), 0, 32);
    v13 = insert128(0x3f800000, as_u32(f32_sqrt(v4 * 0.8f)), 0, 32);
    v14 = powf(0.7853982f / v1, 0.16666667f);
    v15 = *(float_u *)&local_c8[8];
    v16 = powf(v15 + v15, 0.33333334f);
    v17 = a11;
    v18 = a10;
    v19 = v_shuffle32x4(v5, v14, 0, 4, 2, 3);
    v20 = v_fadd32x4(v9, v9);
    v21 = v_shuffle32x4(v_shuffle32x4(v18, v13, 0, 4, 2, 3), v17, 0, 1, 4, 3);
    v22 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
    v23 = v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 2, 3), v_shuffle32x4(v20, v20, 2, 0, 6, 7));
    v24 = v_fmul32x4(v23, v23);
    v25 = *(uint32_u *)&local_d8[8];
    v26 = v_fdiv32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, (uint128_t)*(uint32_u *)local_d8, 0, 4, 2, 3), v_fmuladd32x4(v24, u128(0x3eadfa443eadfa44, 0x3eadfa443eadfa44), v_fmuladd32x4(v23, u128(0x402fdbf5402fdbf5, 0x402fdbf5402fdbf5), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_fsqrt32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 6, 7), u128(0x3f22f9833f22f983, 0x3f22f9833f22f983)))), v_fmuladd32x4(v24, v_fmuladd32x4(v23, u128(0x3e1d97f63e1d97f6, 0x3e1d97f63e1d97f6), u128(0x3ffcd9e83ffcd9e8, 0x3ffcd9e83ffcd9e8)), v_fmuladd32x4(v23, u128(0x403fbb30403fbb30, 0x403fbb30403fbb30), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    v27 = v4 * v1;
    v28 = v27 * 1.2732395f;
    v29 = v_shuffle32x4(insert128(0x3f800000, as_u32(v27 * 0.9549296f), 0, 32), insert128(0x3f800000, as_u32(v28), 0, 32), 0, 1, 4, 3);
    v30 = v_shuffle32x4(v26, v26, 1, 1, 4, 5);
    v31 = (uint128_t)as_u32(as_f32((uint32_t)v16) * (v28 * as_f32(a9) + 1.0f));
    *(uint128_t *)v3 = insert128(v_shuffle32x4(v30, v12, 0, 4, 2, 3), (uint64_t)v26, 64, 64);
    *(uint128_t *)v2 = v_fdiv32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 1, 4, 4), v22), v_shuffle32x4(v30, v25, 0, 4, 2, 3)), v_shuffle32x4(v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 1, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0, 5, 2, 3));
    return;
}

void sub_140f569c0(uint128_t a1, uint128_t a2, float a3, struct s_140f569c0_3 *a4, uint64_t a5)
{
    struct s_140f569c0_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6;
    uint128_t v7, v8, v9;

    v1 = (struct s_140f569c0_32 *)a5;
    if (__builtin_expect(!!(!(1000.0f >= as_f32((uint32_t)a1))), 0)) {
        if (!(as_f32((uint32_t)a1) >= 2000.0f)) {
            return;
        }
        v2 = (uint32_t)sub_140f56ac0(a1, a2);
        a4->f0x8_32 = v2;
        a4->f0x4_32 = v2;
        a4->f0x0_32 = v2;
        v1->f0x4_64 = 0x449c4000451c4000;
        v3 = 1250.0f;
    } else {
        v4 = a3 * 0.1f;
        v5 = f32_fma(as_f32((uint32_t)a1), 0.000823f, 0.177f);
        a4->f0x8_f32 = v4;
        v6 = v4 * as_f32((uint32_t)as_u128(powf(v5, -0.4f)));
        a4->f0x0_f32 = v6;
        a4->f0x4_f32 = v6;
        v7 = powf(v5, -1.2f);
        v8 = (uint32_t)a1;
        v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, 0x3f00000000000000, 0, 5, 6, 7));
        v1->f0x4_64 = v9;
        v3 = as_f32((uint32_t)v9) * 0.5f;
    }
    v1->f0x0_32 = as_u32(v3);
    return;
}

float sub_140f56ac0(float a1, float a2)
{
    float v1, v2, v5, v6, v8, v10, v11, v12, v13, v14, v15;
    int32_t v3, v4;
    uint64_t v7, v9;
    uint32_t v16;

    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(39000.0f, a1) * 0.001f));
    v2 = f32_round_floor(v1);
    v3 = f32_to_i32_trunc(f32_round_ceil(v1));
    v4 = f32_to_i32_trunc(v2);
    v5 = v1 - v2;
    v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(3.0f, a2)));
    v7 = (int64_t)v4 << 2;
    v8 = *(float_u *)(g_146514600 + v7);
    v9 = (int64_t)(v3 > 39 ? v4 : v3) << 2;
    v10 = *(float_u *)(g_146514740 + v9);
    v11 = *(float_u *)(g_1465146a0 + v9);
    v12 = *(float_u *)(g_146514740 + v7);
    v13 = f32_fma(v5, *(float_u *)(g_146514600 + v9) - v8, v8);
    v14 = *(float_u *)(g_1465146a0 + v7);
    if (__builtin_expect(!!(!(v6 >= 0.0f) || !(1.0f > v6)), 0)) {
        v15 = f32_fma(v5, v11 - v14, v14);
        if (__builtin_expect(!!(!(v6 >= 1.0f) || !(2.0f > v6)), 1)) {
            if (!(v6 >= 2.0f) || !(3.0f >= v6)) {
                v16 = 0;
            } else {
                v16 = as_u32(f32_fma(v6 + -2.0f, v12 - v15 + (v10 - v12) * v5, v15));
            }
        } else {
            v16 = as_u32(f32_fma(v6 + -1.0f, v15 - v13, v13));
        }
    } else {
        v16 = as_u32(v13 * v6);
    }
    return as_f32(v16);
}
