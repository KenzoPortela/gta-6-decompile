#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e5c60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_1406a7720.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/physics/physics_1447c1a40.h"
#include "americas/src/sub_story/game/physics/physics_1447c2190.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

uint64_t sub_1407e5c60(struct s_1407e5c60_0 *a1, void *a2, struct s_1407e5c60_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1407e5c60_32 *v1;
    struct s_14269c160_1 *v2;
    uint32_t v3, v98, v99;
    struct s_1407e5c60_34 *v4;
    struct s_1407e5c60_35 *v5;
    uint64_t v6, v25, v57, v94, v97, v100, v105, v148;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v95, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v149, v150, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242;
    uint8_t v16;
    struct s_1407e5c60_33 *v96;
    int16_t v101, v152;
    uint16_t v102, v103;
    struct s_1407e5c60_37 *v104;
    void *v151, *v243;
    v256_t v244, v245, v246;
    uint32_t local_3cc;
    uint8_t local_3c8[112];
    uint8_t local_358[208];
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_1e8[128];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_1407e5c60_32 *)a7;
    v2 = (struct s_14269c160_1 *)a5;
    local_3cc = 0xffffffff;
    v3 = a3->f0x8_32;
    sub_140047dc0(v1, v3, &local_3cc);
    *(v256_u *)&local_358[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_358 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
    if (v2 == NULL) {
        v4 = (struct s_1407e5c60_34 *)a6;
        if (v4 == NULL || a3->f0x16_16 == 0xffff) {
            return 0;
        }
        sub_144f4f860(v1->f0x28_64, v1->f0x38_64, local_3cc, local_128);
        v5 = *(ptr_u *)(v4->f0x118_64 + ((uint64_t)((a4 - 1) & 0xff) << 3));
        v6 = *(uint64_u *)a2 + ((a4 & 0xff) << 6);
        v7 = *(uint128_t *)v6;
        v8 = v5->f0x60_32;
        v9 = *(uint128_t *)(v6 + 16);
        v10 = v5->f0x64_32;
        v11 = *(uint128_t *)(v6 + 32);
        v12 = v5->f0x68_32;
        v13 = v5->f0x78_32;
        v14 = v5->f0x88_32;
        v15 = v5->f0x98_32;
        v16 = v5->f0x18_8;
        v17 = v5->f0x70_32;
        v18 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
        v19 = v5->f0x74_32;
        v20 = v5->f0x80_32;
        v21 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        v22 = v5->f0x84_32;
        v23 = v5->f0x90_32;
        v24 = *(uint128_t *)&local_128[16];
        v25 = (int32_t)local_3cc;
        v26 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v27 = v5->f0x94_32;
        v28 = *(uint128_t *)&local_128[32];
        v29 = *(uint128_t *)local_128;
        v30 = v_fsub32x4(v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v6 + 48)))), *(uint128_u *)&local_128[48]);
        v31 = v_shuffle32x4(v_fmul32x4(v24, v18), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v24, v21), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v24, v26), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v18, v28), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v29, v18), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v21, v28), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v34, v31, 0, 2, 4, 6), v_shuffle32x4(v34, v31, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v35, v31, 0, 2, 4, 6), v_shuffle32x4(v35, v31, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v_fmul32x4(v30, v29), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v30, v24), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v30, v28), 0, 0, 1, 2, 7);
        *(uint128_t *)local_358 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v37, v32, 0, 2, 4, 6), v_shuffle32x4(v37, v32, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v36, v32, 0, 2, 4, 6), v_shuffle32x4(v36, v32, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v38, v33, 0, 2, 4, 6), v_shuffle32x4(v38, v33, 1, 3, 5, 7));
        *(uint128_t *)&local_358[16] = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v39, v33, 0, 2, 4, 6), v_shuffle32x4(v39, v33, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
        *(uint128_t *)&local_358[32] = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        *(uint128_t *)&local_358[48] = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
        sub_144f4f860(v1->f0x28_64, v1->f0x38_64, (uint32_t)*(int16_u *)(v1->f0x40_64 + (v25 << 1)), local_168);
        v51 = v5->f0x20_32;
        v52 = v5->f0x24_32;
        v53 = v5->f0x28_32;
        v54 = v5->f0x38_32;
        v55 = v5->f0x48_32;
        v56 = v5->f0x58_32;
        v57 = *(uint64_u *)a2 + ((uint32_t)v16 << 6);
        v58 = *(uint128_t *)v57;
        v59 = *(uint128_t *)(v57 + 16);
        v60 = *(uint128_t *)(v57 + 32);
        v61 = v5->f0x30_32;
        v62 = v_fmuladd32x4(v60, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        v63 = v5->f0x34_32;
        v64 = v5->f0x40_32;
        v65 = v_fmuladd32x4(v60, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        v66 = v5->f0x44_32;
        v67 = v5->f0x50_32;
        v68 = *(uint128_t *)&local_168[16];
        v69 = v_fmuladd32x4(v60, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        v70 = v5->f0x54_32;
        v71 = v_shuffle32x4(v_fmul32x4(v68, v65), 0, 0, 1, 2, 7);
        v72 = *(uint128_t *)&local_168[32];
        v73 = v_shuffle32x4(v_fmul32x4(v68, v69), 0, 0, 1, 2, 7);
        v74 = *(uint128_t *)local_168;
        v75 = v_fsub32x4(v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(v57 + 48)))), *(uint128_u *)&local_168[48]);
        v76 = v_shuffle32x4(v_fmul32x4(v68, v62), 0, 0, 1, 2, 7);
        v77 = v_shuffle32x4(v_fmul32x4(v62, v72), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v74, v62), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v74, v65), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v65, v72), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v74, v69), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v69, v72), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v78, v76, 0, 2, 4, 6), v_shuffle32x4(v78, v76, 1, 3, 5, 7));
        v85 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v75, v68), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v75, v72), 0, 0, 1, 2, 7);
        *(uint128_t *)local_3c8 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v80, v71, 0, 2, 4, 6), v_shuffle32x4(v80, v71, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v79, v71, 0, 2, 4, 6), v_shuffle32x4(v79, v71, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v81, v73, 0, 2, 4, 6), v_shuffle32x4(v81, v73, 1, 3, 5, 7));
        *(uint128_t *)&local_3c8[16] = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v82, v73, 0, 2, 4, 6), v_shuffle32x4(v82, v73, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
        *(uint128_t *)&local_3c8[32] = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
        *(uint128_t *)&local_3c8[48] = v_fadd32x4(v_shuffle32x4(v92, v93, 0, 2, 4, 6), v_shuffle32x4(v92, v93, 1, 3, 5, 7));
        if (v5->f0x15_8 != 0) {
            sub_14536c310(local_1e8);
            v94 = v5->f0xa4_64;
            v95 = v5->f0xa0_32;
            local_288 = v_shuffle32x4(v_shuffle32x4(insert128(v95, v94, 64, 64), (uint128_t)v94, 0, 2, 5, 7), v95, 0, 1, 2, 4);
            sub_1447c1a40(&local_288, local_1e8);
            v96 = (struct s_1407e5c60_33 *)sub_144f97130(432);
            if (v96 != NULL) {
                sub_14536c280(local_278);
                sub_14536c220(local_278, local_1e8);
                v97 = (uint64_t)local_278;
                sub_1447c2190(v96, v3, v97);
            }
            v96->f0x1a0_64 = 0x3dcccccd3f000000;
        } else {
            v96 = (struct s_1407e5c60_33 *)sub_144f97130(432);
            v98 = v5->f0xa0_32;
            v99 = v5->f0xa4_32;
            sub_14536c280(local_278);
            sub_1406a2820(local_278, v98, v99, 0.0f);
            v100 = (uint64_t)local_278;
            sub_1447c2190(v96, v3, v100);
            v96->f0x1a0_64 = 0x3dcccccd3f000000;
        }
    } else {
        v96 = (struct s_1407e5c60_33 *)sub_14269c160(v3, v2, v1->f0x28_64, v1->f0x38_64, local_3cc, local_358, local_3c8, a8);
        if (v96 == NULL) {
            return 0;
        }
        sub_1406a7720(a3, v96);
    }
    v101 = a3->f0x16_16;
    if (v101 == -1) {
        v102 = 0xfffe;
    } else {
        v102 = *(uint16_u *)(a1->f0x20_64 + (int64_t)v101 * 112 + 26);
    }
    v103 = a3->f0x1a_16;
    v104 = *(ptr_u *)(a1->f0x10_64 + 32);
    v105 = a1->f0x28_64 + ((uint32_t)((uint64_t)v103 * 5) << 4);
    v106 = *(uint128_t *)v105;
    v107 = *(uint32_u *)(v105 + 12);
    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    v109 = v_fadd32x4(v106, v106);
    v110 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v111 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
    v112 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    v113 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
    v114 = *(uint128_t *)&local_358[32];
    v115 = v_fmuladd32x4(v111, v109, v_fmul32x4(v112, v108));
    v116 = v_fmuladd32x4(v_fneg32x4(v108), v113, v_fmul32x4(v110, v109));
    v117 = v_fmuladd32x4(v_fneg32x4(v113), v111, v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v118 = v_shuffle32x4(v117, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3);
    v119 = *(uint128_t *)local_358;
    v120 = v_shuffle32x4(v115, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
    v121 = *(uint128_t *)&local_358[16];
    v122 = v_shuffle32x4(v116, v_shuffle32x4(v117, v115, 0, 5, 2, 3), 4, 5, 2, 3);
    v123 = v_fsub32x4(*(uint128_t *)&local_358[48], *(uint128_u *)(v105 + 16));
    v124 = v_shuffle32x4(v_fmul32x4(v122, v119), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v120, v119), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v118, v119), 0, 0, 1, 2, 7);
    v127 = v_shuffle32x4(v_fmul32x4(v122, v121), 0, 0, 1, 2, 7);
    v128 = v_shuffle32x4(v_fmul32x4(v120, v121), 0, 0, 1, 2, 7);
    v129 = v_shuffle32x4(v_fmul32x4(v120, v114), 0, 0, 1, 2, 7);
    v130 = v_shuffle32x4(v_fmul32x4(v123, v120), 0, 0, 1, 2, 7);
    v131 = v_shuffle32x4(v_fmul32x4(v123, v118), 0, 0, 1, 2, 7);
    v132 = v_shuffle32x4(v_fmul32x4(v118, v114), 0, 0, 1, 2, 7);
    v133 = v_shuffle32x4(v_fmul32x4(v122, v114), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_3c8[96] = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    *(uint128_t *)&local_3c8[64] = v_fadd32x4(v_shuffle32x4(v126, v125, 0, 2, 4, 6), v_shuffle32x4(v126, v125, 1, 3, 5, 7));
    v134 = v_shuffle32x4(v_fmul32x4(v123, v122), 0, 0, 1, 2, 7);
    v135 = v_fadd32x4(v_shuffle32x4(v132, v129, 0, 2, 4, 6), v_shuffle32x4(v132, v129, 1, 3, 5, 7));
    v136 = v_fadd32x4(v_shuffle32x4(v133, v129, 0, 2, 4, 6), v_shuffle32x4(v133, v129, 1, 3, 5, 7));
    *(uint128_t *)&local_3c8[80] = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v137 = v_shuffle32x4(v_fmul32x4(v118, v121), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
    v139 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v140 = v_fadd32x4(v_shuffle32x4(v137, v128, 0, 2, 4, 6), v_shuffle32x4(v137, v128, 1, 3, 5, 7));
    v141 = v_fadd32x4(v_shuffle32x4(v127, v128, 0, 2, 4, 6), v_shuffle32x4(v127, v128, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v131, v130, 0, 2, 4, 6), v_shuffle32x4(v131, v130, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v134, v130, 0, 2, 4, 6), v_shuffle32x4(v134, v130, 1, 3, 5, 7));
    if (v102 >= v104->f0x9a_16) {
        v144 = 0x3f800000;
        v145 = 0;
        v146 = 0x3f80000000000000;
        v147 = u128(0x3f800000, 0x0);
    } else {
        v148 = v104->f0x78_64 + ((uint32_t)v102 << 6);
        v144 = *(uint128_t *)v148;
        v145 = *(uint128_t *)(v148 + 48);
        v146 = *(uint128_t *)(v148 + 16);
        v147 = *(uint128_t *)(v148 + 32);
    }
    *(uint128_t *)&local_358[192] = v144;
    v149 = *(uint128_t *)&local_3c8[96];
    *(uint128_t *)&local_358[176] = v145;
    *(uint128_t *)&local_358[64] = v146;
    v150 = *(uint128_u *)&local_3c8[64];
    v151 = (void *)v1->f0x28_64;
    v152 = *(uint16_u *)(v151 + (int64_t)(int32_t)local_3cc * 80 + 70);
    *(uint128_t *)&local_3c8[64] = v_fadd32x4(v_shuffle32x4(v138, v150, 0, 2, 4, 6), v_shuffle32x4(v138, v150, 1, 3, 5, 7));
    *(uint128_t *)&local_358[160] = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v153 = *(uint128_t *)&local_3c8[80];
    *(uint128_t *)&local_3c8[80] = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    *(uint128_t *)&local_358[112] = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
    *(uint128_t *)&local_358[128] = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
    *(uint128_t *)&local_3c8[96] = v_fadd32x4(v_shuffle32x4(v143, v142, 0, 2, 4, 6), v_shuffle32x4(v143, v142, 1, 3, 5, 7));
    *(uint128_t *)&local_358[144] = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    if (v152 == -1) {
        v154 = 0x3f800000;
        v155 = 0x3f80000000000000;
        v156 = 0;
        v157 = u128(0x3f800000, 0x0);
    } else {
        sub_144f4f860(v151, v1->f0x38_64, (uint32_t)v152, local_278);
        v154 = *(uint128_t *)local_278;
        v155 = *(uint128_t *)&local_278[16];
        v156 = *(uint128_t *)&local_278[48];
        v157 = *(uint128_t *)&local_278[32];
    }
    v158 = *(uint32_u *)local_3c8;
    v159 = *(uint128_t *)&local_358[64];
    *(uint128_t *)&local_358[80] = v147;
    v160 = *(uint32_u *)&local_3c8[4];
    v161 = *(uint32_u *)&local_3c8[16];
    v162 = *(uint32_u *)&local_3c8[20];
    v163 = *(uint32_u *)&local_3c8[48];
    v164 = *(uint32_u *)&local_3c8[32];
    v165 = *(uint32_u *)&local_3c8[36];
    v166 = *(uint32_u *)&local_3c8[52];
    v167 = *(uint32_u *)&local_3c8[8];
    v168 = v_fmuladd32x4(v157, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v154, v_shuffle32x4(v158, v158, 0, 0, 0, 0))));
    v169 = *(uint32_u *)&local_3c8[24];
    v170 = v_fmuladd32x4(v157, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v154, v_shuffle32x4(v161, v161, 0, 0, 0, 0))));
    v171 = *(uint32_u *)&local_3c8[40];
    v172 = v_fmuladd32x4(v157, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v154, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
    v173 = *(uint32_u *)&local_3c8[56];
    v96->f0x180_16 = v102;
    v96->f0x182_16 = v103;
    v174 = *(uint128_t *)&local_358[192];
    v175 = v_shuffle32x4(v_fmul32x4(v172, v159), 0, 0, 1, 2, 7);
    v176 = v_shuffle32x4(v_fmul32x4(v147, v168), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v175, v176, 0, 2, 4, 6), v_shuffle32x4(v175, v176, 1, 3, 5, 7));
    *(uint128_t *)&local_358[96] = v_fmuladd32x4(v157, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v154, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v156)));
    v178 = v_shuffle32x4(v_fmul32x4(v172, v147), 0, 0, 1, 2, 7);
    v179 = v_shuffle32x4(v_fmul32x4(v168, v174), 0, 0, 1, 2, 7);
    v180 = v_shuffle32x4(v_fmul32x4(v159, v168), 0, 0, 1, 2, 7);
    v181 = *(uint128_t *)&local_358[112];
    v182 = v_fadd32x4(v_shuffle32x4(v179, v180, 0, 2, 4, 6), v_shuffle32x4(v179, v180, 1, 3, 5, 7));
    v183 = v_shuffle32x4(v_fmul32x4(v159, v170), 0, 0, 1, 2, 7);
    v184 = v_shuffle32x4(v_fmul32x4(v172, v174), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v178, 0, 2, 4, 6), v_shuffle32x4(v184, v178, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v179, v183, 0, 2, 4, 6), v_shuffle32x4(v179, v183, 1, 3, 5, 7));
    v187 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v188 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v189 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v186, v185, 0, 2, 4, 6), v_shuffle32x4(v186, v185, 1, 3, 5, 7));
    v191 = v_fadd32x4(v_shuffle32x4(v185, v186, 0, 2, 4, 6), v_shuffle32x4(v185, v186, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v193 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v194 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v195 = v_shuffle32x4(v190, v190, 0, 1, 7, 4);
    v196 = v_fadd32x4(v_shuffle32x4(v190, v190, 1, 3, 4, 5), v_shuffle32x4(v191, v191, 1, 2, 7, 5));
    v197 = v_fadd32x4(v195, v196);
    v198 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v195, v196), v197, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v199 = rsqrtps(v198);
    v200 = v_shuffle32x4(v_fmul32x4(v170, v147), 0, 0, 1, 2, 7);
    v201 = v_shuffle32x4(v_fmul32x4(v170, v174), 0, 0, 1, 2, 7);
    v202 = v_fadd32x4(v_shuffle32x4(v200, v147, 0, 2, 4, 6), v_shuffle32x4(v200, v147, 1, 3, 5, 7));
    v203 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v204 = v_fadd32x4(v_shuffle32x4(v177, v203, 0, 2, 4, 6), v_shuffle32x4(v177, v203, 1, 3, 5, 7));
    v205 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v185, v202, 0, 2, 4, 6), v_shuffle32x4(v185, v202, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v182, v147, 0, 2, 4, 6), v_shuffle32x4(v182, v147, 1, 3, 5, 7)), 2, 0, 5, 4);
    v206 = v_fadd32x4(v205, v204);
    v207 = v_fsub32x4(v205, v204);
    v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v198, v_fmul32x4(v199, v199)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v209 = v_shuffle32x4(v206, v207, 4, 1, 2, 3);
    v210 = (uint32_t)v208;
    v211 = v_shuffle32x4(v206, v207, 0, 5, 2, 3);
    v212 = *(uint128_t *)&local_358[128];
    v213 = (uint32_t)v_fcmp_olt32x4(0, v197);
    v214 = *(uint32_u *)&local_358[144];
    v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
    v216 = *(uint128_t *)&local_3c8[64];
    *(uint128_t *)((void *)v96 + 288) = v_select32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v208, v208, 3, 3, 7, 7), v_shuffle32x4(v207, v198, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v193, v194) & v_fcmp_olt32x4(v192, v194), v_fmul32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v206, v207, 1, 0, 6, 6), v198, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v192, v193), v_fmul32x4(v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v211, v211, 1, 2), v198, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v209, v209, 0, 2, 5, 4), v198, 4, 1, 2, 3)))));
    v217 = v_shuffle32x4(v181, v_shuffle32x4(v216, v212, 0, 5, 2, 3), 4, 5, 2, 3);
    v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 2, 0, 5, 6), v_shuffle32x4(v217, v217, 1, 2, 4, 5));
    v219 = v_fadd32x4(v218, v_shuffle32x4(v217, v217, 0, 1, 6, 4));
    v220 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v217, v218), v219, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v221 = *(uint32_u *)&local_358[160];
    v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
    v223 = (uint32_t)v_fcmp_olt32x4(0, v219);
    v224 = rsqrtps(v220);
    v225 = v_shuffle32x4(v_shuffle32x4(v212, v181, 4, 5, 2, 3), v216, 2, 0, 5, 4);
    v226 = v_shuffle32x4(v_shuffle32x4(v216, v212, 4, 5, 2, 3), v181, 0, 5, 2, 3);
    v227 = v_shuffle32x4(v226, v226, 1, 2, 4, 4);
    v228 = v_fadd32x4(v227, v225);
    v229 = v_fsub32x4(v225, v227);
    v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v220), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v231 = v_shuffle32x4(v228, v229, 4, 1, 2, 3);
    v232 = (uint32_t)v230;
    v233 = v_shuffle32x4(v228, v229, 0, 5, 2, 3);
    v234 = *(uint32_u *)&local_3c8[80];
    v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
    v236 = v_fsub32x4(*(uint128_t *)&local_358[96], *(uint128_u *)&local_358[176]);
    v237 = v_shuffle32x4(v_fmul32x4(v236, v174), 0, 0, 1, 2, 7);
    v238 = v_shuffle32x4(v_fmul32x4(v236, *(uint128_u *)&local_358[64]), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v237, v238, 0, 2, 4, 6), v_shuffle32x4(v237, v238, 1, 3, 5, 7));
    v240 = v_shuffle32x4(v_fmul32x4(v236, *(uint128_u *)&local_358[80]), 0, 0, 1, 2, 7);
    v241 = v_fadd32x4(v_shuffle32x4(v240, v238, 0, 2, 4, 6), v_shuffle32x4(v240, v238, 1, 3, 5, 7));
    v242 = *(uint128_t *)&local_3c8[96];
    *(uint128_t *)((void *)v96 + 304) = v_fadd32x4(v_shuffle32x4(v239, v241, 0, 2, 4, 6), v_shuffle32x4(v239, v241, 1, 3, 5, 7));
    *(uint128_t *)((void *)v96 + 320) = v_select32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v230, v230, 3, 3, 7, 7), v_shuffle32x4(v229, v220, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v222, v235) & v_fcmp_olt32x4(v215, v235), v_fmul32x4(v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v228, v229, 1, 0, 6, 6), v220, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v222, v215), v_fmul32x4(v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v233, v233, 1, 2), v220, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v231, v231, 0, 2, 5, 4), v220, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)v96 + 336) = v242;
    v243 = (void *)sub_144f97130(144);
    v244 = *(v256_u *)local_358;
    v245 = *(v256_u *)local_3c8;
    *(v256_u *)(v243 + 112) = *(v256_u *)&local_358[32];
    v246 = *(v256_u *)&local_3c8[32];
    *(v256_u *)(v243 + 80) = v244;
    *(v256_u *)(v243 + 16) = v245;
    *(v256_u *)(v243 + 48) = v246;
    *(ptr_u *)v243 = v96;
    return (uint64_t)v243;
}
