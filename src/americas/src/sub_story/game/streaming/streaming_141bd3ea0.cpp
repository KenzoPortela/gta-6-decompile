#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/network/network_14191f860.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e80.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/audio/audio_145744820.h"

void class_146726d30::vf12(struct class_146696f80 *a2, uint16_t a3)
{
    if (a3 == 0) {
        sub_141bd3eb0(this, a2); return;
    }
    return;
}

uint64_t sub_141bd3eb0(struct class_146726d30 *a1, struct s_144da0e70_0 *a2)
{
    uint64_t v1, v10, v15, v20, v34, v51, v52, v53, v55, v56, v86, v104, v105, v110, v147, v231, v252,
        v273, v274;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77,
        v78, v79, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v106, v107, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v198, v199, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272;
    struct s_1453d8fb0_0 *v3;
    void *v11, *v16, *v35, *v54, *v74, *v103;
    uint8_t v12, v14, v73, v80, v145;
    int8_t v13;
    uint32_t v108, v200;
    struct s_141bd3eb0_32 *v197;
    struct s_141bd3eb0_35 *v275;
    uint8_t local_298[48];
    uint8_t local_268[96];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[224];

    v1 = sub_141bd4e80(a1, 3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (uint32_t)sub_14191f860(a1, 3);
    v3 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v_fround_rdn32x4(v4);
    v6 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v4, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_268[48] = 0x100000001;
    *(uint64_u *)&local_268[56] = 0x100000001;
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v6), v8, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v8, v6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = ((uint64_t)(sub_1453d8fb0(v3, 2)));
    v11 = (void *)a1->f0x18_64;
    *(uint64_u *)&local_298[40] = ((uint64_u)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), v11, 0)));
    v12 = a1->f0xc31_8;
    if (v12 == 0) {
        v13 = a1->f0xc32_8;
        v14 = v13;
        if (v13 < 0) {
            v15 = 0;
        } else {
            v16 = ((char *)((void *)a1)) + 3122;
            v15 = 0;
            *(uint8_t *)v16 = v14 | 0x80;
        }
    } else {
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 1776);
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 2160);
        v20 = (uint32_t)v12 << 5;
        v21 = v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2176), v17), v17);
        v22 = v_fmul32x4(v18, v19);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fmuladd32x4(v9, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19), v18), v18);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v32 = (uint32_t)v29;
        v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v34 = 0;
        do {
            v35 = ((char *)((void *)a1)) + v34;
            v36 = *(uint128_t *)(((char *)(v35)) + 1952);
            v37 = *(uint128_t *)(((char *)(v35)) + 1936);
            v38 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v30));
            v39 = v_fadd32x4(v38, v38);
            v40 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_shuffle32x4(v40, v37, 0, 5, 2, 7);
            v42 = v_shuffle32x4(v40, v37, 4, 1, 2, 7);
            v43 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v37, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v37, v31))));
            v44 = v_fmul32x4(v43, v37);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fmuladd32x4(v9, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43), v37), v37);
            v47 = v_fmul32x4(v46, v46);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = (uint64_t)local_298 + v34;
            *(uint128_t *)(v51 + 208) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            *(uint128_t *)(v51 + 224) = v_fmuladd32x4(v9, v_fsub32x4(v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmuladd32x4(v31, v39, v_fadd32x4(v36, v21)))), v36), v36);
            v34 = v34 + 32;
        } while (v20 != v34);
        if ((int8_t)a1->f0xc32_8 < 0) {
            v15 = v12;
        } else {
            v52 = 0;
            v53 = 0;
            do {
                v54 = ((char *)((void *)a1)) + v52;
                v55 = (uint64_t)local_298 + v52;
                v56 = v55 + 208;
                v57 = *(uint128_t *)v56;
                v58 = *(uint32_u *)v56;
                v53 = v53 + 1;
                v59 = v_fsub32x4(*(uint128_t *)(((char *)(v54)) + 1568), *(uint128_u *)(v55 + 224));
                v60 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
                v61 = *(uint128_t *)(((char *)(v54)) + 1552);
                v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v63 = v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7));
                v64 = v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v62));
                v65 = v_fadd32x4(v64, v64);
                v66 = *(uint32_u *)(v55 + 212);
                v67 = *(uint32_u *)(v55 + 220);
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                v69 = *(uint32_u *)(v55 + 216);
                v70 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                v71 = v_shuffle32x4(v70, v61, 0, 5, 2, 7);
                v72 = v_shuffle32x4(v70, v61, 4, 1, 2, 7);
                *(uint128_t *)(((char *)(v54)) + 2448) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0)), v_shuffle32x4(v72, v72, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle64x2(v61, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v61, v68))))));
                *(uint128_t *)(((char *)(v54)) + 2464) = v_fadd32x4(v_fmuladd32x4(v68, v65, v59), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)));
                v52 = v52 + 32;
                v15 = a1->f0xc31_8;
            } while (v53 < v15);
            v73 = a1->f0xc32_8;
            v74 = ((char *)((void *)a1)) + 3122;
            *(uint8_t *)v74 = v73 | 0x80;
        }
    }
    v75 = *(uint128_t *)(((char *)((void *)a1)) + 2224);
    v76 = *(uint128_t *)(((char *)((void *)a1)) + 2240);
    v77 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
    v78 = *(uint128_t *)(((char *)((void *)a1)) + 2272);
    sub_144db6f30(a2, local_1d8, *(uint32_u *)(v10 + ((uint64_t)((uint32_t)(uint8_t)v15 - 1) << 2) + 24));
    v79 = *(uint128_t *)local_1d8;
    v80 = a1->f0xc31_8;
    v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v83 = v_fmuladd32x4(v82, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v81, u128(0x3f800000, 0x0)));
    v84 = v_fadd32x4(v83, v83);
    v85 = *(uint32_u *)&local_1d8[12];
    *(uint128_t *)&local_268[32] = v_fadd32x4(v_fmuladd32x4(v84, v_shuffle32x4(v85, v85, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)));
    if (v80 == 0) {
        v86 = 0xffffffff;
    } else {
        v87 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
        v88 = (uint32_t)v75;
        *(uint64_u *)&local_298[40] = *(uint64_u *)&local_298[40] + 64;
        v89 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v90 = v_shuffle32x4(v89, v77, 4, 1, 2, 7);
        v91 = v_shuffle32x4(v89, v77, 0, 5, 2, 7);
        v92 = v_shuffle32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75, 0, 1, 2, 7);
        v93 = v_fsub32x4(v78, v76);
        v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v90, v90, 1, 0, 7, 6)), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v77, v89, 1, 2), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v77, v87))))));
        v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v96 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
        v97 = v_fmuladd32x4(v96, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v95));
        v98 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v99 = v_shuffle32x4(v94, v94, 3, 3, 7, 7);
        v100 = v_fadd32x4(v97, v97);
        v101 = v_shuffle32x4(v94, v94, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v102 = (uint32_t)v94;
        *(uint128_t *)&local_268[64] = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        *(uint128_t *)&local_268[80] = v_fadd32x4(v_fmuladd32x4(v100, v87, v93), v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v95)));
        v103 = ((char *)((void *)a1)) + 2464;
        v104 = 0;
        v105 = (uint64_t)local_1c8;
        do {
            v106 = *(uint128_t *)(((char *)(v103)) - 16);
            v107 = v_fmul32x4(v9, *(uint128_u *)v103);
            v108 = *(uint32_u *)(v10 + (v104 << 2) + 24);
            v109 = v_fmul32x4(v106, u128(0x3f80000000000000, 0x0));
            v110 = v105 + 16;
            v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v112 = v_fmuladd32x4(v9, v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), 0), v106 ^ u128(0x8000000080000000, 0x8000000080000000), v106), u128(0xbf80000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x0));
            v113 = v_fmul32x4(v112, v112);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116);
            v118 = *(uint128_t *)v105;
            v119 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v120 = v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7));
            v121 = v_fmuladd32x4(v120, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v119, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
            v122 = v_fadd32x4(v121, v121);
            v123 = *(uint32_u *)(v105 + 12);
            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
            v125 = v_fmul32x4(v117, v112);
            v126 = v_fmuladd32x4(v_fneg32x4(v112), v117, u128(0x8000000080000000, 0x8000000080000000));
            v127 = *(uint32_u *)v105;
            v128 = v_shuffle32x4(v126, v125, 0, 5, 2, 7);
            v129 = *(uint32_u *)(v105 + 4);
            v130 = v_shuffle32x4(v126, v125, 4, 1, 2, 7);
            v131 = v_fadd32x4(v_fmuladd32x4(v124, v122, v_fadd32x4(v107, *(uint128_u *)v110)), v_fmuladd32x4(v120, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119)));
            v132 = *(uint32_u *)(v105 + 8);
            v133 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle64x2(v125, v126, 1, 2), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 3, 2, 5, 4), v_fmul32x4(v124, v125))));
            v134 = v_fmuladd32x4(v101, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v98, v_shuffle32x4(v131, v131, 2, 0, 5, 7)));
            v135 = v_fadd32x4(v134, v134);
            v136 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
            v137 = v_fmuladd32x4(v101, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmuladd32x4(v98, v_shuffle32x4(v135, v135, 2, 0, 5, 7), v_fmuladd32x4(v99, v135, v_fadd32x4(v131, *(uint128_u *)&local_268[80]))));
            v138 = v_shuffle32x4(v136, v133, 0, 5, 2, 7);
            v139 = v_shuffle32x4(v136, v133, 4, 1, 2, 7);
            *(uint128_t *)v105 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_shuffle32x4(v139, v139, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle64x2(v133, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 3, 2, 5, 4), *(uint128_u *)&local_268[64], v_fmul32x4(v99, v133))));
            *(uint128_t *)v110 = v_fadd32x4(v137, *(uint128_u *)(((char *)((void *)a1)) + 2736));
            sub_144f64580(a2, v108, local_268);
            sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_298[40])), ((void *)(v105)), local_268, ((void *)(v105)));
            v140 = *(uint128_t *)v105;
            v104 = v104 + 1;
            v141 = v_fmul32x4(v140, v140);
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = rsqrtps(v143);
            *(uint128_t *)v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v140);
            v145 = a1->f0xc31_8;
            v103 = ((char *)(v103)) + 32;
            v105 = v105 + 32;
        } while (v104 < v145);
        v86 = (uint32_t)v145 - 1;
    }
    v146 = *(uint128_t *)&local_268[32];
    v147 = (uint64_t)local_298 + (v86 << 5);
    v148 = *(uint128_t *)(v147 + 208);
    v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
    v150 = v_shuffle32x4(v148, v148, 2, 0, 5, 7);
    v151 = v_fmuladd32x4(v150, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v149, u128(0x3f800000, 0x0)));
    v152 = v_fadd32x4(v151, v151);
    v153 = *(uint32_u *)(v147 + 220);
    v154 = v_fadd32x4(v_fmuladd32x4(v152, v_shuffle32x4(v153, v153, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v150), v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v149)));
    v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = rsqrtps(v157);
    v159 = v_fmul32x4(v154, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158));
    v160 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = rsqrtps(v162);
    v164 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v146);
    v165 = v_shuffle32x4(v_fmul32x4(v164, v159), 0, 0, 1, 2, 7);
    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v167, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v168 = u128(0x3f80000000000000, 0x0);
    } else {
        v169 = v154 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v170 = (uint32_t)v169;
        v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
        v172 = v_shuffle32x4(v169, v169, 1, 1, 5, 5);
        v173 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
        v174 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v171, v172), v_select32x4(v_fcmp_olt32x4(v171, v173), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v172, v173), 0x3f80000000000000, u128(0x3f800000, 0x0))), v164);
        v175 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7)), v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), v_shuffle32x4(v159, v159, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v167), 0, 1, 2, 4);
        v176 = v_fmul32x4(v175, v175);
        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = rsqrtps(v178);
        v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v175);
    }
    v180 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
    v183 = rsqrtps(v182);
    v184 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v185 = v184 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v186 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v185);
    v187 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v182) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v168);
    v188 = rsqrtps(v186);
    v189 = v_shuffle32x4(v187, v187, 2, 0, 5, 7);
    v190 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v186) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v186);
    v191 = v_fmul32x4(v184, v184);
    v192 = v_fmuladd32x4(v_fmul32x4(v191, v191), v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v193 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
    v194 = v_fmul32x4(v_select32x4(v184, v_fmuladd32x4(v_fneg32x4(v192), v190, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v190, v192)), v_fadd32x4(v9, v9));
    v195 = v_fmul32x4(v194, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v196 = v_fadd32x4(v195, (v195 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v197 = (struct s_141bd3eb0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 16);
    sub_144db6f30(a2, local_268, v197->f0x18_32);
    v198 = *(uint128_t *)local_268;
    v199 = *(uint32_u *)&local_268[12];
    v200 = v197->f0x18_32;
    *(ptr_u *)&local_298[40] = v197;
    v201 = v_shuffle32x4(v198 ^ u128(0x8000000080000000, 0x8000000080000000), v198, 0, 1, 2, 7);
    v202 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
    v203 = v_fneg32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7));
    v204 = v_fmuladd32x4(v203, v193, v_fmul32x4(v189, v202));
    v205 = v_fadd32x4(v204, v204);
    v206 = v_fmuladd32x4(v203, v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7), v202));
    v207 = v_ftosi_rtz32x4(v196);
    v208 = v_sitof32x4(v207);
    v209 = v_fmuladd32x4(v208, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v208, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v194)));
    v210 = v_fmul32x4(v209, v209);
    v211 = v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v212 = v207 & *(uint128_u *)&local_268[48];
    v213 = v_fmuladd32x4(v_fmul32x4(v210, v209), v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v209);
    v214 = v_select32x4(v_eq32x4(v212, 0), v213, v211);
    v215 = v_select32x4(v_sub32x4(0, v212), v213, v211);
    v216 = v_select32x4(v_eq32x4(v207 & u128(0x200000002, 0x200000002), 0), v214, v214 ^ u128(0x8000000080000000, 0x8000000080000000));
    v217 = v_select32x4(v_eq32x4(v_sub32x4(v207, v_eq32x4(v206, v206)) & u128(0x200000002, 0x200000002), 0), v215, v215 ^ u128(0x8000000080000000, 0x8000000080000000));
    v218 = v_shuffle32x4(v_fmul32x4(v216, v_fadd32x4(v_fmuladd32x4(v205, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v187), v206)), v217, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, v200);
    v219 = *(uint32_u *)&local_268[12];
    v220 = *(uint32_u *)local_268;
    v221 = v218 ^ u128(0x8000000080000000, 0x8000000080000000);
    v222 = *(uint32_u *)&local_268[4];
    v223 = *(uint32_u *)&local_268[8];
    v224 = v_shuffle32x4(v221, v218, 0, 5, 2, 7);
    v225 = v_shuffle32x4(v221, v218, 4, 1, 2, 7);
    v226 = v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_shuffle32x4(v225, v225, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle64x2(v218, v221, 1, 2), v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 3, 2, 5, 4), v_fmul32x4(v218, v_shuffle32x4(v219, v219, 0, 0, 0, 0)))));
    v227 = v_fmul32x4(v226, v226);
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = rsqrtps(v229);
    v231 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 17))) + 24));
    sub_144db6f30(a2, local_268, *(uint32_u *)v231);
    v232 = *(uint128_t *)local_268;
    v233 = *(uint32_u *)&local_268[12];
    v234 = v_shuffle32x4(v232 ^ u128(0x8000000080000000, 0x8000000080000000), v232, 0, 1, 2, 7);
    v235 = v_shuffle32x4(v234, v234, 1, 2, 4, 7);
    v236 = v_fneg32x4(v_shuffle32x4(v234, v234, 2, 0, 5, 7));
    v237 = v_fmuladd32x4(v236, v193, v_fmul32x4(v189, v235));
    v238 = v_fadd32x4(v237, v237);
    v239 = v_shuffle32x4(v_fmul32x4(v216, v_fadd32x4(v_fmuladd32x4(v238, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v187), v_fmuladd32x4(v236, v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v235)))), v217, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, *(uint32_u *)v231);
    v240 = *(uint32_u *)&local_268[12];
    v241 = *(uint32_u *)local_268;
    v242 = v239 ^ u128(0x8000000080000000, 0x8000000080000000);
    v243 = *(uint32_u *)&local_268[4];
    v244 = *(uint32_u *)&local_268[8];
    v245 = v_shuffle32x4(v242, v239, 0, 5, 2, 7);
    v246 = v_shuffle32x4(v242, v239, 4, 1, 2, 7);
    v247 = v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_shuffle32x4(v246, v246, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_shuffle64x2(v239, v242, 1, 2), v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle32x4(v245, v245, 3, 2, 5, 4), v_fmul32x4(v239, v_shuffle32x4(v240, v240, 0, 0, 0, 0)))));
    v248 = v_fmul32x4(v247, v247);
    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
    v251 = rsqrtps(v250);
    v252 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 18))) + 24));
    sub_144db6f30(a2, local_268, *(uint32_u *)v252);
    v253 = *(uint128_t *)local_268;
    v254 = *(uint32_u *)&local_268[12];
    v255 = v_shuffle32x4(v253 ^ u128(0x8000000080000000, 0x8000000080000000), v253, 0, 1, 2, 7);
    v256 = v_shuffle32x4(v255, v255, 1, 2, 4, 7);
    v257 = v_fneg32x4(v_shuffle32x4(v255, v255, 2, 0, 5, 7));
    v258 = v_fmuladd32x4(v257, v193, v_fmul32x4(v189, v256));
    v259 = v_fadd32x4(v258, v258);
    v260 = v_shuffle32x4(v_fmul32x4(v216, v_fadd32x4(v_fmuladd32x4(v259, v_shuffle32x4(v254, v254, 0, 0, 0, 0), v187), v_fmuladd32x4(v257, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v256)))), v217, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, *(uint32_u *)v252);
    v261 = *(uint32_u *)&local_268[12];
    v262 = *(uint32_u *)local_268;
    v263 = v260 ^ u128(0x8000000080000000, 0x8000000080000000);
    v264 = *(uint32_u *)&local_268[4];
    v265 = *(uint32_u *)&local_268[8];
    v266 = v_shuffle32x4(v263, v260, 0, 5, 2, 7);
    v267 = v_shuffle32x4(v263, v260, 4, 1, 2, 7);
    v268 = v_fmuladd32x4(v_shuffle32x4(v265, v265, 0, 0, 0, 0), v_shuffle32x4(v267, v267, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_shuffle64x2(v260, v263, 1, 2), v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v266, v266, 3, 2, 5, 4), v_fmul32x4(v260, v_shuffle32x4(v261, v261, 0, 0, 0, 0)))));
    v269 = v_fmul32x4(v268, v268);
    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
    v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
    v272 = rsqrtps(v271);
    if (a1->f0xc31_8 != 0) {
        v273 = (uint64_t)local_1c8;
        v274 = 0;
        do {
            local_208 = *(uint128_t *)v273;
            sub_145233fd0(a2, *(uint32_u *)(v10 + (v274 << 2) + 24), &local_208);
            v274 = v274 + 1;
            v273 = v273 + 32;
        } while (v274 < a1->f0xc31_8);
    }
    v275 = ((struct s_140003730_35 *)(*(ptr_u *)&local_298[40]));
    local_1e8 = v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230));
    sub_144da0e70(a2, v275->f0x18_32, &local_1e8);
    local_1e8 = v_fmul32x4(v247, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251));
    sub_144da0e70(a2, *(uint32_u *)v231, &local_1e8);
    local_1f8 = v_fmul32x4(v268, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v272, v272), v271), u128(0x3f0000003f000000, 0x3f0000003f000000)), v272, v272));
    v1 = sub_144da0e70(a2, *(uint32_u *)v252, &local_1f8);
    return v1;
}
