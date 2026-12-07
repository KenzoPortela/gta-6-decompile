#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc80.h"
#include "americas/src/sub_story/game/task/ai_1423d1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145721f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145721ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457220e0.h"

void sub_140f012a0(void)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6, v7, v8, v14, v15, v18, v20, v21;
    uint8_t v4;
    struct s_140f012a0_32 *v9;
    uint32_t v10, v13;
    void *v11, *v12, *v16, *v17, *v19;
    uint8_t local_d8[32];
    uint8_t local_b8[90];
    uint8_t local_5e[46];

    v1 = *(v256_u *)&g_1461cfe01;
    v2 = *(v256_u *)&g_1461cfdf8;
    *(ptr_u *)&g_147528a10 = (void *)&g_146842f88;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[57] = v1;
    *(v256_u *)&local_b8[48] = v2;
    *(uint8_t *)&local_b8[89] = 1;
    v3 = 0;
    v4 = 213;
    do {
        v5 = (uint64_t)local_d8 + v3;
        *(uint8_t *)(v5 + 122) = *(uint8_t *)(v5 + 80) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 41);
    v6 = sub_145721f70(local_5e, local_b8);
    if (*(uint8_t *)&local_b8[89] == 1) {
        v7 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(local_d8 + v7 + 163) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    if ((uint8_t)v6 != 0) {
        sub_140f01480(local_b8);
    }
    *(uint32_u *)&local_b8[36] = 0;
    v8 = *(uint64_u *)&local_b8[40];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    v9 = *(ptr_u *)&local_b8[24];
    v10 = *(uint32_u *)&local_b8[20];
    if (v10 != 0) {
        v11 = (void *)v9 + (uint64_t)v10 * 24;
        do {
            v12 = (void *)v9->f0x10_64;
            v13 = v9->f0xc_32;
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 5);
                v15 = 0;
                do {
                    v16 = v12 + v15;
                    *(uint32_u *)(v16 + 28) = 0;
                    v17 = v16 + 32;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v16 + 24) = 0;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)(v16 + 12) = 0;
                    v19 = v16 + 16;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(v16 + 8) = 0;
                    *(uint64_u *)v19 = 0;
                    v15 = v15 + 48;
                } while (v14 != v15);
                v12 = (void *)v9->f0x10_64;
            }
            v9->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v9->f0x8_32 = 0;
            v9->f0x10_64 = 0;
            v9 = (void *)v9 + 24;
        } while (v9 != v11);
        v9 = *(ptr_u *)&local_b8[24];
    }
    *(uint32_u *)&local_b8[20] = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[4] = 0;
    v21 = *(uint64_u *)&local_b8[8];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

void sub_140f01480(struct s_140f01480_0 *a1)
{
    uint32_t v1, v10, v14, v34, v54, v74, v94, v95, v96, v99, v103, v107, v110, v111, v120, v122, v129,
        v131, v137, v138, v150, v152, v155, v157, v158, v160, v164, v165, v171, v174, v178, v179, v184,
        v185, v186, v187, v191, v194, v195, v200, v201, v202, v203, v204, v205, v208, v209, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v236, v237, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v260, v264, v265, v266, v267, v268, v269, v272,
        v273, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v295, v298, v299, v300, v301, v302, v303, v306, v307, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v330, v333, v334, v337,
        v338, v339;
    void *v2, *v5, *v6, *v8, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v55, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v75, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86,
        *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v98, *v101, *v106, *v112, *v113, *v117, *v118, *v119,
        *v121, *v123, *v125, *v126, *v127, *v128, *v130, *v132, *v134, *v135, *v136, *v140, *v142, *v143,
        *v145, *v147, *v153, *v154, *v156, *v159, *v161, *v163, *v166, *v173, *v175, *v177, *v180, *v183,
        *v188, *v190, *v193, *v196, *v199, *v206, *v210, *v234, *v238, *v258, *v259, *v262, *v270, *v274,
        *v294, *v297, *v304, *v308, *v327, *v328, *v329, *v332, *v335;
    uint64_t v3, v4, v7, v9, v12, v13, v16, v17, v36, v37, v56, v57, v76, v77, v100, v102, v105, v108,
        v109, v114, v116, v124, v133, v139, v141, v144, v146, v148, v149, v162, v167, v168, v169, v170,
        v176, v181, v182, v189, v192, v197, v198, v261, v263, v293, v296, v331, v336, v340, v342;
    struct s_1423cdc80_0 *v11;
    struct s_140f01480_32 *v97;
    struct s_140f01480_33 *v104;
    struct s_140f01480_34 *v115;
    struct s_140f01480_35 *v151, *v172;
    uint8_t v207, v235, v271, v305;
    uint128_t v211, v239, v275, v309;
    struct s_140f02b00_0 *v341;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(uint32_u *)&g_14752898c;
    local_98 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147528990;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v8 = v5 + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 48;
            if (v3 == v4) break;
        }
    }
    v10 = *(uint32_u *)&g_14752899c;
    *(uint32_u *)&g_14752898c = 0;
    *(uint32_u *)&g_1475289ac = 0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1475289a0;
        v12 = (uint64_t)v10 << 5;
        for (;;) {
            sub_1423cdc80(v11);
            v11 = (void *)v11 + 32;
            v13 = v12 - 32;
            if (v12 == 32) break;
            v12 = v13;
        }
    }
    v14 = *(uint32_u *)&g_1475289b8;
    *(uint32_u *)&g_14752899c = 0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1475289c0;
        v16 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 7);
        v17 = 0;
        for (;;) {
            v18 = v15 + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v18 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 144;
            if (v16 == v17) break;
        }
    }
    v34 = *(uint32_u *)&g_1475289c8;
    *(uint32_u *)&g_1475289bc = 0;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1475289d0;
        v36 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 7);
        v37 = 0;
        for (;;) {
            v38 = v35 + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v38 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v38 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v38 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v38 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v38 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v38 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v38 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v38 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v38 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v38 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v38 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v38 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v38 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v38 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v38 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 144;
            if (v36 == v37) break;
        }
    }
    v54 = *(uint32_u *)&g_1475289d8;
    *(uint32_u *)&g_1475289cc = 0;
    if (v54 != 0) {
        v55 = *(ptr_u *)&g_1475289e0;
        v56 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 7);
        v57 = 0;
        for (;;) {
            v58 = v55 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v58 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v57 = v57 + 144;
            if (v56 == v57) break;
        }
    }
    v74 = *(uint32_u *)&g_1475289e8;
    *(uint32_u *)&g_1475289dc = 0;
    if (v74 != 0) {
        v75 = *(ptr_u *)&g_1475289f0;
        v76 = ((uint64_t)v74 << 4) + ((uint64_t)v74 << 7);
        v77 = 0;
        for (;;) {
            v78 = v75 + v77;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v78 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v78 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v78 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v78 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v78 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v78 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v78 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v78 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v78 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v78 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v78 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v78 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v78 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v78 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v78 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v77 = v77 + 144;
            if (v76 == v77) break;
        }
    }
    v94 = *(uint32_u *)&g_1475289c8 * 1392;
    *(uint32_u *)&g_1475289ec = 0;
    v95 = a1->f0x14_32;
    if (v94 / 100 >= v95) {
        v96 = v95;
    } else {
        sub_1454d35e0(&g_1475289c8, v95);
        v96 = a1->f0x14_32;
    }
    if (*(uint32_u *)&g_147528998 < v96) {
        sub_145721ff0(v96);
        v96 = a1->f0x14_32;
    }
    if (v96 != 0) {
        v97 = (struct s_140f01480_32 *)a1->f0x18_64;
        v98 = (void *)v97 + (uint64_t)v96 * 24;
        local_78 = (uint64_t)v98;
        do {
            v99 = *(uint32_u *)&g_14752899c;
            local_8c = v99;
            if (v99 == *(uint32_u *)&g_147528998) {
                sub_145721ff0((v99 < 2 ? 1 : v99 >> 1) + v99);
                v100 = *(uint32_u *)&g_14752899c;
            } else {
                v100 = v99;
            }
            v101 = *(ptr_u *)&g_1475289a0;
            *(uint32_u *)&g_14752899c = v100 + 1;
            v102 = ((uint64_t)(uint32_t)v100 << 5) + (uint64_t)v101;
            if (v101 != NULL) {
                *(uint128_u *)v102 = 0;
                *(uint64_u *)(v102 + 16) = 0xffffffff00000000;
                *(uint32_u *)(v102 + 24) = 0;
                *(uint8_t *)(v102 + 28) = 0;
            }
            *(uint32_u *)(v102 + 16) = v97->f0x0_32;
            v103 = v97->f0xc_32;
            if (v103 == 0) goto continue_b116;
            local_a0 = v102;
            v104 = (struct s_140f01480_33 *)v97->f0x10_64;
            v105 = (uint64_t)v103 * 48 + (uint64_t)v104;
            local_70 = v105;
            do {
                v106 = (void *)(v102 + 4);
                v107 = *(uint32_u *)v106;
                local_7c = v107;
                if (v107 != *(uint32_u *)v102) {
                    v108 = v107;
                    v109 = *(uint64_u *)(v102 + 8);
                } else {
                    v110 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                    v109 = sub_144d9c140(8, (uint64_t)v110 << 6);
                    v111 = *(uint32_u *)v106;
                    v112 = (void *)(v102 + 8);
                    v113 = *(ptr_u *)v112;
                    if (v111 != 0) {
                        v114 = (uint64_t)v111 << 6;
                        v115 = (struct s_140f01480_34 *)(v109 + 32);
                        v116 = 32;
                        for (;;) {
                            v117 = (void *)v115 - 32;
                            if ((uint64_t)v115 == 32) goto continue_b30;
                            *(uint128_u *)v117 = 0;
                            v118 = v113 + v116;
                            v119 = v118 - 32;
                            v120 = *(uint32_u *)v119;
                            v121 = v118 - 28;
                            v122 = *(uint32_u *)v121;
                            if (v122 == 0 || v120 != 0) {
                                *(uint32_u *)v117 = v120;
                                *(uint32_u *)((void *)v115 - 28) = v122;
                                *(uint32_u *)v121 = 0;
                            } else {
                                sub_1423d1e80(v117, v122);
                                v123 = (void *)v115 - 24;
                                memcpy(*(uint64_u *)v123, *(uint64_u *)(v118 - 24), (uint64_t)*(uint32_u *)v121 << 4);
                                v124 = *(uint64_u *)v123;
                                *(uint64_u *)v117 = *(uint64_u *)v119;
                                *(uint64_u *)v119 = 0;
                                if (v124 != 0) {
                                    sub_144d9c130(v124);
                                }
                            }
                            v125 = (void *)v115 - 24;
                            *(uint64_u *)v125 = 0;
                            v126 = v118 - 24;
                            *(uint64_u *)v125 = *(uint64_u *)v126;
                            *(uint64_u *)v126 = 0;
                            *(uint32_u *)v119 = 0;
                            v127 = (void *)v115 - 16;
                            *(uint128_u *)v127 = 0;
                            v128 = v118 - 16;
                            v129 = *(uint32_u *)v128;
                            v130 = v118 - 12;
                            v131 = *(uint32_u *)v130;
                            if (v131 == 0 || v129 != 0) {
                                *(uint32_u *)v127 = v129;
                                *(uint32_u *)((void *)v115 - 12) = v131;
                                *(uint32_u *)v130 = 0;
                            } else {
                                sub_1423d1ed0(v127, v131);
                                v132 = (void *)v115 - 8;
                                memcpy(*(uint64_u *)v132, *(uint64_u *)(v118 - 8), (uint64_t)*(uint32_u *)v130 << 5);
                                v133 = *(uint64_u *)v132;
                                *(uint64_u *)v127 = *(uint64_u *)v128;
                                *(uint64_u *)v128 = 0;
                                if (v133 != 0) {
                                    sub_144d9c130(v133);
                                }
                            }
                            v134 = (void *)v115 - 8;
                            *(uint64_u *)v134 = 0;
                            v135 = v118 - 8;
                            *(uint64_u *)v134 = *(uint64_u *)v135;
                            *(uint64_u *)v135 = 0;
                            *(uint32_u *)v128 = 0;
                            *(uint128_u *)v115 = 0;
                            v136 = v118 + 4;
                            v137 = *(uint32_u *)v136;
                            v138 = *(uint32_u *)v118;
                            if (((v138 != 0) | (v137 == 0)) != 1) {
                                sub_140641f50(v115, v137);
                                memcpy(v115->f0x8_64, *(uint64_u *)(v118 + 8), (uint64_t)*(uint32_u *)v136 << 2);
                                v139 = v115->f0x8_64;
                                v115->f0x0_64 = *(uint64_u *)v118;
                                *(uint64_u *)v118 = 0;
                                if (v139 != 0) {
                                    sub_144d9c130(v139);
                                }
                            } else {
                                v115->f0x0_32 = v138;
                                v115->f0x4_32 = v137;
                                *(uint32_u *)v136 = 0;
                            }
                            v115->f0x8_64 = 0;
                            v140 = v118 + 8;
                            v115->f0x8_64 = *(uint64_u *)v140;
                            *(uint64_u *)v140 = 0;
                            *(uint32_u *)v118 = 0;
                            v115->f0x18_8 = *(uint8_t *)(v118 + 24);
                            v115->f0x10_64 = *(uint64_u *)(v118 + 16);
                        continue_b30:
                            if (v116 - v114 != -32) {
                                v115 = (void *)v115 + 64;
                                v116 = v116 + 64;
                            } else {
                                break;
                            }
                        }
                        v141 = 0;
                        do {
                            v142 = v113 + v141;
                            *(uint32_u *)(v142 + 36) = 0;
                            v143 = v142 + 40;
                            v144 = *(uint64_u *)v143;
                            if (v144 != 0) {
                                sub_144d9c130(v144);
                            }
                            *(uint32_u *)(v142 + 32) = 0;
                            *(uint64_u *)v143 = 0;
                            *(uint32_u *)(v142 + 20) = 0;
                            v145 = v142 + 24;
                            v146 = *(uint64_u *)v145;
                            if (v146 != 0) {
                                sub_144d9c130(v146);
                            }
                            *(uint32_u *)(v142 + 16) = 0;
                            *(uint64_u *)v145 = 0;
                            *(uint32_u *)(v142 + 4) = 0;
                            v147 = v142 + 8;
                            v148 = *(uint64_u *)v147;
                            if (v148 != 0) {
                                sub_144d9c130(v148);
                            }
                            *(uint32_u *)v142 = 0;
                            *(uint64_u *)v147 = 0;
                            v141 = v141 + 64;
                        } while (v114 != v141);
                        v113 = *(ptr_u *)v112;
                    }
                    if (v113 != NULL) {
                        sub_144d9c130(v113);
                    }
                    *(uint64_u *)v112 = v109;
                    *(uint32_u *)v102 = v110;
                    v108 = *(uint32_u *)v106;
                }
                *(uint32_u *)v106 = v108 + 1;
                v149 = ((uint64_t)(uint32_t)v108 << 6) + v109;
                if (v109 != 0) {
                    *(v256_u *)(v149 + 20) = v256(0, 0, 0, 0);
                    *(v256_u *)v149 = v256(0, 0, 0, 0);
                    *(uint8_t *)(v149 + 56) = 0;
                }
                *(uint32_u *)(v149 + 48) = v104->f0x0_32;
                *(uint32_u *)(v149 + 52) = 0xffffffff;
                v150 = v104->f0xc_32;
                v151 = (struct s_140f01480_35 *)v104->f0x10_64;
                v152 = v151->f0x8_32;
                v153 = (void *)v151 + (uint64_t)(v150 - 1) * 24;
                v154 = v153 + 16;
                v155 = *(uint32_u *)v154;
                v156 = v153 + 20;
                v157 = *(uint32_u *)v156;
                if (v152 == 0) {
                    v158 = v150;
                } else {
                    v159 = (void *)(v149 + 20);
                    v160 = *(uint32_u *)v159;
                    v161 = (void *)(v149 + 16);
                    if (v160 != *(uint32_u *)v161) {
                        v162 = v160;
                        v163 = *(ptr_u *)(v149 + 24);
                    } else {
                        v164 = (v160 < 2 ? 1 : v160 >> 1) + v160;
                        v163 = (void *)sub_144d9c140(4, (uint64_t)v164 << 5);
                        v165 = *(uint32_u *)v159;
                        if (v165 != 0) {
                            memcpy(v163, *(uint64_u *)(v149 + 24), (uint64_t)v165 << 5);
                        }
                        v166 = (void *)(v149 + 24);
                        v167 = *(uint64_u *)v166;
                        if (v167 != 0) {
                            sub_144d9c130(v167);
                        }
                        *(ptr_u *)v166 = v163;
                        *(uint32_u *)v161 = v164;
                        v162 = *(uint32_u *)v159;
                    }
                    *(uint32_u *)v159 = v162 + 1;
                    v168 = ((uint64_t)(uint32_t)v162 << 5) + (uint64_t)v163;
                    if (v163 != NULL) {
                        *(uint32_u *)v168 = 0;
                        *(uint64_u *)(v168 + 12) = 0xffffffffffffffff;
                    }
                    *(uint32_u *)(v168 + 12) = *(uint32_u *)v156;
                    *(uint32_u *)(v168 + 4) = *(uint32_u *)v154;
                    *(uint32_u *)v168 = *(uint32_u *)v153;
                    *(uint32_u *)(v168 + 20) = 0;
                    *(uint32_u *)(v168 + 24) = v152;
                    *(uint32_u *)(v168 + 28) = 0;
                    *(uint32_u *)(v168 + 8) = v155;
                    *(uint32_u *)(v168 + 16) = v157;
                    v158 = v104->f0xc_32;
                }
                if (v158 != 0) {
                    v169 = 0;
                    v170 = 0;
                    v171 = v157;
                    do {
                        v172 = (struct s_140f01480_35 *)v104->f0x10_64;
                        v173 = (void *)(v149 + 20);
                        v174 = *(uint32_u *)v173;
                        v175 = (void *)(v149 + 16);
                        if (v174 != *(uint32_u *)v175) {
                            v176 = v174;
                            v177 = *(ptr_u *)(v149 + 24);
                        } else {
                            v178 = (v174 < 2 ? 1 : v174 >> 1) + v174;
                            v177 = (void *)sub_144d9c140(4, (uint64_t)v178 << 5);
                            v179 = *(uint32_u *)v173;
                            if (v179 != 0) {
                                memcpy(v177, *(uint64_u *)(v149 + 24), (uint64_t)v179 << 5);
                            }
                            v180 = (void *)(v149 + 24);
                            v181 = *(uint64_u *)v180;
                            if (v181 != 0) {
                                sub_144d9c130(v181);
                            }
                            *(ptr_u *)v180 = v177;
                            *(uint32_u *)v175 = v178;
                            v176 = *(uint32_u *)v173;
                        }
                        *(uint32_u *)v173 = v176 + 1;
                        v182 = ((uint64_t)(uint32_t)v176 << 5) + (uint64_t)v177;
                        if (v177 != NULL) {
                            *(uint32_u *)v182 = 0;
                            *(uint64_u *)(v182 + 12) = 0xffffffffffffffff;
                        }
                        v183 = (void *)v172 + v169;
                        v184 = *(uint32_u *)(v183 + 20);
                        *(uint32_u *)(v182 + 12) = v184;
                        v185 = *(uint32_u *)(v183 + 16);
                        *(uint32_u *)(v182 + 4) = v185;
                        *(uint32_u *)v182 = *(uint32_u *)v183;
                        *(uint32_u *)(v182 + 20) = *(uint32_u *)(v183 + 8);
                        if (v170 == v104->f0xc_32 - 1) {
                            v186 = 1440;
                        } else {
                            v186 = *(uint32_u *)(v104->f0x10_64 + v169 + 32);
                        }
                        *(uint32_u *)(v182 + 24) = v186;
                        v170 = v170 + 1;
                        *(uint32_u *)(v182 + 28) = *(uint32_u *)(v183 + 12);
                        *(uint32_u *)(v182 + 8) = v155;
                        *(uint32_u *)(v182 + 16) = v171;
                        v169 = v169 + 24;
                        v155 = v185;
                        v171 = v184;
                    } while (v170 < v104->f0xc_32);
                }
                v187 = v104->f0x1c_32;
                if (v187 != 0) {
                    v188 = (void *)v104->f0x20_64;
                    v189 = ((uint64_t)v187 << 4) + (uint64_t)v188;
                    do {
                        v190 = (void *)(v149 + 4);
                        v191 = *(uint32_u *)v190;
                        if (v191 != *(uint32_u *)v149) {
                            v192 = v191;
                            v193 = *(ptr_u *)(v149 + 8);
                        } else {
                            v194 = (v191 < 2 ? 1 : v191 >> 1) + v191;
                            v193 = (void *)sub_144d9c140(4, (uint64_t)v194 << 4);
                            v195 = *(uint32_u *)v190;
                            if (v195 != 0) {
                                memcpy(v193, *(uint64_u *)(v149 + 8), (uint64_t)v195 << 4);
                            }
                            v196 = (void *)(v149 + 8);
                            v197 = *(uint64_u *)v196;
                            if (v197 != 0) {
                                sub_144d9c130(v197);
                            }
                            *(ptr_u *)v196 = v193;
                            *(uint32_u *)v149 = v194;
                            v192 = *(uint32_u *)v190;
                        }
                        *(uint32_u *)v190 = v192 + 1;
                        v198 = ((uint64_t)(uint32_t)v192 << 4) + (uint64_t)v193;
                        if (v193 != NULL) {
                            *(uint64_u *)(v198 + 8) = 0xffffffff;
                        }
                        *(uint32_u *)v198 = *(uint32_u *)v188;
                        *(uint32_u *)(v198 + 4) = *(uint32_u *)(v188 + 8);
                        *(uint32_u *)(v198 + 8) = *(uint32_u *)(v188 + 12);
                        v199 = v188 + 16;
                        *(uint32_u *)(v198 + 12) = *(uint32_u *)(v188 + 4);
                        v188 = v199;
                    } while ((uint64_t)v188 != v189);
                }
                for (;;) {
                    v200 = *(uint32_u *)&g_1475289c8;
                    if (v200 != 0) {
                        v201 = v104->f0x0_32;
                        v202 = v200 - 1;
                        v203 = ((v201 >> 16) ^ v201) * 0x85ebca6b;
                        v204 = ((v203 >> 13) ^ v203) * 0xc2b2ae35;
                        v205 = (v204 >> 16) ^ v204;
                        v206 = *(ptr_u *)&g_1475289d0;
                        v207 = (uint8_t)v205 & 0x7f;
                        v208 = v205 >> 7;
                        for (;;) {
                            v209 = v208 & v202;
                            v210 = v206 + (uint64_t)v209 * 144;
                            v211 = *(uint128_t *)v210;
                            v212 = movemask8x16(v_eq8x16(v211, v_shuffle8x16((uint128_t)v207, (uint128_t)v207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v212 != 0) {
                                v213 = (uint16_t)v212;
                                do {
                                    v214 = ctz32(v213);
                                    if (*(uint32_u *)(v210 + ((uint64_t)v214 << 3) + 16) != v201) goto continue_140f01d1d;
                                    v215 = v200 << 4;
                                    v216 = v214 | (v209 << 4);
                                    if (v216 == v215) {
                                        v217 = v215;
                                        goto break_b91;
                                    }
                                    v218 = v216;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v218 >> 4) * 144 + (v218 & 0xf)))) {
                                            v217 = v218;
                                            goto break_b91;
                                        }
                                        v219 = v218 + 1;
                                        v218 = v219;
                                    } while (v215 != v218);
                                    v217 = v215;
                                    goto break_b91;
                                continue_140f01d1d:
                                    v220 = (v213 - 1) & v213;
                                    v213 = v220;
                                } while (v213 != 0);
                            }
                            v221 = movemask8x16(v_select8x16(v211, v_neg8x16(v211), v211) & v_ne8x16(v211, 0));
                            if (v221 != 0) break;
                            v208 = v209 + 1;
                        }
                        v222 = *(uint32_u *)&g_1475289cc;
                        if (v222 == v200 * 1392 / 100) {
                            v223 = v222;
                            goto continue_b119;
                        }
                        v224 = ctz32(v221);
                        *(uint8_t *)(v210 + v224) = v207;
                        *(uint32_u *)&g_1475289cc = *(uint32_u *)&g_1475289cc + 1;
                        v225 = (v209 << 4) | v224;
                        v206 = *(ptr_u *)&g_1475289d0;
                        v226 = *(uint32_u *)&g_1475289c8 << 4;
                        if (v225 == v226) {
                            v217 = v225;
                        } else {
                            v217 = v225;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v217 >> 4) * 144 + (v217 & 0xf)))) break;
                                v227 = v217 + 1;
                                if (v226 == v227) {
                                    v217 = v226;
                                    break;
                                }
                                v217 = v227;
                            }
                        }
                        *(uint32_u *)(v206 + (uint64_t)(v217 >> 4) * 144 + ((uint64_t)(v217 & 0xf) << 3) + 16) = v104->f0x0_32;
                        break;
                    }
                    v223 = 0;
                continue_b119:
                    sub_1454d35e0(&g_1475289c8, v223 << 1);
                }
            break_b91:
                *(uint32_u *)(v206 + (uint64_t)(v217 >> 4) * 144 + ((uint64_t)(v217 & 0xf) << 3) + 20) = v99;
                for (;;) {
                    v228 = *(uint32_u *)&g_1475289d8;
                    if (v228 != 0) {
                        v229 = v104->f0x0_32;
                        v230 = v228 - 1;
                        v231 = ((v229 >> 16) ^ v229) * 0x85ebca6b;
                        v232 = ((v231 >> 13) ^ v231) * 0xc2b2ae35;
                        v233 = (v232 >> 16) ^ v232;
                        v234 = *(ptr_u *)&g_1475289e0;
                        v235 = (uint8_t)v233 & 0x7f;
                        v236 = v233 >> 7;
                        for (;;) {
                            v237 = v236 & v230;
                            v238 = v234 + (uint64_t)v237 * 144;
                            v239 = *(uint128_t *)v238;
                            v240 = movemask8x16(v_eq8x16(v239, v_shuffle8x16((uint128_t)v235, (uint128_t)v235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v240 != 0) {
                                v241 = (uint16_t)v240;
                                do {
                                    v242 = ctz32(v241);
                                    if (*(uint32_u *)(v238 + ((uint64_t)v242 << 3) + 16) != v229) goto continue_140f01dca;
                                    v243 = v228 << 4;
                                    v244 = v242 | (v237 << 4);
                                    if (v244 == v243) {
                                        v245 = v243;
                                    } else {
                                        v246 = v244;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v234 + (uint64_t)(v246 >> 4) * 144 + (v246 & 0xf)))) {
                                                v245 = v246;
                                                goto L_b100;
                                            }
                                            v247 = v246 + 1;
                                            v246 = v247;
                                        } while (v243 != v246);
                                        v245 = v243;
                                    }
                                L_b100:
                                    goto break_b101;
                                continue_140f01dca:
                                    v248 = (v241 - 1) & v241;
                                    v241 = v248;
                                } while (v241 != 0);
                            }
                            v249 = movemask8x16(v_select8x16(v239, v_neg8x16(v239), v239) & v_ne8x16(v239, 0));
                            if (v249 != 0) break;
                            v236 = v237 + 1;
                        }
                        v250 = *(uint32_u *)&g_1475289dc;
                        if (v250 == v228 * 1392 / 100) {
                            v251 = v250;
                            goto continue_b121;
                        }
                        v252 = ctz32(v249);
                        *(uint8_t *)(v238 + v252) = v235;
                        *(uint32_u *)&g_1475289dc = *(uint32_u *)&g_1475289dc + 1;
                        v253 = (v237 << 4) | v252;
                        v234 = *(ptr_u *)&g_1475289e0;
                        v254 = *(uint32_u *)&g_1475289d8 << 4;
                        if (v253 == v254) {
                            v245 = v253;
                        } else {
                            v245 = v253;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v234 + (uint64_t)(v245 >> 4) * 144 + (v245 & 0xf)))) break;
                                v255 = v245 + 1;
                                if (v254 == v255) {
                                    v245 = v254;
                                    break;
                                }
                                v245 = v255;
                            }
                        }
                        *(uint32_u *)(v234 + (uint64_t)(v245 >> 4) * 144 + ((uint64_t)(v245 & 0xf) << 3) + 16) = v104->f0x0_32;
                        break;
                    }
                    v251 = 0;
                continue_b121:
                    sub_1454d35e0(&g_1475289d8, v251 << 1);
                }
            break_b101:
                v104 = (void *)v104 + 48;
                *(uint32_u *)(v234 + (uint64_t)(v245 >> 4) * 144 + ((uint64_t)(v245 & 0xf) << 3) + 20) = v107;
            } while ((uint64_t)v104 != v105);
        continue_b116:
            v97 = (void *)v97 + 24;
            local_88 = (uint64_t)v97;
        } while (v97 != v98);
    }
    v256 = a1->f0x4_32;
    if (*(uint32_u *)&g_1475289e8 * 1392 / 100 >= v256) {
        v257 = v256;
    } else {
        sub_1454d35e0(&g_1475289e8, v256);
        v257 = a1->f0x4_32;
    }
    if (*(uint32_u *)&g_147528988 < v257) {
        sub_1457220e0(v257);
        v257 = a1->f0x4_32;
    }
    if (v257 != 0) {
        v258 = (void *)a1->f0x8_64;
        v259 = v258 + (uint64_t)v257 * 12;
        do {
            v260 = *(uint32_u *)&g_14752898c;
            if (v260 == *(uint32_u *)&g_147528988) {
                sub_1457220e0((v260 < 2 ? 1 : v260 >> 1) + v260);
                v261 = *(uint32_u *)&g_14752898c;
            } else {
                v261 = v260;
            }
            v262 = *(ptr_u *)&g_147528990;
            *(uint32_u *)&g_14752898c = v261 + 1;
            v263 = (uint64_t)(uint32_t)v261 * 48 + (uint64_t)v262;
            if (v262 != NULL) {
                *(v256_u *)(v263 + 8) = v256(0, 0, 0, 0);
                *(uint32_u *)(v263 + 40) = 0;
            }
            *(uint32_u *)(v263 + 40) = *(uint32_u *)v258;
            *(uint8_t *)(v263 + 44) = 1;
            for (;;) {
                v264 = *(uint32_u *)&g_1475289e8;
                if (v264 != 0) {
                    v265 = *(uint32_u *)v258;
                    v266 = v264 - 1;
                    v267 = ((v265 >> 16) ^ v265) * 0x85ebca6b;
                    v268 = ((v267 >> 13) ^ v267) * 0xc2b2ae35;
                    v269 = (v268 >> 16) ^ v268;
                    v270 = *(ptr_u *)&g_1475289f0;
                    v271 = (uint8_t)v269 & 0x7f;
                    v272 = v269 >> 7;
                    for (;;) {
                        v273 = v272 & v266;
                        v274 = v270 + (uint64_t)v273 * 144;
                        v275 = *(uint128_t *)v274;
                        v276 = movemask8x16(v_eq8x16(v275, v_shuffle8x16((uint128_t)v271, (uint128_t)v271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v276 != 0) {
                            v277 = (uint16_t)v276;
                            do {
                                v278 = ctz32(v277);
                                if (*(uint32_u *)(v274 + ((uint64_t)v278 << 3) + 16) != v265) goto continue_140f0208b;
                                v279 = v264 << 4;
                                v280 = v278 | (v273 << 4);
                                if (v280 == v279) {
                                    v281 = v279;
                                    goto break_b142;
                                }
                                v282 = v280;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v270 + (uint64_t)(v282 >> 4) * 144 + (v282 & 0xf)))) {
                                        v281 = v282;
                                        goto break_b142;
                                    }
                                    v283 = v282 + 1;
                                    v282 = v283;
                                } while (v279 != v282);
                                v281 = v279;
                                goto break_b142;
                            continue_140f0208b:
                                v284 = (v277 - 1) & v277;
                                v277 = v284;
                            } while (v277 != 0);
                        }
                        v285 = movemask8x16(v_select8x16(v275, v_neg8x16(v275), v275) & v_ne8x16(v275, 0));
                        if (v285 != 0) break;
                        v272 = v273 + 1;
                    }
                    v286 = *(uint32_u *)&g_1475289ec;
                    if (v286 == v264 * 1392 / 100) {
                        v287 = v286;
                        goto continue_b151;
                    }
                    v288 = ctz32(v285);
                    *(uint8_t *)(v274 + v288) = v271;
                    *(uint32_u *)&g_1475289ec = *(uint32_u *)&g_1475289ec + 1;
                    v289 = (v273 << 4) | v288;
                    v270 = *(ptr_u *)&g_1475289f0;
                    v290 = *(uint32_u *)&g_1475289e8 << 4;
                    if (v289 == v290) {
                        v281 = v289;
                    } else {
                        v281 = v289;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v270 + (uint64_t)(v281 >> 4) * 144 + (v281 & 0xf)))) break;
                            v291 = v281 + 1;
                            if (v290 == v291) {
                                v281 = v290;
                                break;
                            }
                            v281 = v291;
                        }
                    }
                    *(uint32_u *)(v270 + (uint64_t)(v281 >> 4) * 144 + ((uint64_t)(v281 & 0xf) << 3) + 16) = *(uint32_u *)v258;
                    break;
                }
                v287 = 0;
            continue_b151:
                sub_1454d35e0(&g_1475289e8, v287 << 1);
            }
        break_b142:
            v258 = v258 + 12;
            *(uint32_u *)(v270 + (uint64_t)(v281 >> 4) * 144 + ((uint64_t)(v281 & 0xf) << 3) + 20) = v260;
            *(uint32_u *)v263 = 0xffffffff;
        } while (v258 != v259);
        v292 = a1->f0x4_32;
        if (v292 != 0) {
            v293 = 0;
            v294 = *(ptr_u *)&g_147528990;
            v295 = v292;
            do {
                v296 = a1->f0x8_64 + v293 * 12 + 8;
                if (*(uint32_u *)v296 == -1) goto continue_b169;
                v297 = v294 + v293 * 48;
                for (;;) {
                    v298 = *(uint32_u *)&g_1475289e8;
                    if (v298 != 0) {
                        v299 = *(uint32_u *)v296;
                        v300 = v298 - 1;
                        v301 = ((v299 >> 16) ^ v299) * 0x85ebca6b;
                        v302 = ((v301 >> 13) ^ v301) * 0xc2b2ae35;
                        v303 = (v302 >> 16) ^ v302;
                        v304 = *(ptr_u *)&g_1475289f0;
                        v305 = (uint8_t)v303 & 0x7f;
                        v306 = v303 >> 7;
                        for (;;) {
                            v307 = v306 & v300;
                            v308 = v304 + (uint64_t)v307 * 144;
                            v309 = *(uint128_t *)v308;
                            v310 = movemask8x16(v_eq8x16(v309, v_shuffle8x16((uint128_t)v305, (uint128_t)v305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v310 != 0) {
                                v311 = (uint16_t)v310;
                                do {
                                    v312 = ctz32(v311);
                                    if (*(uint32_u *)(v308 + ((uint64_t)v312 << 3) + 16) != v299) goto continue_140f02333;
                                    v313 = v298 << 4;
                                    v314 = v312 | (v307 << 4);
                                    if (v314 == v313) {
                                        v315 = v313;
                                        goto break_b164;
                                    }
                                    v316 = v314;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v304 + (uint64_t)(v316 >> 4) * 144 + (v316 & 0xf)))) {
                                            v315 = v316;
                                            goto break_b164;
                                        }
                                        v317 = v316 + 1;
                                        v316 = v317;
                                    } while (v313 != v316);
                                    v315 = v313;
                                    goto break_b164;
                                continue_140f02333:
                                    v318 = (v311 - 1) & v311;
                                    v311 = v318;
                                } while (v311 != 0);
                            }
                            v319 = movemask8x16(v_select8x16(v309, v_neg8x16(v309), v309) & v_ne8x16(v309, 0));
                            if (v319 != 0) break;
                            v306 = v307 + 1;
                        }
                        v320 = *(uint32_u *)&g_1475289ec;
                        if (v320 == v298 * 1392 / 100) {
                            v321 = v320;
                            goto continue_b181;
                        }
                        v322 = ctz32(v319);
                        *(uint8_t *)(v308 + v322) = v305;
                        *(uint32_u *)&g_1475289ec = *(uint32_u *)&g_1475289ec + 1;
                        v323 = (v307 << 4) | v322;
                        v304 = *(ptr_u *)&g_1475289f0;
                        v324 = *(uint32_u *)&g_1475289e8 << 4;
                        if (v323 == v324) {
                            v315 = v323;
                        } else {
                            v315 = v323;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v304 + (uint64_t)(v315 >> 4) * 144 + (v315 & 0xf)))) break;
                                v325 = v315 + 1;
                                if (v324 == v325) {
                                    v315 = v324;
                                    break;
                                }
                                v315 = v325;
                            }
                        }
                        *(uint32_u *)(v304 + (uint64_t)(v315 >> 4) * 144 + ((uint64_t)(v315 & 0xf) << 3) + 16) = *(uint32_u *)v296;
                        break;
                    }
                    v321 = 0;
                continue_b181:
                    sub_1454d35e0(&g_1475289e8, v321 << 1);
                }
            break_b164:
                v326 = *(uint32_u *)(v304 + (uint64_t)(v315 >> 4) * 144 + ((uint64_t)(v315 & 0xf) << 3) + 20);
                *(uint32_u *)v297 = v326;
                v294 = *(ptr_u *)&g_147528990;
                v327 = v294 + (uint64_t)v326 * 48;
                v328 = v327 + 8;
                v329 = v327 + 12;
                v330 = *(uint32_u *)v329;
                if (v330 != *(uint32_u *)v328) {
                    v331 = v330;
                    v332 = *(ptr_u *)(v327 + 16);
                } else {
                    v333 = (v330 < 2 ? 1 : v330 >> 1) + v330;
                    v332 = (void *)sub_144d9c140(4, (uint64_t)v333 << 2);
                    v334 = *(uint32_u *)v329;
                    if (v334 != 0) {
                        memcpy(v332, *(uint64_u *)(v327 + 16), (uint64_t)v334 << 2);
                    }
                    v335 = v327 + 16;
                    v336 = *(uint64_u *)v335;
                    if (v336 != 0) {
                        sub_144d9c130(v336);
                    }
                    *(ptr_u *)v335 = v332;
                    *(uint32_u *)v328 = v333;
                    v331 = *(uint32_u *)v329;
                    v294 = *(ptr_u *)&g_147528990;
                }
                *(uint32_u *)v329 = v331 + 1;
                *(uint32_u *)(v332 + ((uint64_t)(uint32_t)v331 << 2)) = v293;
                v295 = a1->f0x4_32;
            continue_b169:
                v293 = v293 + 1;
            } while (v293 < v295);
        }
    }
    v337 = a1->f0x24_32;
    v338 = v337 > 0x15f90 ? v337 : 0x15f90;
    if (*(uint32_u *)&g_1475289a8 >= v338) {
        v339 = v337;
    } else {
        sub_140f02fa0(v338);
        v339 = a1->f0x24_32;
    }
    if (v339 != 0) {
        v340 = v339;
        v341 = (struct s_140f02b00_0 *)a1->f0x28_64;
        v342 = (v340 << 2) + (v340 << 3);
        do {
            sub_140f02b00(v341);
            v341 = (void *)v341 + 12;
            v342 = v342 - 12;
        } while (v342 != 0);
    }
    return;
}

void sub_140f02b00(struct s_140f02b00_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v28, v29, v32, v33, v34, v35, v39, v40, v42, v46, v47, v49, v50, v51, v52, v53, v56, v57, v60,
        v61, v62, v63, v67, v68, v70, v74, v75, v77, v79;
    uint64_t v3, v4, v36, v44, v45, v48, v64, v72, v73, v80, v82;
    void *v6, *v15, *v26, *v30, *v37, *v38, *v41, *v43, *v54, *v58, *v65, *v66, *v69, *v71, *v76, *v78,
        *v81;
    uint128_t v12, v16, v27, v31, v55, v59;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_1475289ac;
    v2 = a1->f0x4_32;
    local_5c = a1->f0x0_32;
    if (v2 == -1) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)&g_1475289c8;
        v6 = *(ptr_u *)&g_1475289d0;
        if (v5 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = v5 - 1;
            v9 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v8;
                v15 = v6 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v2) {
                            v7 = v19 | (v14 << 4);
                            goto break_b10;
                        }
                        v20 = (v18 - 1) & v18;
                        v18 = v20;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v7 = 0xffffffff;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    break_b10:
        v21 = *(uint32_u *)&g_1475289d8;
        if (v21 == 0) {
            return;
        }
        v22 = v21 - 1;
        v23 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = *(ptr_u *)&g_1475289e0;
        v27 = (uint8_t)v25 & 0x7f;
        v28 = v25 >> 7;
        for (;;) {
            v29 = v28 & v22;
            v30 = v26 + (uint64_t)v29 * 144;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) != v2) goto continue_140f02c7d;
                    if (v7 == -1) {
                        return;
                    }
                    v35 = (v29 << 4) | v34;
                    if (v35 == -1) {
                        return;
                    }
                    v4 = *(uint32_u *)(v26 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20);
                    v3 = *(uint32_u *)(v6 + (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) + 20);
                    v36 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + (v3 << 5) + 8) + (v4 << 6);
                    v37 = (void *)(v36 + 32);
                    v38 = (void *)(v36 + 36);
                    v39 = *(uint32_u *)v38;
                    if (v39 == *(uint32_u *)v37) {
                        v40 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                        v41 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                        v42 = *(uint32_u *)v38;
                        if (v42 != 0) {
                            memcpy(v41, *(uint64_u *)(v36 + 40), (uint64_t)v42 << 2);
                        }
                        v43 = (void *)(v36 + 40);
                        v44 = *(uint64_u *)v43;
                        if (v44 != 0) {
                            sub_144d9c130(v44);
                        }
                        *(ptr_u *)v43 = v41;
                        *(uint32_u *)v37 = v40;
                        v45 = *(uint32_u *)v38;
                    } else {
                        v45 = v39;
                        v41 = *(ptr_u *)(v36 + 40);
                    }
                    *(uint32_u *)v38 = v45 + 1;
                    *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v45 << 2)) = v1;
                    goto break_b23;
                continue_140f02c7d:
                    v46 = (v33 - 1) & v33;
                    v33 = v46;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                return;
            }
            v28 = v29 + 1;
        }
    }
break_b23:
    v47 = a1->f0x8_32;
    if (v47 == -1) {
        v48 = 0xffffffff;
    } else {
        v49 = *(uint32_u *)&g_1475289e8;
        if (v49 == 0) {
            v48 = 0xffffffff;
        } else {
            v50 = v49 - 1;
            v51 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
            v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
            v53 = (v52 >> 16) ^ v52;
            v54 = *(ptr_u *)&g_1475289f0;
            v55 = (uint8_t)v53 & 0x7f;
            v56 = v53 >> 7;
            for (;;) {
                v57 = v56 & v50;
                v58 = v54 + (uint64_t)v57 * 144;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v60 != 0) {
                    v61 = (uint16_t)v60;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint32_u *)(v58 + ((uint64_t)v62 << 3) + 16) != v47) goto continue_140f02db0;
                        v63 = (v57 << 4) | v62;
                        if (v63 == -1) {
                            v48 = 0xffffffff;
                            goto break_b36;
                        }
                        v48 = *(uint32_u *)(v54 + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3) + 20);
                        v64 = *(uint64_u *)&g_147528990 + v48 * 48;
                        v65 = (void *)(v64 + 24);
                        v66 = (void *)(v64 + 28);
                        v67 = *(uint32_u *)v66;
                        if (v67 == *(uint32_u *)v65) {
                            v68 = (v67 > 1 ? v67 >> 1 : 1) + v67;
                            v69 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                            v70 = *(uint32_u *)v66;
                            if (v70 != 0) {
                                memcpy(v69, *(uint64_u *)(v64 + 32), (uint64_t)v70 << 2);
                            }
                            v71 = (void *)(v64 + 32);
                            v72 = *(uint64_u *)v71;
                            if (v72 != 0) {
                                sub_144d9c130(v72);
                            }
                            *(ptr_u *)v71 = v69;
                            *(uint32_u *)v65 = v68;
                            v73 = *(uint32_u *)v66;
                        } else {
                            v73 = v67;
                            v69 = *(ptr_u *)(v64 + 32);
                        }
                        *(uint32_u *)v66 = v73 + 1;
                        *(uint32_u *)(v69 + ((uint64_t)(uint32_t)v73 << 2)) = v1;
                        goto break_b36;
                    continue_140f02db0:
                        v74 = (v61 - 1) & v61;
                        v61 = v74;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                    v48 = 0xffffffff;
                    break;
                }
                v56 = v57 + 1;
            }
        }
    }
break_b36:
    v75 = *(uint32_u *)&g_1475289ac;
    v76 = *(ptr_u *)&g_1475289b0;
    v77 = local_5c;
    *(uint32_u *)&g_1475289ac = v75 + 1;
    v78 = v76 + (uint64_t)v75 * 24;
    *(uint32_u *)v78 = v3;
    *(uint32_u *)(v78 + 4) = v4;
    *(uint32_u *)(v78 + 8) = v48;
    *(uint32_u *)(v78 + 12) = 0;
    *(uint32_u *)(v78 + 16) = v77;
    *(uint8_t *)(v78 + 20) = 1;
    sub_1454d3420(&g_1475289b8, local_58, a1);
    v79 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v80 = v79 >> 4;
        v81 = *(ptr_u *)local_58;
        v82 = v79 & 0xf;
    } else {
        v81 = *(ptr_u *)local_58;
        v82 = v79 & 0xf;
        v80 = v79 >> 4;
        *(uint32_u *)(v81 + v80 * 144 + (v82 << 3) + 16) = a1->f0x0_32;
    }
    *(uint32_u *)(v81 + v80 * 144 + (v82 << 3) + 20) = v1;
    return;
}

void sub_140f02fa0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1475289ac;
    v4 = *(ptr_u *)&g_1475289b0;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1475289b0 = v2;
    *(uint32_u *)&g_1475289a8 = a1;
    return;
}
