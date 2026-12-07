#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1413ce9e0(struct s_1413ce9e0_0 *a1, struct s_1413ce9e0_1 *a2, void *a3, uint64_t a4)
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
    struct s_1413ce9e0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v77, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v215, v216, v218, v219, v220, v221, v222, v223, v224;
    uint64_t v11, v16, v55, v73, v74, v75, v110, v111, v112, v114, v116, v117, v120, v207, v209, v211,
        v212, v213;
    struct s_1413ce9e0_33 *v13;
    void *v14, *v76, *v78, *v80, *v115, *v118, *v124, *v208;
    v256_t v15, v119;
    struct s_1413ce9e0_34 *v56;
    uint32_t v109, v113, v225;
    uint16_t v121, v210;
    struct s_144e34f50_0 *v214;
    struct s_1413ce9e0_35 *v217;
    uint8_t local_218[192];
    uint8_t local_158[112];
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
    v1 = (struct s_1413ce9e0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)&local_158[80] = *(uint128_t *)((void *)a1 + 112);
    sub_140104090(local_158, a1, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    v5 = *(uint128_t *)&local_158[48];
    v6 = *(uint128_t *)local_158;
    v7 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v5));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    *(uint128_t *)&local_158[64] = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
    v13 = *(ptr_u *)sub_144f485a0(a1);
    *(uint128_t *)&local_218[176] = v3;
    *(uint128_t *)&local_218[160] = v2;
    v14 = (void *)v13->f0x8_64;
    v15 = *(v256_u *)v14;
    v16 = a4 == 0 ? (uint64_t)local_218 : a4;
    *(v256_u *)&local_218[32] = *(v256_u *)(v14 + 32);
    *(v256_u *)local_218 = v15;
    v17 = *(uint128_t *)(v16 + 48);
    v18 = *(uint128_t *)v16;
    v19 = *(uint128_t *)(v16 + 16);
    *(uint128_t *)&local_218[64] = v19;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v4);
    v23 = v_shuffle32x4(v_fmul32x4(v18, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_218[80] = v23;
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v17), v22);
    *(uint128_t *)&local_158[96] = v22;
    v26 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_218[96] = v26;
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_shuffle32x4(v_fmul32x4(v2, v19), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_218[112] = v29;
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v3, v19), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v2, v25), 0, 0, 1, 2, 7);
    v34 = *(uint128_t *)(v16 + 32);
    *(uint128_t *)&local_218[128] = v33;
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v2, v34), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_218[144] = v36;
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v3, v34), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v_fmul32x4(v3, v25), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = *(uint128_t *)&local_158[80];
    v43 = *(uint128_t *)&local_158[64];
    v44 = v_shuffle32x4(v_fmul32x4(v18, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmul32x4(v42, *(uint128_u *)&local_218[64]);
    *(uint128_t *)local_158 = v_fmuladd32x4(v43, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v6)));
    v47 = v_shuffle32x4(v46, 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v42, v34), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v25, v42), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmuladd32x4(v43, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmuladd32x4(v6, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v12))));
    v54 = v_fround_rtz32x4(v_fmul32x4(v9, v53));
    v55 = v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v55 << 64) | v55, 0, 1, 2, 4);
    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v43, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v6))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v43, v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v6))), 0, 0, 1, 2, 7);
    sub_1413cf5a0(a1, local_158);
    v56 = (struct s_1413ce9e0_34 *)v1->f0x108_64;
    if (v56->f0x9a_16 != 0) {
        v57 = *(uint128_t *)&local_218[96];
        v58 = *(uint128_t *)&local_218[80];
        v59 = *(uint128_t *)&local_218[144];
        v60 = *(uint128_t *)&local_218[128];
        v61 = v_fadd32x4(v_shuffle32x4(v44, v57, 0, 2, 4, 6), v_shuffle32x4(v44, v57, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
        v63 = *(uint128_t *)&local_218[112];
        v64 = v_fadd32x4(v_shuffle32x4(v59, v38, 0, 2, 4, 6), v_shuffle32x4(v59, v38, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v60, v40, 0, 2, 4, 6), v_shuffle32x4(v60, v40, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v47, v31, 0, 2, 4, 6), v_shuffle32x4(v47, v31, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v63, v31, 0, 2, 4, 6), v_shuffle32x4(v63, v31, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v49, v38, 0, 2, 4, 6), v_shuffle32x4(v49, v38, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v64, v70, 0, 2, 4, 6), v_shuffle32x4(v64, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v51, v40, 0, 2, 4, 6), v_shuffle32x4(v51, v40, 1, 3, 5, 7));
        v73 = 0;
        v74 = 48;
        do {
            v73 = v73 + 1;
            v75 = v56->f0x80_64 + v74;
            v76 = (void *)(v75 - 48);
            v77 = *(uint128_t *)v76;
            v78 = (void *)(v75 - 32);
            v79 = *(uint128_t *)v78;
            v80 = (void *)(v75 - 16);
            v81 = *(uint128_t *)v80;
            v82 = v_fsub32x4(*(uint128_t *)v75, v_fadd32x4(v_shuffle32x4(v65, v72, 0, 2, 4, 6), v_shuffle32x4(v65, v72, 1, 3, 5, 7)));
            v83 = v_shuffle32x4(v_fmul32x4(v77, v66), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v77, v69), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v_fmul32x4(v77, v71), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
            v88 = v_shuffle32x4(v_fmul32x4(v79, v66), 0, 0, 1, 2, 7);
            v89 = v_shuffle32x4(v_fmul32x4(v79, v69), 0, 0, 1, 2, 7);
            v90 = v_shuffle32x4(v_fmul32x4(v79, v71), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v88, v89, 0, 2, 4, 6), v_shuffle32x4(v88, v89, 1, 3, 5, 7));
            v93 = v_shuffle32x4(v_fmul32x4(v81, v66), 0, 0, 1, 2, 7);
            *(uint128_t *)v76 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
            v94 = v_shuffle32x4(v_fmul32x4(v81, v69), 0, 0, 1, 2, 7);
            v95 = v_shuffle32x4(v_fmul32x4(v81, v71), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
            v98 = v_shuffle32x4(v_fmul32x4(v82, v66), 0, 0, 1, 2, 7);
            *(uint128_t *)v78 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
            v99 = v_shuffle32x4(v_fmul32x4(v82, v69), 0, 0, 1, 2, 7);
            v100 = v_shuffle32x4(v_fmul32x4(v82, v71), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v98, v99, 0, 2, 4, 6), v_shuffle32x4(v98, v99, 1, 3, 5, 7));
            *(uint128_t *)v80 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
            *(uint128_t *)v75 = v_fadd32x4(v_shuffle32x4(v102, v101, 0, 2, 4, 6), v_shuffle32x4(v102, v101, 1, 3, 5, 7));
            v74 = v74 + 64;
        } while (v73 < v56->f0x9a_16);
    }
    sub_145221f40(a1, v16, 1, 0.0, 1);
    if (a3 != NULL) {
        v103 = *(uint128_t *)(a3 + 48);
        v104 = *(uint128_t *)(a3 + 16);
        v105 = *(uint128_t *)(a3 + 32);
        v106 = *(uint128_t *)a3;
        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_158[96] = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v103);
        v108 = v_shuffle32x4(v104, v_shuffle32x4(v105, v104, 3, 0, 7, 4), 3, 3, 4, 6);
    } else {
        v104 = *(uint128_t *)&local_218[176];
        v105 = *(uint128_t *)&local_158[80];
        v108 = v_shuffle32x4(v104, v_shuffle32x4(v105, v104, 3, 0, 7, 4), 3, 3, 4, 6);
        v106 = *(uint128_t *)&local_218[160];
    }
    v109 = v1->f0x1c4_32;
    if (v109 == 0) {
        v110 = 0;
        v111 = (uint64_t)local_218;
    } else {
        v112 = ((uint64_t)v109 << 4) + ((uint64_t)v109 << 5);
        __chkstk();
        v110 = (uint64_t)local_218 - v112;
        v111 = v110;
    }
    v113 = a2->f0x8_32;
    if (v113 == 0) {
        v114 = 0;
    } else {
        v115 = (void *)a2->f0x0_64;
        v116 = ((uint64_t)v113 << 4) + ((uint64_t)v113 << 5);
        v117 = 0;
        v114 = 0;
        do {
            v118 = v115 + v117;
            v119 = *(v256_u *)v118;
            v114 = v114 + 1;
            v120 = v110 + v117;
            *(v256_u *)(v120 + 16) = *(v256_u *)(v118 + 16);
            *(v256_u *)v120 = v119;
            v117 = v117 + 48;
        } while (v116 != v117);
    }
    v121 = v1->f0x1d4_16;
    if (v121 != 0) {
        v122 = *(uint128_t *)&local_218[16];
        v123 = *(uint128_t *)&local_218[32];
        v124 = (void *)v1->f0x1d8_64;
        *(ptr_u *)&local_158[80] = v1;
        v125 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108);
        v126 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v122, v_shuffle32x4(v123, v122, 3, 0, 7, 4), 3, 3, 4, 6));
        v127 = v_fmul32x4(v126, *(uint128_u *)local_218);
        v128 = v_fmul32x4(v105, v125);
        v129 = v_fmul32x4(v126, v122);
        v130 = v_fmul32x4(v126, v123);
        v131 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
        v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        v133 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
        v134 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v135 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v136 = v_fmuladd32x4(v_fneg32x4(v132), v135, v_fmul32x4(v134, v131));
        *(uint64_u *)&local_158[64] = 0x8000000080000000;
        *(uint64_u *)&local_158[72] = 0x8000000080000000;
        v137 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
        v138 = v_fmuladd32x4(v_fneg32x4(v137), v131, v_fmul32x4(v132, v133));
        v139 = v_shuffle32x4(v_fmul32x4(v136, v130), 0, 0, 1, 2, 7);
        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v141 = v_fmuladd32x4(v_fneg32x4(v134), v133, v_fmul32x4(v137, v135));
        v142 = v_fmul32x4(v106, v125);
        v143 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v144 = rcpps(v143);
        v145 = v_fmul32x4(v104, v125);
        v146 = (uint32_t)v128;
        v147 = v_fcmp_une32x4(v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144);
        v148 = v_shuffle32x4(v138, v136, 0, 4, 1, 5);
        v149 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
        v150 = (uint32_t)v145;
        v151 = v_fmul32x4(v_shuffle32x4(v148, v149, 0, 4, 1, 5), v147);
        v152 = (uint32_t)v142;
        v153 = v_fmul32x4(v_shuffle32x4(v148, v149, 2, 6, 3, 7), v147);
        v154 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v138, v136, 2, 6, 3, 7), v_shuffle32x4(v141, 0, 2, 6, 3, 7), 0, 4, 1, 5), v147);
        v155 = v_fmuladd32x4(v154, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v151, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
        v156 = v_fmuladd32x4(v154, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v151, v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
        v157 = v_fmuladd32x4(v154, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v151)));
        v158 = v_shuffle32x4(v156, v157, 0, 4, 1, 5);
        v159 = v_shuffle32x4(v155, 0, 0, 4, 1, 5);
        v160 = v_shuffle32x4(v158, v159, 0, 4, 1, 5);
        v161 = v_shuffle32x4(v158, v159, 2, 6, 3, 7);
        v162 = v_shuffle32x4(v_shuffle32x4(v156, v157, 2, 6, 3, 7), v_shuffle32x4(v155, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v163 = v_fmuladd32x4(v162, v162, v_fmuladd32x4(v161, v161, v_fmul32x4(v160, v160)));
        v164 = rsqrtps(v163);
        v165 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164);
        v166 = (uint32_t)v165;
        v167 = v_fmul32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v155);
        v168 = v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v156);
        v169 = v_fmul32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v157);
        v170 = v_shuffle32x4(v169, v_shuffle32x4(v168, v167, 0, 5, 2, 3), 4, 5, 2, 3);
        v171 = v_shuffle32x4(v_shuffle32x4(v167, v169, 4, 5, 2, 3), v168, 2, 0, 5, 4);
        v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 6), v_shuffle32x4(v170, v170, 1, 2, 4, 5));
        v173 = v_fadd32x4(v172, v_shuffle32x4(v170, v170, 0, 1, 6, 4));
        v174 = (uint32_t)v168;
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = v_shuffle32x4(v167, v167, 1, 1, 5, 5);
        v177 = v_shuffle32x4(v_shuffle32x4(v168, v167, 4, 5, 2, 3), v169, 0, 5, 2, 3);
        v178 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
        v179 = v_shuffle32x4(v177, v177, 1, 2, 4, 4);
        v180 = v_fadd32x4(v171, v179);
        v181 = v_fsub32x4(v171, v179);
        v182 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v170, v172), v173, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v183 = rsqrtps(v182);
        v184 = v_shuffle32x4(v180, v181, 4, 1, 2, 3);
        v185 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v186 = (uint32_t)v185;
        v187 = v_shuffle32x4(v180, v181, 0, 5, 2, 3);
        v188 = rcpps(v165);
        v189 = (uint32_t)v_fcmp_olt32x4(0, v173);
        v190 = v_select32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v185, v185, 3, 3, 7, 7), v_shuffle32x4(v181, v182, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v175, v178) & v_fcmp_olt32x4(v176, v178), v_fmul32x4(v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v180, v181, 1, 0, 6, 6), v182, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v175, v176), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v187, v187, 1, 2), v182, 0, 5, 2, 3), v_shuffle32x4(v185, v185, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v184, v184, 0, 2, 5, 4), v182, 4, 1, 2, 3), v_shuffle32x4(v186, v186, 0, 0, 0, 0)))));
        v191 = *(uint128_t *)&local_218[48];
        v192 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v191, v191, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v193 = v_fmul32x4(v190, v190);
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v192, v192, 1, 3)), 0x4200000042000000, v_fneg32x4(v191)), *(uint128_u *)&local_158[96]);
        v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v197 = (uint32_t)v195;
        v198 = rsqrtps(v196);
        v199 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), 0);
        v202 = v_select32x4(v201, v_fmul32x4(v190, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198)), u128(0x3f80000000000000, 0x0));
        v203 = v201 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v188, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188);
        v204 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
        v205 = v_shuffle32x4(v202, v202, 3, 3, 7, 7);
        v206 = (uint32_t)v202;
        v207 = 0;
        do {
            v208 = v124 + v207 * 10;
            if (*(uint16_u *)(v208 + 4) != 0xffff) goto continue_b14;
            v209 = (uint32_t)v114;
            if ((uint32_t)v114 != 0) {
                v210 = *(uint16_u *)(v208 + 6);
                v211 = (v209 << 4) + (v209 << 5);
                v212 = 0;
                do {
                    if (*(uint16_u *)(v110 + v212 + 30) == v210) goto continue_b14;
                    v212 = v212 + 48;
                } while (v211 != v212);
            }
            v213 = v209 * 48 + v110;
            v214 = *(ptr_u *)&local_158[80];
            *(ptr_u *)&local_158[96] = v208;
            sub_144e34f50(v214, local_158, 0, v208);
            v215 = v_fmul32x4(v203, *(uint128_u *)&local_158[16]);
            v216 = v_fmul32x4(v203, *(uint128_u *)&local_158[32]);
            v217 = *(ptr_u *)&local_158[96];
            v218 = v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7));
            v219 = v_fmuladd32x4(v218, v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v204, v_shuffle32x4(v215, v215, 2, 0, 5, 7)));
            v220 = v_fadd32x4(v219, v219);
            v221 = *(uint128_t *)local_158;
            v222 = v221 ^ *(uint128_u *)&local_158[64];
            v223 = v_shuffle32x4(v222, v221, 0, 5, 2, 7);
            v224 = v_shuffle32x4(v222, v221, 4, 1, 2, 7);
            *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_shuffle64x2(v221, v222, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v223, v223, 3, 2, 5, 4), v_fmul32x4(v205, v221))));
            *(uint128_t *)&local_158[16] = v_fadd32x4(v_fmuladd32x4(v205, v220, v_fadd32x4(v215, v_fmuladd32x4(v154, v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v151))))), v_fmuladd32x4(v218, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v204, v_shuffle32x4(v220, v220, 2, 0, 5, 7))));
            v225 = ((uint32_t)v217->f0x6_16 << 16) | 0x300;
            *(uint128_u *)(v213 + 12) = *(uint128_u *)&local_158[12];
            *(uint128_t *)v213 = *(uint128_t *)local_158;
            *(uint32_u *)(v213 + 28) = v225;
            *(uint128_t *)(v213 + 32) = v216;
            v114 = (uint32_t)v114 + 1;
        continue_b14:
            v207 = v207 + 1;
        } while (v207 != v121);
    }
    *(uint8_t *)(v111 - 16) = 1;
    sub_144e2a370(a1, 1, v110, (uint32_t)v114, __unset(stack_28));
    return;
}
