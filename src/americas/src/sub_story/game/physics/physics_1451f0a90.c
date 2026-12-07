#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451f0a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_140334d60.h"
#include "americas/src/sub_story/game/physics/physics_140334e20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1451f0a90(struct s_1451f0a90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v24, v25;
    bool v2;
    uint64_t v3, v4, v5, v7, v22, v23, v26, v27, v53, v54, v82, v83, v84, v86, v87, v89, v90, v93, v94,
        v99, v100, v107, v133, v134, v135, v137, v138, v139, v140, v141, v142, v149, v173, v176, v177,
        v178, v179, v180, v185, v187;
    void *v6, *v36, *v91, *v113, *v188, *v216, *v217;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v29, v30, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v95, v96, v97, v98, v101, v102, v103, v104, v105, v106, v108,
        v109, v110, v111, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v136, v143, v144, v145, v146, v147, v148, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v174, v175, v181, v186, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215;
    int8_t v21, v85, v88, v183, v184;
    struct s_1451f08b0_0 *v28;
    struct s_1451f0a90_32 *v92;
    struct s_1451f0a90_34 *v150;
    struct s_1451f0a90_36 *v182;
    uint128_t local_208;
    uint8_t local_1f8[192];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0xc_32;
    *(uint64_u *)&local_138[72] = a3;
    *(uint64_u *)&local_1f8[184] = a2;
    v2 = (uint8_t)v1 == 0;
    if (v2) {
        v3 = (uint64_t)&local_208;
        v4 = 0;
    } else {
        v5 = (uint32_t)(uint8_t)v1 << 5;
        __chkstk();
        v3 = (uint64_t)&local_208 - v5;
        v4 = v3;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = *(uint64_u *)&local_138[72];
    v8 = *(uint128_t *)(v6 + 48);
    v9 = *(uint128_t *)(v6 + 224);
    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7), *(uint128_u *)(v6 + 208)));
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v6 = *(ptr_u *)&local_138[72];
        v10 = *(uint128_t *)(v6 + 48);
        v11 = *(uint128_t *)v6;
        v12 = *(uint128_t *)(v6 + 16);
        v13 = *(uint128_t *)(v6 + 32);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = *(uint128_t *)(v6 + 80);
        v16 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)));
        v17 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v18 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7), *(uint128_u *)(v6 + 64)))), *(uint128_u *)&local_138[32]);
        v19 = v_shuffle32x4(v11, v13, 0, 4, 1, 5);
        v20 = (uint32_t)v18;
        *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v17, 0, 4, 1, 5))));
    }
    *(ptr_u *)&local_138[56] = a1;
    *(uint64_u *)&local_138[64] = v1;
    if (v2) {
        *(uint64_u *)&local_138[72] = 0;
        v21 = 255;
        v22 = 0;
        v23 = 0;
    } else {
        v24 = v1 & 0xff;
        v25 = v24 << 5;
        __chkstk();
        v23 = v3 - v25;
        v26 = v24 << 3;
        v27 = 0;
        do {
            v28 = *(ptr_u *)((void *)a1 + v27 + 16);
            local_208 = 0;
            sub_1451f08b0(v28, local_1f8, &local_208);
            v29 = *(uint128_t *)((void *)v28 + 48);
            v30 = *(uint128_t *)((void *)v28 + 224);
            v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
            v34 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v35 = v_fmuladd32x4(v_fneg32x4(v34), v33, v_fmuladd32x4(v31, v32, *(uint128_t *)((void *)v28 + 208)));
            if (__builtin_expect(!!(*(uint64_u *)&local_138[72] != 0), 0)) {
                v36 = *(ptr_u *)&local_138[72];
                v37 = *(uint128_t *)(v36 + 48);
                v38 = *(uint128_t *)(v36 + 80);
                v39 = *(uint128_t *)v36;
                v40 = *(uint128_t *)(v36 + 32);
                v41 = *(uint128_t *)(v36 + 16);
                v30 = v_fsub32x4(v30, v38);
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v42, v42, 1, 3)), 0x4200000042000000, v_fneg32x4(v37)));
                v44 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
                v45 = v_fadd32x4(v35, v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7), *(uint128_u *)(v36 + 64)))));
                v46 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
                v47 = (uint32_t)v45;
                v48 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v46, v44, 2, 6, 3, 7), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v44, 0, 4, 1, 5)))), *(uint128_u *)&local_138[32]);
                v49 = (uint32_t)v48;
                v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v50 = v_fmuladd32x4(v40, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v39)));
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            } else {
                v50 = v_fsub32x4(v35, *(uint128_u *)&local_138[32]);
            }
            v51 = v_fneg32x4(v31);
            v52 = v_fmuladd32x4(v51, v32, v_fmuladd32x4(v33, v34, v50));
            v53 = v27 << 2;
            v54 = v23 + v53;
            *(uint128_t *)v54 = v52;
            *(uint128_t *)(v54 + 16) = v30;
            if (v4 != 0) {
                v55 = *(uint128_t *)&local_1f8[48];
                v56 = *(uint128_t *)&local_1f8[64];
                v57 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
                v58 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
                v59 = (uint32_t)v30;
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = *(uint128_t *)&local_1f8[80];
                v62 = *(uint128_t *)&local_1f8[16];
                v63 = *(uint128_t *)local_1f8;
                v64 = *(uint128_t *)&local_1f8[32];
                v65 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
                v66 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
                v67 = (uint32_t)v52;
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                v69 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
                v70 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                v71 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
                v72 = v_fmuladd32x4(v69, v_shuffle32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v70, v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_fmuladd32x4(v68, v_shuffle32x4(v65, v66, 0, 4, 1, 5), v_fmuladd32x4(v57, v61, v_fmuladd32x4(v58, v56, v_fmul32x4(v55, v60))))));
                v73 = v_shuffle32x4(v55, v61, 0, 4, 1, 5);
                v74 = *(uint128_t *)&local_1f8[128];
                v75 = *(uint128_t *)&local_1f8[112];
                v76 = *(uint128_t *)&local_1f8[96];
                v77 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                v78 = v_shuffle32x4(v76, v74, 0, 4, 1, 5);
                v79 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                v80 = v_fmuladd32x4(v57, v_shuffle32x4(v_shuffle32x4(v76, v74, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v58, v_shuffle32x4(v78, v77, 2, 6, 3, 7), v_fmuladd32x4(v60, v_shuffle32x4(v78, v77, 0, 4, 1, 5), v_fmuladd32x4(v69, v_shuffle32x4(v_shuffle32x4(v55, v61, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v70, v_shuffle32x4(v73, v71, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v73, v71, 0, 4, 1, 5), v68))))));
                v81 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v82 = v4 + v53;
                *(uint128_t *)v82 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v51, v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmuladd32x4(v81, v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v79, v_shuffle32x4(v52, v52, 1, 2, 4, 7)))))));
                *(uint128_t *)(v82 + 16) = v_fmuladd32x4(v_fneg32x4(v81), v33, v_fmul32x4(v79, v31));
            }
            v27 = v27 + 8;
        } while (v26 != v27);
        v83 = (v25 + 15) & 0xfffffff0;
        __chkstk();
        v84 = v23 - v83;
        *(uint64_u *)&local_138[72] = v84;
        __chkstk();
        v85 = *(uint64_u *)&local_138[64];
        if (v85 == 1) goto L_b29;
        v21 = v85 - 1;
        v22 = v84 - v83;
    }
    v86 = v21;
    v87 = *(uint64_u *)&local_138[56];
    v88 = *(uint64_u *)&local_138[64] - 2;
    v89 = (uint32_t)v21 << 5;
    *(uint64_u *)&local_138[32] = *(uint64_u *)&local_138[72] + v89 + 16;
    *(uint64_u *)&local_1f8[160] = v4 + v89 + 16;
    *(uint64_u *)&local_1f8[152] = v87 + (v86 << 3) + 16;
    *(uint64_u *)&local_1f8[168] = v22 + v89 + 16;
    *(uint64_u *)&local_1f8[176] = v23 + v89 + 16;
    v90 = 0;
    do {
        v91 = *(ptr_u *)&local_1f8[160];
        v92 = *(ptr_u *)(*(uint64_u *)&local_138[56] + ((uint64_t)v88 << 3) + 280);
        v93 = v90 << 2;
        v94 = *(uint64_u *)&local_1f8[176] + v93;
        v95 = *(uint128_t *)v94;
        v96 = *(uint128_t *)(v94 - 16);
        v97 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v99 = (uint32_t)v92->f0x38c_8 << 5;
        v100 = v23 + v99;
        v101 = *(uint128_t *)v100;
        v102 = *(uint128_t *)(v100 + 16);
        v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
        v105 = v_fmuladd32x4(v_fneg32x4(v98), v104, v_fmul32x4(v97, v103));
        v106 = v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_fmuladd32x4(v98, v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v97, v_shuffle32x4(v101, v101, 1, 2, 4, 7)))))));
        v107 = *(uint64_u *)&local_1f8[168] + v93;
        *(uint128_t *)v107 = v105;
        v108 = (uint32_t)v105;
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = v_shuffle32x4(v105, v105, 1, 1, 5, 5);
        v111 = v_shuffle32x4(v105, v105, 2, 2, 6, 6);
        *(uint128_t *)(v107 - 16) = v106;
        v112 = *(uint128_t *)((void *)v92 + 672);
        v113 = v91 + v93;
        v114 = *(uint128_t *)((void *)v92 + 688);
        v115 = *(uint128_t *)((void *)v92 + 704);
        v116 = *(uint128_t *)((void *)v92 + 624);
        v117 = *(uint128_t *)((void *)v92 + 640);
        v118 = *(uint128_t *)((void *)v92 + 656);
        v119 = *(uint128_t *)((void *)v92 + 720);
        v120 = v_shuffle32x4(v112, v115, 0, 4, 1, 5);
        v121 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
        v122 = v_shuffle32x4(v116, v118, 0, 4, 1, 5);
        v123 = v_shuffle32x4(v117, 0, 0, 4, 1, 5);
        v124 = (uint32_t)v106;
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
        v127 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
        v128 = *(uint128_t *)((void *)v92 + 736);
        v129 = *(uint128_t *)((void *)v92 + 752);
        *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v127, v_shuffle32x4(v_shuffle32x4(v116, v118, 2, 6, 3, 7), v_shuffle32x4(v117, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v126, v_shuffle32x4(v122, v123, 2, 6, 3, 7), v_fmuladd32x4(v125, v_shuffle32x4(v122, v123, 0, 4, 1, 5), v_fmuladd32x4(v111, v115, v_fmuladd32x4(v110, v114, v_fmuladd32x4(v112, v109, *(uint128_t *)v113))))));
        v130 = v_shuffle32x4(v119, v129, 0, 4, 1, 5);
        v131 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
        v132 = v_shuffle32x4(v130, v131, 2, 6, 3, 7);
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v111, v_shuffle32x4(v_shuffle32x4(v119, v129, 2, 6, 3, 7), v_shuffle32x4(v128, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v110, v132, v_fmuladd32x4(v109, v_shuffle32x4(v130, v131, 0, 4, 1, 5), v_fmuladd32x4(v127, v_shuffle32x4(v_shuffle32x4(v112, v115, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v126, v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_fmuladd32x4(v125, v_shuffle32x4(v120, v121, 0, 4, 1, 5), *(uint128_u *)(v113 - 16)))))));
        v133 = *(uint64_u *)(v92->f0x0_64 + 80);
        if (__builtin_expect(!!(v133 != (uint64_t)class_14667cf40__vf10), 0)) {
            if (v133 != (uint64_t)class_14667ae50__vf10) {
                ((fn_t)v133)(v92, local_1f8, local_138, v132);
            } else {
                class_14667ae50__vf10((struct class_14667ae50 *)v92, local_1f8, local_138);
            }
        } else {
            class_14667cf40__vf10((struct class_14667cf40 *)v92, local_1f8, local_138);
        }
        if (v86 != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1f8[152] + v90) + 472)) {
            v134 = v4 + v99;
            v135 = v134 + 16;
            v136 = *(uint128_t *)v134;
            *(uint128_t *)v135 = v_fadd32x4(*(uint128_t *)v135, *(uint128_u *)&local_138[16]);
            *(uint128_t *)v134 = v_fadd32x4(v136, *(uint128_u *)local_138);
        }
        v86 = v86 - 1;
        v137 = *(uint64_u *)&local_138[32] + v93;
        *(uint128_t *)v137 = *(uint128_t *)&local_138[16];
        *(uint128_t *)(v137 - 16) = *(uint128_t *)local_138;
        v88 = v88 - 1;
        v90 = v90 - 8;
    } while ((uint8_t)v86 != 0);
    if (*(uint8_t *)&local_138[64] >= 2) {
        v138 = *(uint8_t *)&local_138[64];
        v139 = 0;
        v140 = 1;
        do {
            v141 = v139 << 2;
            v142 = v22 + v141;
            v143 = *(uint32_u *)(v142 + 32);
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = *(uint32_u *)(v142 + 36);
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = *(uint32_u *)(v142 + 48);
            v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
            v149 = *(uint64_u *)&local_138[56] + v139;
            v150 = *(ptr_u *)(v149 + 280);
            v151 = *(uint128_t *)((void *)v150 + 544);
            v152 = *(uint128_t *)((void *)v150 + 528);
            v153 = *(uint128_t *)((void *)v150 + 560);
            v154 = *(uint128_t *)((void *)v150 + 480);
            v155 = *(uint128_t *)((void *)v150 + 496);
            v156 = *(uint128_t *)((void *)v150 + 512);
            v157 = v_shuffle32x4(v152, v153, 0, 4, 1, 5);
            v158 = v_shuffle32x4(v151, 0, 0, 4, 1, 5);
            v159 = v_shuffle32x4(v155, 0, 0, 4, 1, 5);
            v160 = v_shuffle32x4(v154, v156, 0, 4, 1, 5);
            v161 = *(uint128_t *)((void *)v150 + 608);
            v162 = *(uint128_t *)((void *)v150 + 576);
            v163 = *(uint32_u *)(v142 + 52);
            v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
            v165 = *(uint128_t *)((void *)v150 + 592);
            v166 = v_shuffle32x4(v165, 0, 0, 4, 1, 5);
            v167 = *(uint32_u *)(v142 + 40);
            v168 = v_fneg32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0));
            v169 = v_shuffle32x4(v162, v161, 0, 4, 1, 5);
            v170 = *(uint32_u *)(v142 + 56);
            v171 = v_fneg32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0));
            v172 = v_shuffle32x4(v165, 0, 2, 6, 3, 7);
            v173 = v4 + ((uint32_t)v150->f0x38c_8 << 5);
            v174 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v_shuffle32x4(v154, v156, 2, 6, 3, 7), v_shuffle32x4(v155, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v146, v_shuffle32x4(v160, v159, 2, 6, 3, 7), v_fmul32x4(v144, v_shuffle32x4(v160, v159, 0, 4, 1, 5))))), v_fmuladd32x4(v171, v153, v_fneg32x4(v_fmuladd32x4(v164, v151, v_fmul32x4(v148, v152))))), *(uint128_u *)(v173 + 16));
            *(uint128_t *)&local_1f8[16] = v174;
            v175 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v168, v_shuffle32x4(v_shuffle32x4(v152, v153, 2, 6, 3, 7), v_shuffle32x4(v151, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v146, v_shuffle32x4(v157, v158, 2, 6, 3, 7), v_fmul32x4(v144, v_shuffle32x4(v157, v158, 0, 4, 1, 5))))), v_fmuladd32x4(v171, v_shuffle32x4(v_shuffle32x4(v162, v161, 2, 6, 3, 7), v172, 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v164, v_shuffle32x4(v169, v166, 2, 6, 3, 7), v_fmul32x4(v148, v_shuffle32x4(v169, v166, 0, 4, 1, 5)))))), *(uint128_u *)v173);
            *(uint128_t *)local_1f8 = v175;
            if (v140 != *(uint8_t *)(*(uint64_u *)(v149 + 24) + 472)) {
                v176 = *(uint64_u *)&local_138[72] + v141;
                *(uint128_t *)&local_1f8[16] = v_fsub32x4(v174, *(uint128_u *)(v176 + 48));
                *(uint128_t *)local_1f8 = v_fsub32x4(v175, *(uint128_u *)(v176 + 32));
            }
            v177 = *(uint64_u *)(v150->f0x0_64 + 72);
            if (__builtin_expect(!!(v177 != (uint64_t)class_14667cf40__vf9), 0)) {
                if (v177 != (uint64_t)class_14667ae50__vf9) {
                    ((fn_t)v177)(v150, local_1f8, local_138, v172);
                } else {
                    class_14667ae50__vf9((struct class_14667ae50 *)v150, local_1f8, local_138);
                }
            } else {
                class_14667cf40__vf9((struct class_14667cf40 *)v150, local_1f8, local_138);
            }
            v178 = v4 + v141;
            v179 = v178 + 48;
            v180 = v178 + 32;
            v181 = *(uint128_t *)v180;
            v140 = v140 + 1;
            *(uint128_t *)v179 = v_fadd32x4(*(uint128_t *)v179, *(uint128_u *)&local_138[16]);
            *(uint128_t *)v180 = v_fadd32x4(v181, *(uint128_u *)local_138);
            v139 = v139 + 8;
        } while (v138 != v140);
    }
L_b29:
    v182 = *(ptr_u *)&local_138[56];
    v183 = v182->f0x218_8;
    v184 = *(uint64_u *)&local_138[64];
    if (v183 >= v184) {
        v185 = v183;
    } else {
        v186 = *(uint128_t *)*(uint64_u *)&local_1f8[184];
        v185 = v183;
        v187 = ((uint32_t)v183 << 5) + v4 + 16;
        do {
            v188 = *(ptr_u *)((void *)v182 + (v185 << 3) + 16);
            v189 = *(uint32_u *)(v187 - 16);
            v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
            v191 = *(uint32_u *)(v187 - 12);
            v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
            v193 = *(uint32_u *)v187;
            v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
            v185 = v185 + 1;
            v195 = *(uint128_t *)(v188 + 128);
            v196 = *(uint128_t *)(v188 + 112);
            v197 = *(uint128_t *)(v188 + 144);
            v198 = *(uint128_t *)(v188 + 64);
            v199 = *(uint128_t *)(v188 + 80);
            v200 = *(uint128_t *)(v188 + 96);
            v201 = v_shuffle32x4(v196, v197, 0, 4, 1, 5);
            v202 = v_shuffle32x4(v195, 0, 0, 4, 1, 5);
            v203 = v_shuffle32x4(v199, 0, 0, 4, 1, 5);
            v204 = v_shuffle32x4(v198, v200, 0, 4, 1, 5);
            v205 = *(uint128_t *)(v188 + 192);
            v206 = *(uint128_t *)(v188 + 160);
            v207 = *(uint32_u *)(v187 + 4);
            v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
            v209 = *(uint128_t *)(v188 + 176);
            v210 = v_shuffle32x4(v209, 0, 0, 4, 1, 5);
            v211 = *(uint32_u *)(v187 - 8);
            v212 = v_fneg32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0));
            v213 = v_shuffle32x4(v206, v205, 0, 4, 1, 5);
            v214 = *(uint32_u *)(v187 + 8);
            v215 = v_fneg32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0));
            v216 = v188 + 224;
            *(uint128_t *)v216 = v_fmuladd32x4(v186, v_fadd32x4(v_fmuladd32x4(v212, v_shuffle32x4(v_shuffle32x4(v198, v200, 2, 6, 3, 7), v_shuffle32x4(v199, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v192, v_shuffle32x4(v204, v203, 2, 6, 3, 7), v_fmul32x4(v190, v_shuffle32x4(v204, v203, 0, 4, 1, 5))))), v_fmuladd32x4(v215, v197, v_fneg32x4(v_fmuladd32x4(v208, v195, v_fmul32x4(v194, v196))))), *(uint128_u *)v216);
            v217 = v188 + 208;
            *(uint128_t *)v217 = v_fmuladd32x4(v186, v_fadd32x4(v_fmuladd32x4(v212, v_shuffle32x4(v_shuffle32x4(v196, v197, 2, 6, 3, 7), v_shuffle32x4(v195, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v192, v_shuffle32x4(v201, v202, 2, 6, 3, 7), v_fmul32x4(v190, v_shuffle32x4(v201, v202, 0, 4, 1, 5))))), v_fmuladd32x4(v215, v_shuffle32x4(v_shuffle32x4(v206, v205, 2, 6, 3, 7), v_shuffle32x4(v209, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v208, v_shuffle32x4(v213, v210, 2, 6, 3, 7), v_fmul32x4(v194, v_shuffle32x4(v213, v210, 0, 4, 1, 5)))))), *(uint128_u *)v217);
            v187 = v187 + 32;
        } while (v184 != v185);
    }
    return v185;
}

uint128_t class_14667cf40__vf9(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 928)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 912)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f4_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 976), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 992), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}

uint128_t class_14667cf40__vf10(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 928)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 912)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f0_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 944), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 960), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}
