#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fc570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c11a0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/physics/physics_14086a710.h"
#include "americas/src/sub_story/game/physics/physics_14086a730.h"
#include "americas/src/sub_story/game/physics/physics_14086a7a0.h"
#include "americas/src/sub_story/game/physics/physics_14086a820.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/system/system_141452760.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145f06300.h"

void sub_1453fc570(struct s_1453fc570_0 *a1, struct s_1453fc570_1 *a2, struct s_1453fc570_2 *a3, uint8_t a4, uint8_t a5)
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
    uint8_t v1, v3, v8, v9, v30, v37, v38, v46, v51, v56, v61, v66, v71, v72, v73, v79, v95, v98, v99,
        v107, v112, v117, v122, v127, v132, v133, v134, v140, v221, v224, v256, v257, v261, v266, v271,
        v276, v281, v286, v287, v288, v294, v314, v315, v323, v328, v333, v338, v343, v348, v349, v350,
        v357;
    struct s_144f5a7f0_0 *v2;
    uint16_t v4, v15, v32, v145, v307, v375, v376, v377, v400;
    uint64_t v5, v6, v12, v13, v14, v16, v17, v18, v19, v21, v22, v26, v27, v28, v45, v47, v50, v52, v55,
        v57, v60, v62, v65, v67, v70, v86, v90, v92, v93, v106, v108, v111, v113, v116, v118, v121, v123,
        v126, v128, v131, v146, v149, v188, v189, v190, v191, v216, v217, v218, v219, v223, v225, v228,
        v240, v260, v262, v265, v267, v270, v272, v275, v277, v280, v282, v285, v322, v324, v327, v329,
        v332, v334, v337, v339, v342, v344, v347, v364, v371, v372, v396, v397, v398, v402;
    struct s_1453fc570_32 *v7;
    bool v10, v11;
    uint32_t v20, v91, v193, v215, v373, v389, v392, v393, v394;
    struct s_1453fc570_33 *v23;
    void *v24, *v31, *v33, *v35, *v36, *v74, *v75, *v78, *v82, *v96, *v97, *v135, *v136, *v139, *v143,
        *v144, *v147, *v157, *v161, *v164, *v168, *v174, *v183, *v184, *v192, *v194, *v195, *v198, *v201,
        *v208, *v222, *v226, *v236, *v241, *v244, *v248, *v254, *v255, *v289, *v290, *v293, *v297, *v306,
        *v308, *v309, *v310, *v312, *v313, *v352, *v353, *v356, *v360, *v368, *v370, *v374, *v395, *v401;
    struct s_1453fc570_35 *v25;
    struct s_1453fc570_39 *v29;
    v256_t v34, v169, v249, v311;
    uint128_t v39, v40, v41, v42, v43, v44, v48, v49, v53, v54, v58, v59, v63, v64, v68, v69, v76, v77,
        v80, v81, v83, v84, v85, v87, v88, v89, v100, v101, v102, v103, v104, v105, v109, v110, v114,
        v115, v119, v120, v124, v125, v129, v130, v137, v138, v141, v142, v148, v150, v151, v152, v153,
        v154, v155, v156, v158, v159, v160, v162, v163, v165, v166, v167, v170, v171, v172, v173, v175,
        v176, v177, v178, v179, v180, v181, v182, v185, v186, v187, v196, v197, v199, v200, v202, v203,
        v204, v205, v206, v207, v209, v210, v211, v212, v213, v214, v227, v229, v230, v231, v232, v233,
        v234, v235, v237, v238, v239, v242, v243, v245, v246, v247, v250, v251, v252, v253, v258, v259,
        v263, v264, v268, v269, v273, v274, v278, v279, v283, v284, v291, v292, v295, v296, v298, v299,
        v300, v301, v302, v303, v304, v305, v316, v317, v318, v319, v320, v321, v325, v326, v330, v331,
        v335, v336, v340, v341, v345, v346, v351, v354, v355, v358, v359, v361, v362, v363, v365, v366,
        v367, v380, v381, v382, v383, v384, v385, v386, v399, v403, v404, v405, v406, v407, v409, v410,
        v411;
    struct s_1453fc570_38 *v94;
    struct s_1453fc570_36 *v220;
    int32_t v369;
    float v378, v379, v387, v388, v390, v391, v408, v412, v413;
    struct s_1453fc570_37 *v414;
    uint8_t local_238[8];
    uint8_t local_230[28];
    uint8_t local_208[64];
    uint8_t local_1c8[28];
    uint8_t local_1a0[64];
    uint8_t local_160[53];
    uint8_t local_128[64];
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
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    *(ptr_u *)&local_1a0[48] = a1;
    v2 = (struct s_144f5a7f0_0 *)sub_1450893a0(((struct s_14429ccd0_2 *)(a3)), 0);
    sub_144e3f570(((struct s_140034e90_1 *)(local_208)));
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_1a0)));
    v3 = a3->f0x60_8;
    if (v3 == 1) {
        sub_14086a710(((struct s_14086a710_0 *)(a3)), ((struct s_1405668f0_0 *)(local_128)));
        sub_144e2aaa0(local_1a0, ((struct s_14019c3e0_33 *)(*(uint64_u *)local_128)), 0);
        *(uint64_u *)local_128 = 0;
        *(v256_u *)&local_1a0[8] = *(v256_u *)&local_128[8];
        sub_144e2aa90(local_128);
    }
    v4 = a2->f0x8_16;
    *(uint64_u *)&local_1a0[56] = v4;
    v5 = (uint32_t)v4 << 4;
    __chkstk();
    v6 = (uint64_t)local_238 - v5;
    v7 = ((struct s_141452760_0 *)(*(ptr_u *)&local_1a0[48]));
    v8 = (v7->f0x94_32 == 0) | (a4 < 2);
    v9 = v1 & (v7->f0x84_32 != 0) & v8;
    v10 = v9 != 0;
    v11 = v8 != 0;
    v12 = v11 ? (v10 ? (uint64_t)456 : 400) : 512;
    v13 = v11 ? (uint64_t)((uint32_t)v9 << 4) + 160 : 192;
    v14 = v11 ? (v10 ? (uint64_t)448 : 392) : 504;
    v15 = *(uint16_u *)(((char *)((void *)a2)) + (v11 ? (v10 ? (uint64_t)488 : 432) : 544));
    v16 = (uint32_t)v15 << 6;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v15);
    v17 = v6 - v16;
    v18 = ((uint32_t)v15 + 15) & 0xfffffff0;
    __chkstk();
    v19 = v17 - v18;
    v20 = *(uint32_u *)(((char *)((void *)v7)) + __clobbered_r10);
    v21 = *(uint64_u *)(((char *)((void *)v7)) + __clobbered_r11);
    v22 = *(uint64_u *)(((char *)((void *)a2)) + v14);
    v23 = ((struct s_1400095e0_32 *)(((char *)((void *)v7)) + v13));
    v24 = ((char *)((void *)a2)) + v12;
    *(ptr_u *)local_160 = v24;
    *(ptr_u *)&local_160[8] = v23;
    *(uint64_u *)&local_160[16] = v22;
    *(uint64_u *)&local_160[24] = v21;
    *(uint64_u *)&local_160[32] = v17;
    *(uint64_u *)&local_160[40] = v19;
    *(uint32_u *)&local_160[48] = v20;
    memset(((void *)(v19)), 0, *(uint16_u *)(((char *)(v24)) + 32));
    *(uint8_t *)&local_160[52] = 0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_145f06300(((struct s_145f06300_0 *)(local_160)), v2);
        v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
        if (*(uint64_u *)&local_1a0[56] != 0) {
            if (v25->f0xd4_32 == -1) {
                *(uint64_u *)&local_1a0[56] = (uint32_t)*(uint64_u *)&local_1a0[56] << 4;
                v26 = 0;
                v27 = 0;
                v28 = 0;
                do {
                    v29 = ((struct s_1400c11a0_33 *)(*(ptr_u *)local_160));
                    v30 = v29->f0x22_8;
                    if (v30 == 0) {
                        v31 = *(ptr_u *)&local_160[32];
                        v32 = *(uint16_u *)(v29->f0x8_64 + v28);
                        if (*(uint8_t *)(*(uint64_u *)&local_160[40] + v32) == 0) {
                            sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v26)), ((void *)(*(uint64_u *)&local_160[24] + v27)), ((char *)(v31)) + ((uint32_t)v32 << 6));
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v32) = 1;
                            v31 = *(ptr_u *)&local_160[32];
                        }
                        v33 = ((char *)(v31)) + ((uint32_t)v32 << 6);
                        v34 = *(v256_u *)v33;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v33)) + 32);
                        *(v256_u *)local_128 = v34;
                    } else if (v30 != 1) {
                        sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v26)), ((void *)(*(uint64_u *)&local_160[24] + v27)), local_128);
                    } else {
                        v35 = *(ptr_u *)&local_160[16];
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v36 = ((char *)(v35)) + v26;
                        v37 = *(uint8_t *)(((char *)(v36)) + 32);
                        v38 = v37 != 0;
                        if (__builtin_expect(!!(v37 == 0), 0)) {
                            v39 = 0;
                            v40 = 0;
                            v41 = 0;
                            v42 = 0;
                        } else {
                            v43 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v37 * 0.003921569f);
                            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                            v45 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27) << 6);
                            v39 = v_fmul32x4(v44, *(uint128_u *)(v45 + 48));
                            v40 = v_fmul32x4(v44, *(uint128_u *)(v45 + 32));
                            v41 = v_fmul32x4(v44, *(uint128_u *)(v45 + 16));
                            v42 = v_fmul32x4(v44, *(uint128_u *)v45);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                        }
                        v46 = *(uint8_t *)(((char *)(v36)) + 33);
                        if (__builtin_expect(!!(v46 != 0), 0)) {
                            v47 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27 + 2) << 6;
                            v48 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v46 * 0.003921569f);
                            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                            v50 = *(uint64_u *)&local_160[32] + v47;
                            v39 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 48), v39);
                            v40 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 32), v40);
                            v41 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 16), v41);
                            v42 = v_fmuladd32x4(v49, *(uint128_u *)v50, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v38 = 1;
                        }
                        v51 = *(uint8_t *)(((char *)(v36)) + 34);
                        if (v51 != 0) {
                            v52 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27 + 4) << 6;
                            v53 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
                            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                            v55 = *(uint64_u *)&local_160[32] + v52;
                            v39 = v_fmuladd32x4(v54, *(uint128_u *)(v55 + 48), v39);
                            v40 = v_fmuladd32x4(v54, *(uint128_u *)(v55 + 32), v40);
                            v41 = v_fmuladd32x4(v54, *(uint128_u *)(v55 + 16), v41);
                            v42 = v_fmuladd32x4(v54, *(uint128_u *)v55, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v38 = 1;
                        }
                        v56 = *(uint8_t *)(((char *)(v36)) + 35);
                        if (v56 != 0) {
                            v57 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27 + 6) << 6;
                            v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v56 * 0.003921569f);
                            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                            v60 = *(uint64_u *)&local_160[32] + v57;
                            v39 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 48), v39);
                            v40 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 32), v40);
                            v41 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 16), v41);
                            v42 = v_fmuladd32x4(v59, *(uint128_u *)v60, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v38 = 1;
                        }
                        v61 = *(uint8_t *)(((char *)(v36)) + 36);
                        if (v61 != 0) {
                            v62 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27 + 8) << 6;
                            v63 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v61 * 0.003921569f);
                            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                            v65 = *(uint64_u *)&local_160[32] + v62;
                            v39 = v_fmuladd32x4(v64, *(uint128_u *)(v65 + 48), v39);
                            v40 = v_fmuladd32x4(v64, *(uint128_u *)(v65 + 32), v40);
                            v41 = v_fmuladd32x4(v64, *(uint128_u *)(v65 + 16), v41);
                            v42 = v_fmuladd32x4(v64, *(uint128_u *)v65, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v38 = 1;
                        }
                        v66 = *(uint8_t *)(((char *)(v36)) + 37);
                        if (v66 != 0) {
                            v67 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v27 + 10) << 6;
                            v68 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v66 * 0.003921569f);
                            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                            v70 = *(uint64_u *)&local_160[32] + v67;
                            v39 = v_fmuladd32x4(v69, *(uint128_u *)(v70 + 48), v39);
                            v40 = v_fmuladd32x4(v69, *(uint128_u *)(v70 + 32), v40);
                            v41 = v_fmuladd32x4(v69, *(uint128_u *)(v70 + 16), v41);
                            v42 = v_fmuladd32x4(v69, *(uint128_u *)v70, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v38 = 1;
                        }
                        v71 = *(uint8_t *)(((char *)(v36)) + 38);
                        if (__builtin_expect(!!(v71 == 0), 0)) {
                            v72 = *(uint8_t *)(((char *)(v36)) + 39);
                            v73 = v72;
                            if (v72 == 0) {
                                if (v38 != 0) goto continue_b130;
                                *(uint64_u *)local_128 = 0x3f800000;
                                *(uint64_u *)&local_128[8] = 0;
                                *(uint64_u *)&local_128[24] = 0;
                                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_128[32] = 0;
                                *(uint64_u *)&local_128[40] = 0x3f800000;
                                *(uint128_t *)&local_128[48] = 0;
                                goto continue_b130;
                            }
                            v74 = *(ptr_u *)&local_160[24];
                            v75 = *(ptr_u *)&local_160[32];
                        } else {
                            v74 = *(ptr_u *)&local_160[24];
                            v75 = *(ptr_u *)&local_160[32];
                            v76 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v71 * 0.003921569f);
                            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                            v78 = ((char *)(v75)) + ((uint32_t)*(uint16_u *)(((char *)(v74)) + v27 + 12) << 6);
                            v39 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 48), v39);
                            v40 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 32), v40);
                            v41 = v_fmuladd32x4(v77, *(uint128_u *)(((char *)(v78)) + 16), v41);
                            v42 = v_fmuladd32x4(v77, *(uint128_u *)v78, v42);
                            *(uint128_t *)local_128 = v42;
                            *(uint128_t *)&local_128[16] = v41;
                            *(uint128_t *)&local_128[32] = v40;
                            *(uint128_t *)&local_128[48] = v39;
                            v79 = *(uint8_t *)(((char *)(v36)) + 39);
                            if (v79 == 0) goto continue_b130;
                            v73 = v79;
                        }
                        v80 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v73 * 0.003921569f);
                        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        v82 = ((char *)(v75)) + ((uint32_t)*(uint16_u *)(((char *)(v74)) + v27 + 14) << 6);
                        v83 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 48), v39);
                        v84 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 32), v40);
                        v85 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 16), v41);
                        *(uint128_t *)local_128 = v_fmuladd32x4(v81, *(uint128_u *)v82, v42);
                        *(uint128_t *)&local_128[16] = v85;
                        *(uint128_t *)&local_128[32] = v84;
                        *(uint128_t *)&local_128[48] = v83;
                    }
                continue_b130:
                    v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                    v86 = a2->f0x0_64 + v27;
                    v87 = *(uint32_u *)v86;
                    v88 = *(uint32_u *)(v86 + 4);
                    v89 = *(uint32_u *)(v86 + 8);
                    v90 = *(uint64_u *)&local_1a0[56];
                    *(uint128_t *)(v6 + v27) = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                    v27 = v27 + 16;
                    v26 = v26 + 40;
                    v28 = v28 + 2;
                } while (v90 != v27);
            } else {
                v91 = *(uint64_u *)&local_1a0[56];
                *(uint64_u *)&local_1a0[40] = 0;
                *(uint64_u *)&local_1a0[56] = v91 << 4;
                v92 = 0;
                v93 = 0;
                do {
                    v94 = ((struct s_1453fc570_38 *)(*(ptr_u *)local_160));
                    v95 = v94->f0x22_8;
                    if (v95 == 1) {
                        v96 = *(ptr_u *)&local_160[16];
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v97 = ((char *)(v96)) + v93;
                        v98 = *(uint8_t *)(((char *)(v97)) + 32);
                        v99 = v98 != 0;
                        if (v98 == 0) {
                            v100 = 0;
                            v101 = 0;
                            v102 = 0;
                            v103 = 0;
                        } else {
                            v104 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v98 * 0.003921569f);
                            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                            v106 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92) << 6);
                            v100 = v_fmul32x4(v105, *(uint128_u *)(v106 + 48));
                            v101 = v_fmul32x4(v105, *(uint128_u *)(v106 + 32));
                            v102 = v_fmul32x4(v105, *(uint128_u *)(v106 + 16));
                            v103 = v_fmul32x4(v105, *(uint128_u *)v106);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                        }
                        v107 = *(uint8_t *)(((char *)(v97)) + 33);
                        if (v107 != 0) {
                            v108 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92 + 2) << 6;
                            v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v107 * 0.003921569f);
                            v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                            v111 = *(uint64_u *)&local_160[32] + v108;
                            v100 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 48), v100);
                            v101 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 32), v101);
                            v102 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 16), v102);
                            v103 = v_fmuladd32x4(v110, *(uint128_u *)v111, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v99 = 1;
                        }
                        v112 = *(uint8_t *)(((char *)(v97)) + 34);
                        if (v112 != 0) {
                            v113 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92 + 4) << 6;
                            v114 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 0.003921569f);
                            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                            v116 = *(uint64_u *)&local_160[32] + v113;
                            v100 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 48), v100);
                            v101 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 32), v101);
                            v102 = v_fmuladd32x4(v115, *(uint128_u *)(v116 + 16), v102);
                            v103 = v_fmuladd32x4(v115, *(uint128_u *)v116, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v99 = 1;
                        }
                        v117 = *(uint8_t *)(((char *)(v97)) + 35);
                        if (v117 != 0) {
                            v118 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92 + 6) << 6;
                            v119 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v117 * 0.003921569f);
                            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                            v121 = *(uint64_u *)&local_160[32] + v118;
                            v100 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 48), v100);
                            v101 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 32), v101);
                            v102 = v_fmuladd32x4(v120, *(uint128_u *)(v121 + 16), v102);
                            v103 = v_fmuladd32x4(v120, *(uint128_u *)v121, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v99 = 1;
                        }
                        v122 = *(uint8_t *)(((char *)(v97)) + 36);
                        if (v122 != 0) {
                            v123 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92 + 8) << 6;
                            v124 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v122 * 0.003921569f);
                            v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                            v126 = *(uint64_u *)&local_160[32] + v123;
                            v100 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 48), v100);
                            v101 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 32), v101);
                            v102 = v_fmuladd32x4(v125, *(uint128_u *)(v126 + 16), v102);
                            v103 = v_fmuladd32x4(v125, *(uint128_u *)v126, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v99 = 1;
                        }
                        v127 = *(uint8_t *)(((char *)(v97)) + 37);
                        if (v127 != 0) {
                            v128 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v92 + 10) << 6;
                            v129 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v127 * 0.003921569f);
                            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                            v131 = *(uint64_u *)&local_160[32] + v128;
                            v100 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 48), v100);
                            v101 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 32), v101);
                            v102 = v_fmuladd32x4(v130, *(uint128_u *)(v131 + 16), v102);
                            v103 = v_fmuladd32x4(v130, *(uint128_u *)v131, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v99 = 1;
                        }
                        v132 = *(uint8_t *)(((char *)(v97)) + 38);
                        if (v132 == 0) {
                            v133 = *(uint8_t *)(((char *)(v97)) + 39);
                            v134 = v133;
                            if (v133 == 0) {
                                if (v99 != 0) goto L_b99;
                                v103 = 0x3f800000;
                                v102 = 0x3f80000000000000;
                                v101 = u128(0x3f800000, 0x0);
                                v100 = 0;
                                goto L_b99;
                            }
                            v135 = *(ptr_u *)&local_160[24];
                            v136 = *(ptr_u *)&local_160[32];
                        } else {
                            v135 = *(ptr_u *)&local_160[24];
                            v136 = *(ptr_u *)&local_160[32];
                            v137 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v132 * 0.003921569f);
                            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                            v139 = ((char *)(v136)) + ((uint32_t)*(uint16_u *)(((char *)(v135)) + v92 + 12) << 6);
                            v100 = v_fmuladd32x4(v138, *(uint128_u *)(((char *)(v139)) + 48), v100);
                            v101 = v_fmuladd32x4(v138, *(uint128_u *)(((char *)(v139)) + 32), v101);
                            v102 = v_fmuladd32x4(v138, *(uint128_u *)(((char *)(v139)) + 16), v102);
                            v103 = v_fmuladd32x4(v138, *(uint128_u *)v139, v103);
                            *(uint128_t *)local_128 = v103;
                            *(uint128_t *)&local_128[16] = v102;
                            *(uint128_t *)&local_128[32] = v101;
                            *(uint128_t *)&local_128[48] = v100;
                            v140 = *(uint8_t *)(((char *)(v97)) + 39);
                            if (v140 == 0) goto L_b99;
                            v134 = v140;
                        }
                        v141 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v134 * 0.003921569f);
                        v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                        v143 = ((char *)(v136)) + ((uint32_t)*(uint16_u *)(((char *)(v135)) + v92 + 14) << 6);
                        v103 = v_fmuladd32x4(v142, *(uint128_u *)v143, v103);
                        v102 = v_fmuladd32x4(v142, *(uint128_u *)(((char *)(v143)) + 16), v102);
                        v101 = v_fmuladd32x4(v142, *(uint128_u *)(((char *)(v143)) + 32), v101);
                        v100 = v_fmuladd32x4(v142, *(uint128_u *)(((char *)(v143)) + 48), v100);
                    } else {
                        if (v95 == 0) {
                            v144 = *(ptr_u *)&local_160[32];
                            v145 = *(uint16_u *)(v94->f0x8_64 + *(uint64_u *)&local_1a0[40]);
                            if (*(uint8_t *)(*(uint64_u *)&local_160[40] + v145) == 0) {
                                v146 = (uint32_t)v145 << 6;
                                sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v93)), ((void *)(*(uint64_u *)&local_160[24] + v92)), ((char *)(v144)) + v146);
                                v147 = *(ptr_u *)&local_1a0[48];
                                v148 = *(uint128_t *)(((char *)(v147)) + 224);
                                v149 = *(uint64_u *)&local_160[32] + v146;
                                v150 = *(uint32_u *)v149;
                                v151 = *(uint128_t *)(((char *)(v147)) + 240);
                                v152 = *(uint32_u *)(v149 + 4);
                                v153 = *(uint128_t *)(((char *)(v147)) + 256);
                                v154 = *(uint32_u *)(v149 + 8);
                                v155 = *(uint32_u *)(v149 + 36);
                                v156 = *(uint32_u *)(v149 + 40);
                                v157 = (void *)(v149 + 48);
                                v158 = *(uint32_u *)v157;
                                v159 = *(uint32_u *)(v149 + 24);
                                v160 = v_fmuladd32x4(v148, v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)(((char *)(v147)) + 272));
                                v161 = (void *)(v149 + 16);
                                v162 = *(uint32_u *)v161;
                                v163 = *(uint32_u *)(v149 + 20);
                                v164 = (void *)(v149 + 32);
                                v165 = *(uint32_u *)v164;
                                v166 = *(uint32_u *)(v149 + 56);
                                v167 = *(uint32_u *)(v149 + 52);
                                *(uint128_t *)v149 = v_fmuladd32x4(v153, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v148, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                                *(uint128_t *)v161 = v_fmuladd32x4(v153, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmul32x4(v148, v_shuffle32x4(v162, v162, 0, 0, 0, 0))));
                                *(uint128_t *)v164 = v_fmuladd32x4(v153, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmul32x4(v148, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
                                *(uint128_t *)v157 = v_fmuladd32x4(v153, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v160));
                                *(uint8_t *)(*(uint64_u *)&local_160[40] + v145) = 1;
                                v144 = *(ptr_u *)&local_160[32];
                            }
                            v168 = ((char *)(v144)) + ((uint32_t)v145 << 6);
                            v169 = *(v256_u *)(((char *)(v168)) + 32);
                            *(v256_u *)local_128 = *(v256_u *)v168;
                            *(v256_u *)&local_128[32] = v169;
                            v170 = *(uint128_t *)local_128;
                            v171 = *(uint128_t *)&local_128[48];
                            v172 = *(uint128_t *)&local_128[16];
                            v173 = *(uint128_t *)&local_128[32];
                            goto continue_b100;
                        }
                        sub_144f5a7f0(v2, ((void *)(*(uint64_u *)&local_160[16] + v93)), ((void *)(*(uint64_u *)&local_160[24] + v92)), local_128);
                        v103 = *(uint128_t *)local_128;
                        v102 = *(uint128_t *)&local_128[16];
                        v101 = *(uint128_t *)&local_128[32];
                        v100 = *(uint128_t *)&local_128[48];
                    }
                L_b99:
                    v174 = *(ptr_u *)&local_1a0[48];
                    v175 = (uint32_t)v103;
                    v176 = *(uint128_t *)(((char *)(v174)) + 224);
                    v177 = *(uint128_t *)(((char *)(v174)) + 240);
                    v178 = *(uint128_t *)(((char *)(v174)) + 256);
                    v179 = (uint32_t)v102;
                    v180 = (uint32_t)v101;
                    v181 = (uint32_t)v100;
                    v182 = v_fmuladd32x4(v176, v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)(((char *)(v174)) + 272));
                    v170 = v_fmuladd32x4(v178, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v176, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
                    v172 = v_fmuladd32x4(v178, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v176, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
                    *(uint128_t *)local_128 = v170;
                    v173 = v_fmuladd32x4(v178, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v176, v_shuffle32x4(v180, v180, 0, 0, 0, 0))));
                    *(uint128_t *)&local_128[16] = v172;
                    *(uint128_t *)&local_128[32] = v173;
                    v171 = v_fmuladd32x4(v178, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v177, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v182));
                    *(uint128_t *)&local_128[48] = v171;
                continue_b100:
                    v183 = (void *)a2->f0x0_64;
                    *(uint64_u *)&local_1a0[40] = *(uint64_u *)&local_1a0[40] + 2;
                    v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                    v184 = ((char *)(v183)) + v92;
                    v185 = *(uint32_u *)v184;
                    v186 = *(uint32_u *)(((char *)(v184)) + 4);
                    v187 = *(uint32_u *)(((char *)(v184)) + 8);
                    v188 = *(uint64_u *)&local_1a0[56];
                    *(uint128_t *)(v6 + v92) = v_fmuladd32x4(v173, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v170, v_shuffle32x4(v185, v185, 0, 0, 0, 0), v171)));
                    v92 = v92 + 16;
                    v93 = v93 + 40;
                } while (v188 != v92);
            }
        }
    } else {
        *(uint8_t *)&local_160[52] = 1;
        v189 = *(uint64_u *)&local_1a0[56];
        if (*(uint8_t *)(((char *)(v24)) + 34) == 1) {
            if (v23->f0x4_32 != 0) {
                v190 = 0;
                v191 = 0;
                do {
                    v192 = *(ptr_u *)&local_160[32];
                    v193 = *(uint32_u *)(v23->f0x8_64 + (v190 << 2));
                    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&local_1a0[8] + 468) <= v193), 0)) {
                        v194 = ((char *)(v192)) + v191;
                        *(uint64_u *)v194 = 0x3f800000;
                        *(uint64_u *)(((char *)(v194)) + 8) = 0;
                        *(uint64_u *)(((char *)(v194)) + 16) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v194)) + 24) = 0;
                        *(uint64_u *)(((char *)(v194)) + 32) = 0;
                        *(uint64_u *)(((char *)(v194)) + 40) = 0x3f800000;
                        *(uint128_t *)(((char *)(v194)) + 48) = 0;
                    } else {
                        v195 = ((char *)(v192)) + v191;
                        sub_1453fe500(((struct s_1405668f0_0 *)(local_1a0)), v193, v195);
                        sub_1453fe4b0(((struct s_1401f1940_51 *)(*(uint64_u *)&local_1a0[8])), local_128, v193);
                        v196 = *(uint128_t *)v195;
                        v197 = *(uint32_u *)local_128;
                        v198 = ((char *)(v195)) + 16;
                        v199 = *(uint128_t *)v198;
                        v200 = *(uint32_u *)&local_128[4];
                        v201 = ((char *)(v195)) + 32;
                        v202 = *(uint128_t *)v201;
                        v203 = *(uint32_u *)&local_128[8];
                        v204 = *(uint32_u *)&local_128[36];
                        v205 = *(uint32_u *)&local_128[40];
                        v206 = *(uint32_u *)&local_128[48];
                        v207 = *(uint32_u *)&local_128[24];
                        v208 = ((char *)(v195)) + 48;
                        v209 = v_fmuladd32x4(v196, v_shuffle32x4(v206, v206, 0, 0, 0, 0), *(uint128_u *)v208);
                        v210 = *(uint32_u *)&local_128[16];
                        v211 = *(uint32_u *)&local_128[20];
                        v212 = *(uint32_u *)&local_128[32];
                        v213 = *(uint32_u *)&local_128[56];
                        v214 = *(uint32_u *)&local_128[52];
                        *(uint128_t *)v195 = v_fmuladd32x4(v202, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v196, v_shuffle32x4(v197, v197, 0, 0, 0, 0))));
                        *(uint128_t *)v198 = v_fmuladd32x4(v202, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v196, v_shuffle32x4(v210, v210, 0, 0, 0, 0))));
                        *(uint128_t *)v201 = v_fmuladd32x4(v202, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmul32x4(v196, v_shuffle32x4(v212, v212, 0, 0, 0, 0))));
                        *(uint128_t *)v208 = v_fmuladd32x4(v202, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v214, v214, 0, 0, 0, 0), v209));
                    }
                    v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_160[8]));
                    v190 = v190 + 1;
                    v191 = v191 + 64;
                } while (v190 < v23->f0x4_32);
                v189 = *(uint64_u *)&local_1a0[56];
            }
        }
        v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
        if (v189 != 0) {
            v215 = v25->f0xd4_32;
            v216 = 0;
            v217 = 0;
            v218 = 0;
            v219 = (uint32_t)v189 << 4;
            do {
                v220 = ((struct s_1400c11a0_33 *)(*(ptr_u *)local_160));
                v221 = v220->f0x22_8;
                if (v215 != -1) {
                    *(uint64_u *)&local_1a0[56] = v219;
                    if (v221 == 0) {
                        v222 = *(ptr_u *)&local_160[32];
                        v223 = *(uint16_u *)(v220->f0x8_64 + v218);
                        v224 = *(uint8_t *)(*(uint64_u *)&local_160[40] + v223);
                        *(uint64_u *)&local_1a0[40] = v223;
                        if (v224 == 0) {
                            v225 = (uint32_t)*(uint64_u *)&local_1a0[40] << 6;
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v216)), ((void *)(*(uint64_u *)&local_160[24] + v217)), ((char *)(v222)) + v225);
                            v226 = *(ptr_u *)&local_1a0[48];
                            v227 = *(uint128_t *)(((char *)(v226)) + 224);
                            v228 = *(uint64_u *)&local_160[32] + v225;
                            v229 = *(uint32_u *)v228;
                            v230 = *(uint128_t *)(((char *)(v226)) + 240);
                            v231 = *(uint32_u *)(v228 + 4);
                            v232 = *(uint128_t *)(((char *)(v226)) + 256);
                            v233 = *(uint32_u *)(v228 + 8);
                            v234 = *(uint32_u *)(v228 + 36);
                            v235 = *(uint32_u *)(v228 + 40);
                            v236 = (void *)(v228 + 48);
                            v237 = *(uint32_u *)v236;
                            v238 = *(uint32_u *)(v228 + 24);
                            v239 = v_fmuladd32x4(v227, v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)(((char *)(v226)) + 272));
                            v240 = *(uint64_u *)&local_1a0[40];
                            v241 = (void *)(v228 + 16);
                            v242 = *(uint32_u *)v241;
                            v243 = *(uint32_u *)(v228 + 20);
                            v244 = (void *)(v228 + 32);
                            v245 = *(uint32_u *)v244;
                            v246 = *(uint32_u *)(v228 + 56);
                            v247 = *(uint32_u *)(v228 + 52);
                            *(uint128_t *)v228 = v_fmuladd32x4(v232, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmul32x4(v227, v_shuffle32x4(v229, v229, 0, 0, 0, 0))));
                            *(uint128_t *)v241 = v_fmuladd32x4(v232, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fmul32x4(v227, v_shuffle32x4(v242, v242, 0, 0, 0, 0))));
                            *(uint128_t *)v244 = v_fmuladd32x4(v232, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmul32x4(v227, v_shuffle32x4(v245, v245, 0, 0, 0, 0))));
                            *(uint128_t *)v236 = v_fmuladd32x4(v232, v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_fmuladd32x4(v230, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v239));
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v240) = 1;
                            v222 = *(ptr_u *)&local_160[32];
                        }
                        v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                        v248 = ((char *)(v222)) + ((uint32_t)*(uint64_u *)&local_1a0[40] << 6);
                        v249 = *(v256_u *)v248;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v248)) + 32);
                        *(v256_u *)local_128 = v249;
                    } else {
                        if (v221 != 1) {
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v216)), ((void *)(*(uint64_u *)&local_160[24] + v217)), local_128);
                            v250 = *(uint128_t *)local_128;
                            v251 = *(uint128_t *)&local_128[48];
                            v252 = *(uint128_t *)&local_128[16];
                            v253 = *(uint128_t *)&local_128[32];
                        } else {
                            v254 = *(ptr_u *)&local_160[16];
                            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_128 = v256(0, 0, 0, 0);
                            v255 = ((char *)(v254)) + v216;
                            v256 = *(uint8_t *)(((char *)(v255)) + 32);
                            v257 = v256 != 0;
                            if (__builtin_expect(!!(v256 == 0), 1)) {
                                v251 = 0;
                                v253 = 0;
                                v252 = 0;
                                v250 = 0;
                            } else {
                                v258 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v256 * 0.003921569f);
                                v259 = v_shuffle32x4(v258, v258, 0, 0, 0, 0);
                                v260 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217) << 6);
                                v251 = v_fmul32x4(v259, *(uint128_u *)(v260 + 48));
                                v253 = v_fmul32x4(v259, *(uint128_u *)(v260 + 32));
                                v252 = v_fmul32x4(v259, *(uint128_u *)(v260 + 16));
                                v250 = v_fmul32x4(v259, *(uint128_u *)v260);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                            }
                            v261 = *(uint8_t *)(((char *)(v255)) + 33);
                            if (v261 != 0) {
                                v262 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 2) << 6;
                                v263 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v261 * 0.003921569f);
                                v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
                                v265 = *(uint64_u *)&local_160[32] + v262;
                                v251 = v_fmuladd32x4(v264, *(uint128_u *)(v265 + 48), v251);
                                v253 = v_fmuladd32x4(v264, *(uint128_u *)(v265 + 32), v253);
                                v252 = v_fmuladd32x4(v264, *(uint128_u *)(v265 + 16), v252);
                                v250 = v_fmuladd32x4(v264, *(uint128_u *)v265, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v257 = 1;
                            }
                            v266 = *(uint8_t *)(((char *)(v255)) + 34);
                            if (v266 != 0) {
                                v267 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 4) << 6;
                                v268 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v266 * 0.003921569f);
                                v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
                                v270 = *(uint64_u *)&local_160[32] + v267;
                                v251 = v_fmuladd32x4(v269, *(uint128_u *)(v270 + 48), v251);
                                v253 = v_fmuladd32x4(v269, *(uint128_u *)(v270 + 32), v253);
                                v252 = v_fmuladd32x4(v269, *(uint128_u *)(v270 + 16), v252);
                                v250 = v_fmuladd32x4(v269, *(uint128_u *)v270, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v257 = 1;
                            }
                            v271 = *(uint8_t *)(((char *)(v255)) + 35);
                            if (v271 != 0) {
                                v272 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 6) << 6;
                                v273 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v271 * 0.003921569f);
                                v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
                                v275 = *(uint64_u *)&local_160[32] + v272;
                                v251 = v_fmuladd32x4(v274, *(uint128_u *)(v275 + 48), v251);
                                v253 = v_fmuladd32x4(v274, *(uint128_u *)(v275 + 32), v253);
                                v252 = v_fmuladd32x4(v274, *(uint128_u *)(v275 + 16), v252);
                                v250 = v_fmuladd32x4(v274, *(uint128_u *)v275, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v257 = 1;
                            }
                            v276 = *(uint8_t *)(((char *)(v255)) + 36);
                            if (v276 != 0) {
                                v277 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 8) << 6;
                                v278 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v276 * 0.003921569f);
                                v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
                                v280 = *(uint64_u *)&local_160[32] + v277;
                                v251 = v_fmuladd32x4(v279, *(uint128_u *)(v280 + 48), v251);
                                v253 = v_fmuladd32x4(v279, *(uint128_u *)(v280 + 32), v253);
                                v252 = v_fmuladd32x4(v279, *(uint128_u *)(v280 + 16), v252);
                                v250 = v_fmuladd32x4(v279, *(uint128_u *)v280, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v257 = 1;
                            }
                            v281 = *(uint8_t *)(((char *)(v255)) + 37);
                            if (v281 != 0) {
                                v282 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 10) << 6;
                                v283 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v281 * 0.003921569f);
                                v284 = v_shuffle32x4(v283, v283, 0, 0, 0, 0);
                                v285 = *(uint64_u *)&local_160[32] + v282;
                                v251 = v_fmuladd32x4(v284, *(uint128_u *)(v285 + 48), v251);
                                v253 = v_fmuladd32x4(v284, *(uint128_u *)(v285 + 32), v253);
                                v252 = v_fmuladd32x4(v284, *(uint128_u *)(v285 + 16), v252);
                                v250 = v_fmuladd32x4(v284, *(uint128_u *)v285, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v257 = 1;
                            }
                            v286 = *(uint8_t *)(((char *)(v255)) + 38);
                            if (v286 == 0) {
                                v287 = *(uint8_t *)(((char *)(v255)) + 39);
                                v288 = v287;
                                if (v287 == 0) {
                                    if (v257 != 0) goto L_b67;
                                    v250 = 0x3f800000;
                                    v251 = 0;
                                    v252 = 0x3f80000000000000;
                                    v253 = u128(0x3f800000, 0x0);
                                    goto L_b67;
                                }
                                v289 = *(ptr_u *)&local_160[24];
                                v290 = *(ptr_u *)&local_160[32];
                            } else {
                                v289 = *(ptr_u *)&local_160[24];
                                v290 = *(ptr_u *)&local_160[32];
                                v291 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v286 * 0.003921569f);
                                v292 = v_shuffle32x4(v291, v291, 0, 0, 0, 0);
                                v293 = ((char *)(v290)) + ((uint32_t)*(uint16_u *)(((char *)(v289)) + v217 + 12) << 6);
                                v251 = v_fmuladd32x4(v292, *(uint128_u *)(((char *)(v293)) + 48), v251);
                                v253 = v_fmuladd32x4(v292, *(uint128_u *)(((char *)(v293)) + 32), v253);
                                v252 = v_fmuladd32x4(v292, *(uint128_u *)(((char *)(v293)) + 16), v252);
                                v250 = v_fmuladd32x4(v292, *(uint128_u *)v293, v250);
                                *(uint128_t *)local_128 = v250;
                                *(uint128_t *)&local_128[16] = v252;
                                *(uint128_t *)&local_128[32] = v253;
                                *(uint128_t *)&local_128[48] = v251;
                                v294 = *(uint8_t *)(((char *)(v255)) + 39);
                                if (v294 == 0) goto L_b67;
                                v288 = v294;
                            }
                            v295 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v288 * 0.003921569f);
                            v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
                            v297 = ((char *)(v290)) + ((uint32_t)*(uint16_u *)(((char *)(v289)) + v217 + 14) << 6);
                            v250 = v_fmuladd32x4(v296, *(uint128_u *)v297, v250);
                            v251 = v_fmuladd32x4(v296, *(uint128_u *)(((char *)(v297)) + 48), v251);
                            v252 = v_fmuladd32x4(v296, *(uint128_u *)(((char *)(v297)) + 16), v252);
                            v253 = v_fmuladd32x4(v296, *(uint128_u *)(((char *)(v297)) + 32), v253);
                        }
                    L_b67:
                        v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                        v298 = (uint32_t)v250;
                        v299 = (uint32_t)v251;
                        v300 = *(uint128_t *)(((char *)((void *)v25)) + 224);
                        v301 = *(uint128_t *)(((char *)((void *)v25)) + 240);
                        v302 = *(uint128_t *)(((char *)((void *)v25)) + 256);
                        v303 = v_fmuladd32x4(v300, v_shuffle32x4(v299, v299, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v25)) + 272));
                        v304 = (uint32_t)v252;
                        *(uint128_t *)local_128 = v_fmuladd32x4(v302, v_shuffle32x4(v250, v250, 2, 2, 6, 6), v_fmuladd32x4(v301, v_shuffle32x4(v250, v250, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v300)));
                        v305 = (uint32_t)v253;
                        *(uint128_t *)&local_128[16] = v_fmuladd32x4(v302, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v301, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fmul32x4(v300, v_shuffle32x4(v304, v304, 0, 0, 0, 0))));
                        *(uint128_t *)&local_128[32] = v_fmuladd32x4(v302, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v301, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v300, v_shuffle32x4(v305, v305, 0, 0, 0, 0))));
                        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v302, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v301, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v303));
                    }
                    v219 = *(uint64_u *)&local_1a0[56];
                } else if (v221 != 1) {
                    if (v221 != 0) {
                        sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), ((void *)(*(uint64_u *)&local_160[16] + v216)), ((void *)(*(uint64_u *)&local_160[24] + v217)), local_128);
                    } else {
                        v306 = *(ptr_u *)&local_160[32];
                        v307 = *(uint16_u *)(v220->f0x8_64 + v218);
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_160[40] + v307) == 0), 1)) {
                            v308 = (void *)(*(uint64_u *)&local_160[24] + v217);
                            v309 = (void *)(*(uint64_u *)&local_160[16] + v216);
                            *(uint64_u *)&local_1a0[56] = v219;
                            sub_14086a820(((struct s_14086a820_0 *)(local_1a0)), v309, v308, ((char *)(v306)) + ((uint32_t)v307 << 6));
                            v219 = *(uint64_u *)&local_1a0[56];
                            *(uint8_t *)(*(uint64_u *)&local_160[40] + v307) = 1;
                            v306 = *(ptr_u *)&local_160[32];
                        }
                        v310 = ((char *)(v306)) + ((uint32_t)v307 << 6);
                        v311 = *(v256_u *)v310;
                        *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v310)) + 32);
                        *(v256_u *)local_128 = v311;
                    }
                    v25 = ((struct s_1453fc570_35 *)(*(ptr_u *)&local_1a0[48]));
                } else {
                    v312 = *(ptr_u *)&local_160[16];
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_128 = v256(0, 0, 0, 0);
                    v313 = ((char *)(v312)) + v216;
                    v314 = *(uint8_t *)(((char *)(v313)) + 32);
                    v315 = v314 != 0;
                    if (v314 == 0) {
                        v316 = 0;
                        v317 = 0;
                        v318 = 0;
                        v319 = 0;
                    } else {
                        v320 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v314 * 0.003921569f);
                        v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
                        v322 = *(uint64_u *)&local_160[32] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217) << 6);
                        v316 = v_fmul32x4(v321, *(uint128_u *)(v322 + 48));
                        v317 = v_fmul32x4(v321, *(uint128_u *)(v322 + 32));
                        v318 = v_fmul32x4(v321, *(uint128_u *)(v322 + 16));
                        v319 = v_fmul32x4(v321, *(uint128_u *)v322);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                    }
                    v323 = *(uint8_t *)(((char *)(v313)) + 33);
                    if (v323 != 0) {
                        v324 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 2) << 6;
                        v325 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v323 * 0.003921569f);
                        v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
                        v327 = *(uint64_u *)&local_160[32] + v324;
                        v316 = v_fmuladd32x4(v326, *(uint128_u *)(v327 + 48), v316);
                        v317 = v_fmuladd32x4(v326, *(uint128_u *)(v327 + 32), v317);
                        v318 = v_fmuladd32x4(v326, *(uint128_u *)(v327 + 16), v318);
                        v319 = v_fmuladd32x4(v326, *(uint128_u *)v327, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v315 = 1;
                    }
                    v328 = *(uint8_t *)(((char *)(v313)) + 34);
                    if (v328 != 0) {
                        v329 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 4) << 6;
                        v330 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v328 * 0.003921569f);
                        v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
                        v332 = *(uint64_u *)&local_160[32] + v329;
                        v316 = v_fmuladd32x4(v331, *(uint128_u *)(v332 + 48), v316);
                        v317 = v_fmuladd32x4(v331, *(uint128_u *)(v332 + 32), v317);
                        v318 = v_fmuladd32x4(v331, *(uint128_u *)(v332 + 16), v318);
                        v319 = v_fmuladd32x4(v331, *(uint128_u *)v332, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v315 = 1;
                    }
                    v333 = *(uint8_t *)(((char *)(v313)) + 35);
                    if (v333 != 0) {
                        v334 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 6) << 6;
                        v335 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v333 * 0.003921569f);
                        v336 = v_shuffle32x4(v335, v335, 0, 0, 0, 0);
                        v337 = *(uint64_u *)&local_160[32] + v334;
                        v316 = v_fmuladd32x4(v336, *(uint128_u *)(v337 + 48), v316);
                        v317 = v_fmuladd32x4(v336, *(uint128_u *)(v337 + 32), v317);
                        v318 = v_fmuladd32x4(v336, *(uint128_u *)(v337 + 16), v318);
                        v319 = v_fmuladd32x4(v336, *(uint128_u *)v337, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v315 = 1;
                    }
                    v338 = *(uint8_t *)(((char *)(v313)) + 36);
                    if (v338 != 0) {
                        v339 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 8) << 6;
                        v340 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v338 * 0.003921569f);
                        v341 = v_shuffle32x4(v340, v340, 0, 0, 0, 0);
                        v342 = *(uint64_u *)&local_160[32] + v339;
                        v316 = v_fmuladd32x4(v341, *(uint128_u *)(v342 + 48), v316);
                        v317 = v_fmuladd32x4(v341, *(uint128_u *)(v342 + 32), v317);
                        v318 = v_fmuladd32x4(v341, *(uint128_u *)(v342 + 16), v318);
                        v319 = v_fmuladd32x4(v341, *(uint128_u *)v342, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v315 = 1;
                    }
                    v343 = *(uint8_t *)(((char *)(v313)) + 37);
                    if (v343 != 0) {
                        v344 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_160[24] + v217 + 10) << 6;
                        v345 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v343 * 0.003921569f);
                        v346 = v_shuffle32x4(v345, v345, 0, 0, 0, 0);
                        v347 = *(uint64_u *)&local_160[32] + v344;
                        v316 = v_fmuladd32x4(v346, *(uint128_u *)(v347 + 48), v316);
                        v317 = v_fmuladd32x4(v346, *(uint128_u *)(v347 + 32), v317);
                        v318 = v_fmuladd32x4(v346, *(uint128_u *)(v347 + 16), v318);
                        v319 = v_fmuladd32x4(v346, *(uint128_u *)v347, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v315 = 1;
                    }
                    v348 = *(uint8_t *)(((char *)(v313)) + 38);
                    if (v348 == 0) {
                        v349 = *(uint8_t *)(((char *)(v313)) + 39);
                        v350 = v349;
                        if (v349 == 0) {
                            if (v315 != 0) goto continue_b36;
                            *(uint64_u *)local_128 = 0x3f800000;
                            *(uint64_u *)&local_128[8] = 0;
                            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_128[24] = 0;
                            *(uint64_u *)&local_128[32] = 0;
                            *(uint64_u *)&local_128[40] = 0x3f800000;
                            v351 = 0;
                            *(uint128_t *)&local_128[48] = v351;
                            goto continue_b36;
                        }
                        v352 = *(ptr_u *)&local_160[24];
                        v353 = *(ptr_u *)&local_160[32];
                    } else {
                        v352 = *(ptr_u *)&local_160[24];
                        v353 = *(ptr_u *)&local_160[32];
                        v354 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v348 * 0.003921569f);
                        v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
                        v356 = ((char *)(v353)) + ((uint32_t)*(uint16_u *)(((char *)(v352)) + v217 + 12) << 6);
                        v316 = v_fmuladd32x4(v355, *(uint128_u *)(((char *)(v356)) + 48), v316);
                        v317 = v_fmuladd32x4(v355, *(uint128_u *)(((char *)(v356)) + 32), v317);
                        v318 = v_fmuladd32x4(v355, *(uint128_u *)(((char *)(v356)) + 16), v318);
                        v319 = v_fmuladd32x4(v355, *(uint128_u *)v356, v319);
                        *(uint128_t *)local_128 = v319;
                        *(uint128_t *)&local_128[16] = v318;
                        *(uint128_t *)&local_128[32] = v317;
                        *(uint128_t *)&local_128[48] = v316;
                        v357 = *(uint8_t *)(((char *)(v313)) + 39);
                        v350 = v357;
                        if (v357 == 0) goto continue_b36;
                    }
                    v358 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v350 * 0.003921569f);
                    v359 = v_shuffle32x4(v358, v358, 0, 0, 0, 0);
                    v360 = ((char *)(v353)) + ((uint32_t)*(uint16_u *)(((char *)(v352)) + v217 + 14) << 6);
                    v361 = v_fmuladd32x4(v359, *(uint128_u *)(((char *)(v360)) + 48), v316);
                    v362 = v_fmuladd32x4(v359, *(uint128_u *)(((char *)(v360)) + 32), v317);
                    v363 = v_fmuladd32x4(v359, *(uint128_u *)(((char *)(v360)) + 16), v318);
                    *(uint128_t *)local_128 = v_fmuladd32x4(v359, *(uint128_u *)v360, v319);
                    *(uint128_t *)&local_128[16] = v363;
                    *(uint128_t *)&local_128[32] = v362;
                    *(uint128_t *)&local_128[48] = v361;
                }
            continue_b36:
                v364 = a2->f0x0_64 + v217;
                v365 = *(uint32_u *)v364;
                v366 = *(uint32_u *)(v364 + 4);
                v367 = *(uint32_u *)(v364 + 8);
                *(uint128_t *)(v6 + v217) = v_fmuladd32x4(v_shuffle32x4(v367, v367, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v366, v366, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v365, v365, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                v217 = v217 + 16;
                v216 = v216 + 40;
                v218 = v218 + 2;
            } while (v219 != v217);
        }
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_230))->ctor_2(((struct s_1400ebd90_0 *)(v25->f0x0_64)), v25->f0x8_32);
    v368 = *(ptr_u *)&local_230[16];
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_2(((struct s_1400ebd90_0 *)(v25->f0x0_64)), v25->f0x8_32);
    v369 = *(uint32_u *)&local_230[24];
    if (v369 >= 1) {
        v370 = *(ptr_u *)&local_128[48];
        v371 = (int64_t)v369 << 2;
        v372 = 0;
        v373 = *(uint32_u *)&local_128[40];
        do {
            v374 = ((char *)(v368)) + (v372 << 2);
            v375 = *(uint16_u *)v374;
            v376 = *(uint16_u *)(((char *)(v374)) + 2);
            if (v375 == v376) goto continue_b140;
            v377 = *(uint16_u *)(((char *)(v374)) + 14);
            if (v377 == 0) {
                v378 = -1.0f;
            } else if (v377 == 0xffff) {
                v378 = 3.4028235e38f;
            } else {
                v378 = (float)(int32_t)(uint32_t)v377 * 1.5259255e-5f;
            }
            if (__builtin_expect(!!(!(v378 > 0.0f)), 1)) {
                v379 = 1000000.0f;
            } else {
                v379 = 1.0f / v378;
            }
            v380 = v_fsub32x4(*(uint128_t *)(v6 + ((uint32_t)v376 << 4)), *(uint128_u *)(v6 + ((uint32_t)v375 << 4)));
            v381 = v_shuffle32x4(v_fmul32x4(v380, v380), 0, 0, 1, 2, 7);
            v382 = v_shuffle32x4(v_fmul32x4(v380, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v383 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
            v384 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
            v385 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
            v386 = rsqrtps(v385);
            v387 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v385) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v386, v386), v385), u128(0x3f0000003f000000, 0x3f0000003f000000)), v386, v386), v385));
            v388 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7))) / v387;
            if (v388 > 0.0f) {
                v389 = v375;
            } else {
                v389 = v376;
            }
            v390 = *(float_u *)(a2->f0x0_64 + (v389 << 4) + 12);
            if (!(v390 > 0.0f)) {
                v391 = 0.0f;
            } else {
                v391 = 9.8f / v390;
            }
            v392 = v373 + 1;
            *(float_u *)(((char *)(v370)) + ((uint32_t)v372 & 0xfffffffc)) = f32_max_x86(v387 / v379, f32_fma(v391, v387 * -0.5f * *(float_u *)(((char *)(v374)) + 8) * as_f32(as_u32(v388) & 0x7fffffff), v387));
            *(uint32_u *)&local_128[40] = v392;
            v373 = v392;
        continue_b140:
            v372 = v372 + 4;
        } while (v371 != v372);
    }
    v393 = v25->f0xd0_32;
    if (v393 != 0) {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_1c8))->ctor_3(((struct s_1400ebd90_0 *)(v25->f0x0_64)), v393);
        v394 = *(uint32_u *)&local_1c8[24];
        if (v394 != 0) {
            v395 = *(ptr_u *)&local_1c8[16];
            v396 = (uint64_t)v394 * 22;
            v397 = 0;
            v398 = 0;
            v399 = 0;
            do {
                v400 = *(uint16_u *)(((char *)(v395)) + ((uint32_t)v397 & 0xfffffffe) + 6);
                if (v400 == 0xffff) goto continue_b157;
                v401 = (void *)a2->f0x0_64;
                v402 = (uint32_t)v400 << 4;
                v403 = v_fsub32x4(*(uint128_t *)(((char *)(v401)) + v402), *(uint128_u *)(((char *)(v401)) + v398));
                v404 = v_shuffle32x4(v_fmul32x4(v403, v403), 0, 0, 1, 2, 7);
                v405 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
                v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
                v407 = rsqrtps(v406);
                v408 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v406) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v407, v407), v406), u128(0x3f0000003f000000, 0x3f0000003f000000)), v407, v407), v406));
                if (!(0.0f >= v408)) {
                    v409 = v_fsub32x4(*(uint128_t *)(v6 + v402), *(uint128_u *)(v6 + v398));
                    v410 = v_shuffle32x4(v_fmul32x4(v409, v409), 0, 0, 1, 2, 7);
                    v411 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
                    v412 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7)));
                    v413 = as_f32(rsqrtss(as_u32(v412)));
                    v399 = insert128(v399, as_u32(f32_max_x86(as_f32((uint32_t)v399), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v412) & as_u32(f32_fma(f32_fma(-0.5f, v413 * v413 * v412, 0.5f), v413, v413) * v412)) / v408)), 0, 32);
                }
            continue_b157:
                v397 = v397 + 22;
                v398 = v398 + 16;
            } while (v396 != v397);
            if (as_f32((uint32_t)v399) > 0.0f) {
                v414 = (struct s_1453fc570_37 *)v25->f0x0_64;
                sub_14086a730(((void *)(v414->f0x230_64)), ((void *)(*(uint64_u *)(v414->f0x2f8_64 + 8))), v25->f0xd0_32, v399);
            }
        }
    }
    sub_144e2aa90(local_1a0);
    sub_144e3f350(((struct s_140034e90_1 *)(local_208)));
    return;
}

void sub_1453fe4b0(struct s_1453fe4b0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    v256_t v5;

    v1 = a1->f0x1d0_32;
    v2 = (uint32_t)a3 - v1;
    if (__builtin_expect(!!((int32_t)a3 >= v1), 0)) {
        v3 = ((char *)((void *)a1)) + 416;
        a3 = v2;
    } else {
        v3 = (void *)(a1->f0x18_64 + 48);
    }
    v4 = *(uint64_u *)v3 + ((int64_t)(int32_t)a3 << 6);
    v5 = *(v256_u *)v4;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v4 + 32);
    *(v256_u *)a2 = v5;
    return;
}
