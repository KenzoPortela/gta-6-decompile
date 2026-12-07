#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530baf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/frontend/frontend_140590b00.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/peds/peds_1450b8f40.h"

int8_t sub_14530baf0(struct s_14530baf0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v23, v24, v25, v26, v27;
    uint64_t v11, v15, v18, v20, v22;
    uint32_t v12, v17, v19;
    struct s_14530bd90_3 *v13;
    void *v14, *v21;
    uint32_t v16;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_t *)a3 = 0;
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a1 + 1104);
    v3 = *(uint128_t *)((void *)a1 + 1088);
    v4 = *(uint128_t *)((void *)a1 + 1120);
    v5 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 1136));
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v5;
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 1056), v9) & v_fcmp_ole32x4(v9, *(uint128_u *)((void *)a1 + 1072))) & 7) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x0_32 == 4), 0)) {
        v10 = *(uint128_t *)((void *)a1 + 16);
        local_98 = *(uint128_t *)((void *)a1 + 64);
        local_88 = v10;
        local_a8 = v1;
        v11 = sub_140590b00(&local_88, &local_98, &local_a8, (void *)a1 + 80, a3);
        return v11;
    }
    v12 = a1->f0x418_32;
    local_d8 = (uint64_t)a3;
    local_d0 = a4;
    if (v12 < 1) {
        return 0;
    }
    v13 = (void *)a1 + 80;
    v14 = (void *)a1 + 240;
    local_e0 = (uint64_t)v13;
    v15 = (uint32_t)v12;
    for (;;) {
        v16 = a1->f0x414_32;
        if (__builtin_expect(!!((uint32_t)v15 != a1->f0x418_32), 0)) {
            v17 = v15 + v16 + 1;
            v18 = (int64_t)v17 * 1717986919;
            v13 = v14 + (int64_t)(int32_t)(v17 - ((uint32_t)((int64_t)v18 >> 34) + (uint32_t)(v18 >> 63)) * 10) * 80;
        }
        v19 = v16 + (uint32_t)v15;
        local_c8 = 0;
        v20 = (int64_t)v19 * 1717986919;
        local_b8 = *(uint128_t *)a2;
        v21 = v14 + (int64_t)(int32_t)(v19 - ((uint32_t)((int64_t)v20 >> 34) + (uint32_t)(v20 >> 63)) * 10) * 80;
        if ((uint8_t)sub_14530bd90(a1, &local_b8, v21, v13, &local_c8) != 0) {
            *(uint128_t *)local_d8 = local_c8;
            v22 = local_d0;
            v23 = v_fsub32x4(*(uint128_t *)((void *)v13 + 48), *(uint128_u *)(v21 + 48));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            *(uint128_t *)v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            return (v22 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)v15 > 1) {
            v15 = (uint32_t)v15 - 1;
            v13 = (struct s_14530bd90_3 *)local_e0;
        } else {
            break;
        }
    }
    return 0;
}

int8_t sub_14530bd90(struct s_14530bd90_0 *a1, void *a2, struct s_14530bd90_2 *a3, struct s_14530bd90_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v60, v63, v67, v68, v69, v70, v71, v72, v73,
        v76, v77, v78, v79, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v147, v150, v152, v154,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v198, v199, v200, v201, v202, v203, v205;
    uint32_t v3;
    bool v8;
    float v22, v27, v28, v29, v38, v53, v54, v58, v59, v61, v62, v64, v65, v66, v74, v75, v81, v83, v92,
        v123, v124, v125, v126, v148, v149, v151, v153, v156, v157, v158, v160, v181, v196, v204;
    void *v146;
    uint64_t v155, v159, v161, v182;
    int32_t v197;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)((void *)a3 + 48);
    v2 = *(uint128_t *)((void *)a4 + 48);
    v3 = a1->f0x0_32;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v3 == 4;
    if (__builtin_expect(!!((v8 | !(0.1f > as_f32((uint32_t)v7))) != 1), 0)) {
        return 0;
    }
    v9 = rsqrtps(v7);
    v10 = *(uint128_t *)((void *)a3 + 16);
    *(uint128_t *)local_2e8 = v1;
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v11, v4), v10);
    v13 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_138 = v13;
    local_128 = v12;
    sub_14530cda0(a1, &local_e8, &local_128, &local_138, a3);
    local_158 = v13;
    local_148 = v12;
    sub_14530cda0(a1, &local_f8, &local_148, &local_158, a4);
    v14 = local_f8;
    v15 = local_e8;
    v16 = *(uint128_t *)a2;
    v17 = v_fsub32x4(v15, v14);
    v18 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32(rsqrtss((uint32_t)v21));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(v22 * v22 * as_f32((uint32_t)v21), -0.5f, 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32);
    v24 = v_fsub32x4(v16, v18);
    v25 = v_shuffle32x4(v_fmul32x4(v12, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v8) {
        v27 = a3->f0x44_f32;
    } else {
        v27 = 0.0f;
    }
    v28 = as_f32((uint32_t)v23) * 0.5f;
    local_228 = u128(0x8000000080000000, 0x8000000080000000);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29) > v27 + v28), 0)) {
        return 0;
    }
    local_268 = v7;
    v30 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    *(float_u *)local_2a8 = v28;
    *(uint128_t *)local_278 = v11;
    local_2c8 = v23;
    local_238 = v10;
    local_248 = v18;
    local_2b8 = v31;
    local_258 = v30;
    local_288 = v16;
    v32 = v_fmuladd32x4(v31, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v30, 0x3f800000));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    local_298 = v12;
    v37 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0x3f800000);
    v38 = as_f32((uint32_t)local_2c8);
    v39 = v_shuffle32x4(v_fmul32x4(v24, v37), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v25, 0, 2, 4, 6), v_shuffle32x4(v40, v25, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v39, v25, 0, 2, 4, 6), v_shuffle32x4(v39, v25, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v_fneg32x4(v18)));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v37);
    local_168 = v49;
    sub_14530cd00(a1, &local_108, a3, &local_168);
    local_2d8 = v49;
    local_178 = v49;
    sub_14530cd00(a1, &local_118, a4, &local_178);
    v50 = v_fsub32x4(*(uint128_t *)local_2e8, local_108);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    v55 = v_fsub32x4(v2, local_118);
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    v60 = v_fmul32x4(v43, v43);
    v61 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53));
    v62 = f32_fma(as_f32((uint32_t)-(int32_t)(0.0f < v38) & as_u32((v29 + *(float_u *)local_2a8) / v38)), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58)) - v61, v61);
    v63 = v_shuffle32x4(v60, v60, 0, 2, 4, 6);
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v66 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64));
    if (v66 > v62) {
        return 0;
    }
    v67 = local_238;
    *(uint128_t *)local_2a8 = v60;
    if (!v8) {
        v68 = local_298;
        local_198 = v68;
        v69 = local_288;
        local_188 = v69;
        v70 = local_248;
        local_1a8 = v70;
        local_1b8 = v67;
        local_1c8 = *(uint128_t *)local_2e8;
        v71 = local_2c8;
        if (__builtin_expect(!!((uint8_t)sub_14530d250(&local_188, &local_198, &local_1a8, v71, &local_1b8, &local_1c8) != 0), 0)) {
            return 0;
        }
        v72 = *(uint128_t *)((void *)a4 + 16);
        local_1d8 = v69;
        local_1e8 = v68;
        local_1f8 = v70;
        local_208 = v72;
        local_218 = v2;
        if (__builtin_expect(!!((uint8_t)sub_14530d250(&local_1d8, &local_1e8, &local_1f8, v71, &local_208, &local_218) != 0), 1)) {
            return 0;
        }
    }
    v73 = local_228;
    v74 = as_f32((uint32_t)local_268);
    v75 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(v74 * *(float_u *)local_278));
    if (!(v75 > 0.0f)) {
        v76 = 0;
    } else {
        v77 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_288, *(uint128_u *)local_2e8), local_298), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v73 ^ v79;
        v76 = insert128(v80, as_u32(f32_max_x86(as_f32((uint32_t)v80), as_f32((uint32_t)v79)) / v75), 0, 32);
    }
    v81 = v66 / v62;
    if (!(v81 > 1.0f) && !(0.0f > v81) && v62 > 0.0f) {
        if (!(as_f32((uint32_t)v76) > 1.0f) && !(0.0f > as_f32((uint32_t)v76))) goto L_b16;
    }
    v76 = insert128(v76, (uint32_t)-(int32_t)!(as_f32((uint32_t)v76) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v76))), 0, 32);
    if (!(v62 > 0.0f)) {
        v81 = 1.0f;
    } else {
        v81 = as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81)));
    }
L_b16:
    v82 = v73 ^ local_258;
    if (__builtin_expect(!!(v3 != 5), 0)) {
        v83 = 1.0f - v81;
        if (v3 > 4) {
            *(float_u *)local_2e8 = v83;
            v84 = 0;
            goto L_b20;
        }
        switch ((uint64_t)v3) {
        case 0:
            v85 = local_2d8;
            *(float_u *)local_2e8 = f32_fma(-v81, v81 * v81, 1.0f);
            v86 = v_fmuladd32x4(v82, v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), local_2b8));
            v87 = *(uint32_u *)sub_14066c890(a1);
            v84 = v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v86);
            goto L_b20;
        case 1:
            v88 = *(uint128_t *)((void *)a4 + 16);
            v89 = local_2d8;
            v90 = (uint32_t)v76;
            *(float_u *)local_2e8 = v83;
            v91 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fsub32x4(v88, v67), v67);
            v92 = f32_fma(-v83, 1.5707964f, 1.5707964f);
            v93 = (uint128_t)as_u32(v92 * 0.31830987f);
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = (uint128_t)as_u32(v92 * 0.5f);
            v96 = (v73 & v94) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v97 = v_ftosi_rtz32x4(v_fadd32x4(v94, v96));
            v98 = v_sitof32x4(v97);
            v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v95, v95, 0, 0, 0, 0)));
            v100 = v_fmul32x4(v99, v99);
            v101 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
            v102 = v97 & u128(0x100000001, 0x100000001);
            v103 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v104 = v_select32x4(v_eq32x4(v102, 0), v101, v103);
            v105 = v_select32x4(v_sub32x4(0, v102), v101, v103);
            v106 = v_select32x4(v_eq32x4(v_sub32x4(v97, v_eq32x4(v96, v96)) & u128(0x200000002, 0x200000002), 0), v105, v73 ^ v105);
            v107 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v73 ^ v104), v_fmuladd32x4(v82, v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), local_2b8))), v106, 0, 1, 2, 7);
            v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
            v109 = v_fneg32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7));
            v110 = v_fmuladd32x4(v109, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v108, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
            v111 = v_fadd32x4(v110, v110);
            v84 = v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v106, v106, 3, 3, 7, 7), v91), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v108)));
            goto L_b20;
        case 2: case 3:
            break;
        case 4:
            v112 = v_shuffle32x4(0, *(uint128_u *)local_2a8, 4, 5, 6, 3);
            *(float_u *)local_2e8 = v83;
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            v116 = a3->f0x4c_32;
            v84 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v43), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
            goto L_b20;
        default:
            __unreachable();
        }
    }
    v117 = (uint32_t)v76;
    v118 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)a4 + 16), v67), v67);
    v119 = local_2d8;
    v120 = v_fmuladd32x4(v82, v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 2, 4, 7), local_2b8));
    v121 = sub_1450b9cb0(a1, a4->f0x40_32);
    v122 = sub_1450b9cb0(a1, a3->f0x40_32);
    v123 = a1->f0x40_f32;
    v124 = f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v121) - as_f32((uint32_t)v122), as_f32((uint32_t)v122));
    if (v3 == 3) {
        v125 = v123;
    } else {
        v125 = 1.0f;
    }
    *(float_u *)local_2e8 = f32_fma(-v81, v123, 1.0f);
    v126 = v81 * 1.5707964f * (v125 * v124);
    v127 = (uint128_t)as_u32(v126 * 0.31830987f);
    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
    v129 = (uint128_t)as_u32(v126 * 0.5f);
    v130 = (v73 & v128) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v131 = v_ftosi_rtz32x4(v_fadd32x4(v128, v130));
    v132 = v_sitof32x4(v131);
    v133 = v_fmuladd32x4(v132, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v129, v129, 0, 0, 0, 0)));
    v134 = v_fmul32x4(v133, v133);
    v135 = v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v133);
    v136 = v131 & u128(0x100000001, 0x100000001);
    v137 = v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v138 = v_select32x4(v_eq32x4(v136, 0), v135, v137);
    v139 = v_select32x4(v_sub32x4(0, v136), v135, v137);
    v140 = v_select32x4(v_eq32x4(v_sub32x4(v131, v_eq32x4(v130, v130)) & u128(0x200000002, 0x200000002), 0), v139, v73 ^ v139);
    v141 = v_shuffle32x4(v_fmul32x4(v120, v_select32x4(v_eq32x4(v131 & u128(0x200000002, 0x200000002), 0), v138, v73 ^ v138)), v140, 0, 1, 2, 7);
    v142 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
    v143 = v_fneg32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7));
    v144 = v_fmuladd32x4(v143, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v142, v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
    v145 = v_fadd32x4(v144, v144);
    v84 = v_fadd32x4(v_fmuladd32x4(v145, v_shuffle32x4(v140, v140, 3, 3, 7, 7), v118), v_fmuladd32x4(v143, v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7), v142)));
L_b20:
    v146 = (void *)a5;
    v147 = sub_1450b9cb0(a1, a3->f0x40_32);
    v148 = a3->f0x4c_f32;
    v149 = as_f32((uint32_t)sub_1450b9e30(v3, v147)) * v148;
    v150 = sub_1450b9cb0(a1, a4->f0x40_32);
    v151 = a4->f0x4c_f32;
    v152 = sub_1450b9e30(v3, v150);
    v153 = f32_fma(-f32_fma(-v151, as_f32((uint32_t)v152), v149), as_f32((uint32_t)v76), v149);
    v154 = insert128(v76, as_u32(v153), 0, 32);
    if (__builtin_expect(!!(*(uint8_t *)&g_14999f060 == 1), 1)) {
        v155 = *(uint64_u *)&g_146df5b88;
        v156 = *(float_u *)&g_14999f064;
        local_2c8 = v154;
        v157 = v156 * -0.017453292f;
        v158 = v156 * 1.0652969e-6f;
        v159 = (uint64_t)(uint32_t)v155 * 0x5cdcfaa7 + (v155 >> 32);
        v160 = f32_fma(v158, (float)(int32_t)((uint32_t)v159 & 0x7fff), v157);
        v161 = (uint64_t)(uint32_t)v159 * 0x5cdcfaa7 + (v159 >> 32);
        v162 = (uint128_t)as_u32(v160 * 0.5f);
        v163 = (uint128_t)as_u32(v160 * 0.31830987f);
        v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v165 = v_ftosi_rtz32x4(v_fadd32x4(v164, (v73 & v164) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v166 = v_sitof32x4(v165);
        v167 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v166, v_fmuladd32x4(v166, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v162, v162, 0, 0, 0, 0)));
        v168 = v_fmul32x4(v167, v167);
        v169 = v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v167);
        v170 = v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v171 = v165 & u128(0x100000001, 0x100000001);
        v172 = v_select32x4(v_eq32x4(v171, 0), v169, v170);
        v173 = v_select32x4(v_sub32x4(0, v171), v169, v170);
        v174 = v_eq32x4(v165 & u128(0x200000002, 0x200000002), 0);
        v175 = v_select32x4(v_eq32x4(v_sub32x4(v165, v_eq32x4(v174, v174)) & u128(0x200000002, 0x200000002), 0), v173, v173 ^ v73);
        v176 = v_shuffle32x4(v_fmul32x4(v_select32x4(v174, v172, v172 ^ v73), local_2d8), v175, 0, 1, 2, 7);
        v177 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
        v178 = v_fneg32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7));
        v179 = v_fmuladd32x4(v178, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v177, v_shuffle32x4(v84, v84, 2, 0, 5, 7)));
        v180 = v_fadd32x4(v179, v179);
        v181 = f32_fma(v158, (float)(int32_t)((uint32_t)v161 & 0x7fff), v157);
        v182 = (uint64_t)(uint32_t)v161 * 0x5cdcfaa7 + (v161 >> 32);
        v183 = (uint128_t)as_u32(v181 * 0.31830987f);
        v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v185 = (uint128_t)as_u32(v181 * 0.5f);
        v186 = v_ftosi_rtz32x4(v_fadd32x4(v184, (v184 & v73) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v187 = v_sitof32x4(v186);
        v188 = v_fmuladd32x4(v187, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v187, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v185, v185, 0, 0, 0, 0)));
        v189 = v_fmul32x4(v188, v188);
        v190 = v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v191 = v_fmuladd32x4(v_fmul32x4(v189, v188), v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v188);
        v192 = v186 & u128(0x100000001, 0x100000001);
        v193 = v_select32x4(v_eq32x4(v192, 0), v191, v190);
        v194 = v_select32x4(v_sub32x4(0, v192), v191, v190);
        v195 = v_fadd32x4(v_fmuladd32x4(v180, v_shuffle32x4(v175, v175, 3, 3, 7, 7), v84), v_fmuladd32x4(v178, v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7), v177)));
        v196 = as_f32((uint32_t)local_2c8);
        v197 = (uint32_t)v182 & 0x7fff;
        *(uint64_u *)&g_146df5b88 = v182;
        v198 = v_select32x4(v_eq32x4(v_sub32x4(v186, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v194, v194 ^ v73);
        v199 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v186 & u128(0x200000002, 0x200000002), 0), v193, v193 ^ v73), local_298), v198, 0, 1, 2, 7);
        v200 = v_shuffle32x4(v199, v199, 1, 2, 4, 7);
        v201 = v_fneg32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7));
        v202 = v_fmuladd32x4(v201, v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v200));
        v203 = v_fadd32x4(v202, v202);
        v204 = *(float_u *)&g_14999f068;
        v153 = v196 * f32_fma((float)v197, v204 * 6.103702e-5f, 1.0f - v204);
        v84 = v_fadd32x4(v_fmuladd32x4(v203, v_shuffle32x4(v198, v198, 3, 3, 7, 7), v195), v_fmuladd32x4(v201, v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7), v200)));
    }
    v205 = (uint128_t)as_u32(v153 * *(float_u *)local_2e8);
    *(uint128_t *)v146 = v_fmul32x4(v84, v_shuffle32x4(v205, v205, 0, 0, 0, 0));
    return 1;
}

void sub_14530cd00(struct s_14530cd00_0 *a1, void *a2, struct s_14530cd00_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a4;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a3 + 32)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = atan2f(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v7 = sub_1450b9cb0(a1, a3->f0x40_32);
    v8 = (uint32_t)sub_1450b9dd0(a1->f0x0_32, v7);
    v9 = v_fmul32x4((uint128_t)a3->f0x44_64, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    sub_14530cfd0(a2, a3, v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3), (uint32_t)v6 ^ 0x80000000);
    return;
}

void sub_14530cda0(struct s_14530cda0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14530cda0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23;
    float v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14530cda0_32 *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)((void *)v1 + 16);
    v5 = *(uint128_t *)((void *)v1 + 48);
    local_a8 = v3;
    local_98 = v2;
    local_b8 = v4;
    local_c8 = v5;
    sub_14530cf70(&local_78, &local_98, &local_a8, &local_b8, &local_c8);
    v6 = local_78;
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v8 = *(uint128_t *)v1;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)((void *)v1 + 32)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = -1.5707964f - as_f32((uint32_t)as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))));
    v19 = sub_1450b9cb0(a1, v1->f0x40_32);
    v20 = (uint32_t)sub_1450b9dd0(a1->f0x0_32, v19);
    v21 = v_fmul32x4((uint128_t)v1->f0x44_64, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    sub_14530cfd0(&local_88, v1, v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3), v18);
    v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, v3), v2), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v3);
    return;
}

void sub_14530cf70(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a5), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a4);
    return;
}

void sub_14530cfd0(void *a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1, v5, v6, v7, v8, v9;
    uint128_t v2, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    bool v4;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a2 + 16);
    v4 = f32_unordered(a3, a4);
    if (__builtin_expect(!!(f32_lessgreater(a3, a4) || v4), 0)) {
        v5 = a4 * as_f32((uint32_t)as_u128(cosf(v1)));
        v6 = a3 * as_f32((uint32_t)as_u128(sinf(v1)));
        v7 = f32_fma(v5, v5, v6 * v6);
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = a4 * a3 * (v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f));
    } else {
        v9 = a3;
    }
    v10 = (uint128_t)as_u32(v1 * 0.31830987f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (uint128_t)as_u32(v1 * 0.5f);
    v13 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v11, v13));
    v15 = v_sitof32x4(v14);
    v16 = v14 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_fmuladd32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v18, v17), v17);
    v21 = v_select32x4(v_sub32x4(0, v16), v20, v19);
    v22 = v_select32x4(v_eq32x4(v16, 0), v20, v19);
    v23 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_shuffle32x4(v_fmul32x4(v3, v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000))), v23, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v26 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v28 = v_fadd32x4(v27, v27);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v2), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25))), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    return;
}

int8_t sub_14530d250(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13;
    float v6, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a6;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v3), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = v_fsub32x4(*(uint128_t *)a1, v3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_fma(a4, 0.5f, -f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), 0)) {
        v11 = *(uint128_t *)a5;
        local_68 = v1;
        local_58 = v2;
        local_78 = v11;
        local_88 = v3;
        sub_14530cf70(&local_48, &local_58, &local_68, &local_78, &local_88);
        v12 = v_shuffle32x4(v_fmul32x4(v7, local_48), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}
