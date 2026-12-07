#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b2ac0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140963410.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450b3c40.h"

void sub_1450b2ac0(struct s_1450b2ac0_0 *a1, void *a2, void *a3, void *a4)
{
    v256_t v1, v7, v8, v228;
    uint128_t v2, v3, v10, v11, v12, v13, v14, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v222, v223, v224, v225, v226;
    void *v4, *v9, *v15, *v18, *v19, *v20, *v21, *v57, *v84, *v108, *v109, *v139, *v184, *v221, *v227;
    uint8_t v5, v6;
    float v41, v42, v120, v140, v153, v193, v207;
    uint64_t v122;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint64_t local_1e0;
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

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(v256_u *)a2;
    v2 = *(uint32_u *)&g_14abbef54;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)a1 + 96;
    *(v256_u *)v4 = *(v256_u *)(a2 + 32);
    *(v256_u *)&a1->f0x40_32 = v1;
    v5 = a1->f0x1b8_8;
    v6 = ((v5 & 0xfd) | ((uint8_t)((((uint64_t)a1 & 0xffffffffffffff00) | v5) << 1) & 2)) ^ 2;
    a1->f0x1b8_8 = v6;
    if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
        v7 = *(v256_u *)a3;
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a3 + 32);
        *(v256_u *)a1 = v7;
        v8 = *(v256_u *)v4;
        *(v256_u *)&a1->f0x80_32 = *(v256_u *)&a1->f0x40_32;
        *(v256_u *)((void *)a1 + 160) = v8;
        a1->f0x1b8_8 = v6 & 0xfe;
    }
    v9 = a3 + 32;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)(a3 + 16);
    v12 = *(uint128_t *)(a3 + 48);
    v13 = *(uint128_t *)((void *)a1 + 112);
    v14 = *(uint128_t *)((void *)a1 + 16);
    v15 = (void *)a1 + 32;
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)((void *)a1 + 48);
    v18 = (void *)a1 + 192;
    v19 = (void *)a1 + 224;
    v20 = (void *)a1 + 240;
    local_1e0 = (uint64_t)v18;
    v21 = (void *)a1 + 208;
    local_1e8 = (uint64_t)v21;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v_shuffle32x4(v10, v11, 3, 0, 7, 4), 3, 3, 4, 6)), v13);
    v24 = (uint32_t)v23;
    v25 = v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v12))));
    v26 = *(uint128_t *)((void *)a1 + 176);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v14, v_shuffle32x4(v16, v14, 3, 0, 7, 4), 3, 3, 4, 6)), v26);
    v29 = (uint32_t)v28;
    v30 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)a1, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v17)))));
    *(v256_u *)a1 = *(v256_u *)a3;
    *(v256_u *)v15 = *(v256_u *)v9;
    v31 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v25, v30), v3), *(uint128_u *)v18, 0, 1, 2, 7);
    *(uint128_t *)v18 = v31;
    v32 = v_fsub32x4(v31, *(uint128_u *)a4);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v38 = v_shuffle32x4(v32, v37, 0, 1, -1, 7);
    *(uint128_t *)v18 = v_shuffle32x4(v32, v37, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    a1->f0x1b4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41);
    v43 = v_fmul32x4(v_fsub32x4(v32, *(uint128_u *)v21), v3);
    v44 = v_fmul32x4(v_fsub32x4(v13, v26), v3);
    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = rsqrtps(v49);
    v52 = rsqrtps(v50);
    *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v43, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v49), 0, 1, 2, 7);
    v53 = v_shuffle32x4(v44, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v50), 0, 1, 2, 7);
    v54 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)v19 = v53;
    v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
    *(uint128_t *)((void *)a1 + 272) = v_fmul32x4(v55, v_fsub32x4(v53, *(uint128_u *)v20));
    v56 = *(uint128_t *)&a1->f0x40_32;
    v57 = (void *)a1 + 80;
    v59 = *(uint128_t *)v4;
    v58 = *(uint128_t *)v57;
    v60 = a1->f0x68_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4(v59, v_shuffle32x4(v56, v58, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7));
    v66 = (uint32_t)v_fcmp_olt32x4(0, v64);
    v67 = rsqrtps(v65);
    v68 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v56, 2, 0, 5, 4);
    v69 = v_shuffle32x4(v_shuffle32x4(v56, v58, 4, 5, 2, 3), v59, 0, 5, 2, 3);
    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
    v71 = v_fadd32x4(v68, v70);
    v72 = v_fsub32x4(v68, v70);
    v73 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
    v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
    v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
    v76 = (uint32_t)v73;
    v77 = a1->f0x40_32;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = a1->f0x54_32;
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v61) & v_fcmp_olt32x4(v80, v61), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v80), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)a1 + 416) = v81;
    v82 = *(uint128_t *)&a1->f0x80_32;
    v83 = *(uint128_t *)((void *)a1 + 144);
    v84 = (void *)a1 + 160;
    v85 = *(uint128_t *)v84;
    v86 = a1->f0xa8_32;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = v_shuffle32x4(v85, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 6), v_shuffle32x4(v88, v88, 1, 2, 4, 5));
    v90 = v_fadd32x4(v89, v_shuffle32x4(v88, v88, 0, 1, 6, 4));
    v91 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v88, v89), v90, 0, 1, 2, 7));
    v92 = (uint32_t)v_fcmp_olt32x4(0, v90);
    v93 = rsqrtps(v91);
    v94 = v_shuffle32x4(v_shuffle32x4(v83, v85, 4, 5, 2, 3), v82, 2, 0, 5, 4);
    v95 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v85, 0, 5, 2, 3);
    v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 4);
    v97 = v_fadd32x4(v94, v96);
    v98 = v_fsub32x4(v94, v96);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v100 = v_shuffle32x4(v97, v98, 4, 1, 2, 3);
    v101 = v_shuffle32x4(v97, v98, 0, 5, 2, 3);
    v102 = (uint32_t)v99;
    v103 = a1->f0x94_32;
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = a1->f0x80_32;
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    local_f8 = 0;
    local_138 = v81;
    local_148 = v_select32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_shuffle32x4(v98, v91, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v104, v87) & v_fcmp_olt32x4(v106, v87), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v97, v98, 1, 0, 6, 6), v91, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v104), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v101, v101, 1, 2), v91, 0, 5, 2, 3), v_shuffle32x4(v99, v99, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v91, 4, 1, 2, 3)))));
    sub_1450b3b50(&local_138, &local_148, &local_f8);
    v107 = local_f8;
    v108 = (void *)a1 + 288;
    v109 = (void *)a1 + 304;
    v110 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = rsqrtps(v112);
    v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v112);
    *(uint128_t *)v108 = v_shuffle32x4(v107, v114, 0, 1, 2, 7);
    a1->f0x1b0_f32 = 0.5f * (as_f32((uint32_t)v_shuffle32x4(v114, v114, 3, 3, 7, 7)) - a1->f0x13c_f32);
    v116 = *(uint128_t *)v57;
    v115 = *(uint128_t *)&a1->f0x40_32;
    v117 = *(uint128_t *)v4;
    v118 = atan2f((uint128_t)a1->f0x68_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x58_32);
    v119 = v_shuffle64x2(v115, v115, 1, 2);
    local_1b8 = v55;
    v120 = f32_max_x86(as_f32((uint32_t)v119 ^ 0x80000000), as_f32((uint32_t)v119)) + -1.0f;
    if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v119 & 0x7fffffff)) || v120 >= 0.0f), 0)) {
        *(uint128_t *)local_1f8 = (uint128_t)(uint32_t)-(int32_t)!(0.0f <= v120) & v118;
        if (!(as_f32((uint32_t)v119) > -1.0f)) {
            v121 = 0xbfc90fdb;
        } else if (1.0f > as_f32((uint32_t)v119)) {
            v121 = asinf(v119);
        } else {
            v121 = 0x3fc90fdb;
        }
    } else {
        *(uint128_t *)local_1f8 = v118;
        v121 = asinf(v119);
    }
    v122 = *(uint64_u *)atan2f;
    local_208 = v121;
    v123 = ((fn_t)v122)(v115 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v115, v115, 1, 1, 3, 3));
    v124 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v120), v123, ((fn_t)v122)(v116, v117));
    v125 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)(as_f32((uint32_t)v124) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v124) + 3.1415927f), v124, insert128(v124, as_u32(as_f32((uint32_t)v124) + 6.2831855f), 0, 32)), insert128(v124, as_u32(as_f32((uint32_t)v124) + -6.2831855f), 0, 32));
    v126 = (uint128_t)as_u32(0.5f * as_f32((uint32_t)v125));
    v127 = (uint128_t)as_u32(as_f32((uint32_t)v125) * 0.31830987f);
    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
    v129 = v_ftosi_rtz32x4(v_fadd32x4(v128, (v128 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v130 = v_sitof32x4(v129);
    v131 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v130, v_fmuladd32x4(v130, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v126, v126, 0, 0, 0, 0)));
    v132 = v_fmul32x4(v131, v131);
    v133 = local_208;
    v134 = v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v131);
    v135 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v136 = v129 & u128(0x100000001, 0x100000001);
    local_1d8 = u128(0x100000001, 0x100000001);
    v137 = v_select32x4(v_eq32x4(v136, 0), v134, v135);
    v138 = v_select32x4(v_sub32x4(0, v136), v134, v135);
    v139 = (void *)a1 + 336;
    *(uint128_t *)v139 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v125, v133, 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_1f8, 0, 1, 4, 3), v125, 0, 1, 2, 4);
    v140 = a1->f0x160_f32;
    v141 = (uint128_t)as_u32(v140 * 0.31830987f);
    v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
    v143 = (uint128_t)as_u32(v140 * 0.5f);
    v144 = v_ftosi_rtz32x4(v_fadd32x4(v142, (v142 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v145 = v_sitof32x4(v144);
    v146 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v145, v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v143, v143, 0, 0, 0, 0)));
    v147 = v_fmul32x4(v146, v146);
    v148 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
    v149 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v150 = v144 & u128(0x100000001, 0x100000001);
    v151 = v_select32x4(v_sub32x4(0, v150), v148, v149);
    v152 = v_select32x4(v_eq32x4(v150, 0), v148, v149);
    v153 = a1->f0x164_f32;
    local_108 = 0;
    local_168 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v144 & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v144, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    local_158 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v129 & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v129, v_eq32x4(v137, v137)) & u128(0x200000002, 0x200000002), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_1450b3b50(&local_158, &local_168, &local_108);
    v154 = local_1d8;
    local_1c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v155 = (uint128_t)as_u32(as_f32((uint32_t)v133) * 0.31830987f);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = (uint128_t)as_u32(as_f32((uint32_t)v133) * 0.5f);
    v158 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v159 = v_sitof32x4(v158);
    v160 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v159, v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v157, v157, 0, 0, 0, 0)));
    v161 = v_fmul32x4(v160, v160);
    v162 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v163 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
    v164 = v158 & v154;
    v165 = v_select32x4(v_eq32x4(v164, 0), v163, v162);
    v166 = v_select32x4(v_sub32x4(0, v164), v163, v162);
    v167 = (uint128_t)as_u32(v153 * 0.5f);
    v168 = (uint128_t)as_u32(v153 * 0.31830987f);
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = v_ftosi_rtz32x4(v_fadd32x4(v169, (v169 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v171 = v_sitof32x4(v170);
    v172 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v171, v_fmuladd32x4(v171, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v167, v167, 0, 0, 0, 0)));
    v173 = v_fmul32x4(v172, v172);
    v174 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v175 = v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v172);
    v176 = v170 & v154;
    v177 = v_select32x4(v_eq32x4(v176, 0), v175, v174);
    v178 = v_select32x4(v_sub32x4(0, v176), v175, v174);
    v179 = local_108;
    v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
    v183 = rsqrtps(v182);
    v184 = (void *)a1 + 368;
    v185 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v182) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v182), *(uint128_u *)v184, 0, 5, 6, 7);
    *(uint128_t *)v184 = v185;
    local_118 = 0;
    local_188 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v170 & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v170, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    local_178 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v158 & u128(0x200000002, 0x200000002), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v158, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_1450b3b50(&local_178, &local_188, &local_118);
    v186 = local_118;
    v187 = local_1c8;
    v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = rsqrtps(v190);
    v192 = v_shuffle32x4(v185, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v190), 0, 5, 2, 3);
    *(uint128_t *)v184 = v192;
    *(uint128_t *)local_1f8 = v192;
    v193 = a1->f0x158_f32;
    v194 = (uint128_t)as_u32(v193 * 0.31830987f);
    v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
    v196 = (uint128_t)as_u32(0.5f * v193);
    v197 = v_ftosi_rtz32x4(v_fadd32x4(v195, (v195 & u128(0x8000000080000000, 0x8000000080000000)) | v187));
    v198 = v_sitof32x4(v197);
    v199 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v198, v_fmuladd32x4(v198, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v196, v196, 0, 0, 0, 0)));
    v200 = v_fmul32x4(v199, v199);
    v201 = v_fmuladd32x4(v_fmul32x4(v200, v199), v_fmuladd32x4(v200, v_fmuladd32x4(v200, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v199);
    v202 = v_fmuladd32x4(v200, v_fmuladd32x4(v200, v_fmuladd32x4(v200, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v203 = v154 & v197;
    v204 = v_select32x4(v_eq32x4(v203, 0), v201, v202);
    v205 = v_select32x4(v_sub32x4(0, v203), v201, v202);
    v206 = v204 ^ u128(0x8000000080000000, 0x8000000080000000);
    v207 = a1->f0x168_f32;
    v208 = (uint128_t)as_u32(v207 * 0.31830987f);
    v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
    v210 = (uint128_t)as_u32(0.5f * v207);
    v211 = v_ftosi_rtz32x4(v_fadd32x4(v209, (v209 & u128(0x8000000080000000, 0x8000000080000000)) | v187));
    v212 = v_sitof32x4(v211);
    v213 = v_fmuladd32x4(v212, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v212, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v210, v210, 0, 0, 0, 0)));
    v214 = v_fmul32x4(v213, v213);
    v215 = v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v216 = v_fmuladd32x4(v_fmul32x4(v214, v213), v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v213);
    v217 = v154 & v211;
    local_128 = 0;
    v218 = v_select32x4(v_eq32x4(v217, 0), v216, v215);
    v219 = v_select32x4(v_sub32x4(0, v217), v216, v215);
    local_1a8 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v211 & u128(0x200000002, 0x200000002), 0), v218, v218 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v211, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v219, v219 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    local_198 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v197 & u128(0x200000002, 0x200000002), 0), v204, v206), u128(0x3f80000000000000, 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v197, v_eq32x4(v206, v206)) & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_1450b3b50(&local_198, &local_1a8, &local_128);
    v220 = local_128;
    v221 = (void *)local_1e0;
    v222 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v225 = rsqrtps(v224);
    v226 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v224), *(uint128_u *)local_1f8, 4, 5, 2, 7);
    *(uint128_t *)v184 = v226;
    v227 = (void *)a1 + 384;
    *(uint128_t *)((void *)a1 + 400) = v_fmul32x4(v_fsub32x4(v226, *(uint128_u *)v227), local_1b8);
    v228 = *(v256_u *)&a1->f0x40_32;
    *(v256_u *)v84 = *(v256_u *)v4;
    *(v256_u *)&a1->f0x80_32 = v228;
    *(uint128_t *)&a1->f0x160_32 = *(uint128_t *)v139;
    *(uint128_t *)v227 = *(uint128_t *)v184;
    *(uint128_t *)local_1e8 = *(uint128_t *)v221;
    *(uint128_t *)v20 = *(uint128_t *)v19;
    *(uint128_t *)v109 = *(uint128_t *)v108;
    return;
}

void sub_1450b3b50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v3) & v_eq32x4(v3, v3)) != 0) {
        v4 = (uint32_t)v2;
        v5 = *(uint32_u *)&g_14abbef54;
        v6 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
        v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v6, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v6, 4, 1, 2, 7);
        local_48 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v6, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v6, v_shuffle32x4(v2, v2, 3, 3, 7, 7)))));
        sub_1450b3c40(&local_38, &local_48);
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_38);
    }
    return;
}
