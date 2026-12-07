#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b54a70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141052a30.h"
#include "americas/src/sub_story/game/network/network_141d40020.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8e40.h"

struct s_143b56930_0 *sub_143b54a70(void)
{
    struct s_143b56930_0 *v1;

    v1 = (struct s_143b56930_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(456, 8);
    if (v1 != NULL) {
        sub_143b56930(v1);
    }
    return v1;
}

void sub_143b54aa0(uint64_t a1, struct s_143b56930_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b56930(a2); return;
}

void sub_143b54ab0(uint64_t a1, struct s_143b54ac0_0 *a2)
{
    sub_143b54ac0(a2); return;
}

void sub_143b54ac0(struct s_143b54ac0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v45, *v49, *v50, *v52, *v54, *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68, *v70, *v71,
        *v73, *v74, *v76, *v77, *v79, *v80, *v82, *v83, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95,
        *v97, *v98, *v100, *v101, *v103, *v104, *v106, *v110, *v111, *v113, *v114, *v116, *v117, *v119,
        *v120, *v122, *v123, *v125, *v126, *v128, *v129, *v131, *v132, *v134, *v135, *v137, *v138, *v140,
        *v141, *v143, *v144, *v146, *v147, *v149, *v150, *v152, *v153, *v155, *v156, *v158, *v162, *v163,
        *v165, *v166, *v168, *v169, *v171, *v172, *v174, *v175, *v177, *v178, *v180, *v181, *v183, *v184,
        *v186, *v187, *v189, *v190, *v192, *v193, *v195, *v196, *v198, *v199, *v201, *v202, *v204, *v205,
        *v207, *v208, *v210, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224,
        *v225, *v226, *v227, *v228, *v229, *v230, *v235, *v239, *v240, *v242, *v243, *v245, *v246, *v248,
        *v249, *v251, *v252, *v254, *v255, *v257, *v258, *v260, *v261, *v263, *v264, *v266, *v267, *v269,
        *v270, *v272, *v273, *v275, *v276, *v278, *v279, *v281, *v282, *v284, *v285, *v288, *v292, *v293,
        *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v307,
        *v308, *v312, *v313, *v314, *v315, *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323, *v324,
        *v325, *v326, *v327, *v328, *v332, *v333, *v334, *v335, *v336, *v337, *v338, *v339, *v340, *v341,
        *v342, *v343, *v344, *v345, *v346, *v347, *v348, *v352, *v353, *v354, *v355, *v356, *v357, *v358,
        *v359, *v360, *v361, *v362, *v363, *v364, *v365, *v366, *v367;
    uint32_t v2, v22, v42, v46, v55, v107, v159, v211, v231, v236, v289, v309, v329, v349;
    uint64_t v3, v4, v23, v24, v43, v44, v47, v48, v51, v53, v56, v57, v60, v63, v66, v69, v72, v75, v78,
        v81, v84, v87, v90, v93, v96, v99, v102, v105, v108, v109, v112, v115, v118, v121, v124, v127,
        v130, v133, v136, v139, v142, v145, v148, v151, v154, v157, v160, v161, v164, v167, v170, v173,
        v176, v179, v182, v185, v188, v191, v194, v197, v200, v203, v206, v209, v212, v213, v233, v234,
        v237, v238, v241, v244, v247, v250, v253, v256, v259, v262, v265, v268, v271, v274, v277, v280,
        v283, v286, v287, v290, v291, v310, v311, v330, v331, v350, v351, v368;
    struct s_143b54ac0_32 *v41;
    struct s_143b54ac0_33 *v232;

    v1 = (void *)a1->f0x1c0_64;
    v2 = a1->f0x1b8_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x1c0_64;
    }
    a1->f0x1bc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    v21 = (void *)a1->f0x1b0_64;
    v22 = a1->f0x1a8_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 272;
        v24 = 0;
        do {
            v25 = v21 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
        v21 = (void *)a1->f0x1b0_64;
    }
    a1->f0x1ac_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    v41 = (struct s_143b54ac0_32 *)a1->f0x1a0_64;
    v42 = a1->f0x19c_32;
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 4) + (uint64_t)v41;
        do {
            sub_141052a30(v41);
            v44 = v41->f0x8_64;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            v41->f0x8_64 = 0;
            v41 = (void *)v41 + 16;
        } while ((uint64_t)v41 != v43);
        v41 = (struct s_143b54ac0_32 *)a1->f0x1a0_64;
    }
    a1->f0x19c_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v45 = (void *)a1->f0x190_64;
    v46 = a1->f0x18c_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 << 5;
        v48 = 0;
        do {
            v49 = v45 + v48;
            *(uint32_u *)(v49 + 20) = 0;
            v50 = v49 + 24;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v49 + 16) = 0;
            *(uint64_u *)v50 = 0;
            *(uint32_u *)(v49 + 4) = 0;
            v52 = v49 + 8;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)v49 = 0;
            *(uint64_u *)v52 = 0;
            v48 = v48 + 32;
        } while (v47 != v48);
        v45 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    v54 = (void *)a1->f0x180_64;
    v55 = a1->f0x178_32;
    if (v55 != 0) {
        v56 = (uint64_t)v55 * 528;
        v57 = 0;
        do {
            v58 = v54 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint32_u *)(v58 + 28) = 0;
                v59 = v58 + 32;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(v58 + 24) = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(v58 + 60) = 0;
                v62 = v58 + 64;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(v58 + 56) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(v58 + 92) = 0;
                v65 = v58 + 96;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v58 + 88) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(v58 + 124) = 0;
                v68 = v58 + 128;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v58 + 120) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(v58 + 156) = 0;
                v71 = v58 + 160;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v58 + 152) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(v58 + 188) = 0;
                v74 = v58 + 192;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(v58 + 184) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint32_u *)(v58 + 220) = 0;
                v77 = v58 + 224;
                v78 = *(uint64_u *)v77;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)(v58 + 216) = 0;
                *(uint64_u *)v77 = 0;
            }
            v79 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                *(uint32_u *)(v58 + 252) = 0;
                v80 = v58 + 256;
                v81 = *(uint64_u *)v80;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)(v58 + 248) = 0;
                *(uint64_u *)v80 = 0;
            }
            v82 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                *(uint32_u *)(v58 + 284) = 0;
                v83 = v58 + 288;
                v84 = *(uint64_u *)v83;
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                *(uint32_u *)(v58 + 280) = 0;
                *(uint64_u *)v83 = 0;
            }
            v85 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
                *(uint32_u *)(v58 + 316) = 0;
                v86 = v58 + 320;
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                *(uint32_u *)(v58 + 312) = 0;
                *(uint64_u *)v86 = 0;
            }
            v88 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
                *(uint32_u *)(v58 + 348) = 0;
                v89 = v58 + 352;
                v90 = *(uint64_u *)v89;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
                *(uint32_u *)(v58 + 344) = 0;
                *(uint64_u *)v89 = 0;
            }
            v91 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
                *(uint32_u *)(v58 + 380) = 0;
                v92 = v58 + 384;
                v93 = *(uint64_u *)v92;
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                *(uint32_u *)(v58 + 376) = 0;
                *(uint64_u *)v92 = 0;
            }
            v94 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                *(uint32_u *)(v58 + 412) = 0;
                v95 = v58 + 416;
                v96 = *(uint64_u *)v95;
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
                *(uint32_u *)(v58 + 408) = 0;
                *(uint64_u *)v95 = 0;
            }
            v97 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                *(uint32_u *)(v58 + 444) = 0;
                v98 = v58 + 448;
                v99 = *(uint64_u *)v98;
                if (v99 != 0) {
                    sub_144d9c130(v99);
                }
                *(uint32_u *)(v58 + 440) = 0;
                *(uint64_u *)v98 = 0;
            }
            v100 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                *(uint32_u *)(v58 + 476) = 0;
                v101 = v58 + 480;
                v102 = *(uint64_u *)v101;
                if (v102 != 0) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)(v58 + 472) = 0;
                *(uint64_u *)v101 = 0;
            }
            v103 = v58 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b160;
            *(uint8_t *)v103 = 128;
            *(uint32_u *)(v58 + 508) = 0;
            v104 = v58 + 512;
            v105 = *(uint64_u *)v104;
            if (v105 != 0) {
                sub_144d9c130(v105);
            }
            *(uint32_u *)(v58 + 504) = 0;
            *(uint64_u *)v104 = 0;
        continue_b160:
            v57 = v57 + 528;
        } while (v56 != v57);
        v54 = (void *)a1->f0x180_64;
    }
    a1->f0x17c_32 = 0;
    if (v54 != NULL) {
        sub_144d9c130(v54);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    v106 = (void *)a1->f0x170_64;
    v107 = a1->f0x168_32;
    if (v107 != 0) {
        v108 = (uint64_t)v107 * 528;
        v109 = 0;
        do {
            v110 = v106 + v109;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                *(uint32_u *)(v110 + 28) = 0;
                v111 = v110 + 32;
                v112 = *(uint64_u *)v111;
                if (v112 != 0) {
                    sub_144d9c130(v112);
                }
                *(uint32_u *)(v110 + 24) = 0;
                *(uint64_u *)v111 = 0;
            }
            v113 = v110 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                *(uint32_u *)(v110 + 60) = 0;
                v114 = v110 + 64;
                v115 = *(uint64_u *)v114;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                *(uint32_u *)(v110 + 56) = 0;
                *(uint64_u *)v114 = 0;
            }
            v116 = v110 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                *(uint32_u *)(v110 + 92) = 0;
                v117 = v110 + 96;
                v118 = *(uint64_u *)v117;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(v110 + 88) = 0;
                *(uint64_u *)v117 = 0;
            }
            v119 = v110 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                *(uint32_u *)(v110 + 124) = 0;
                v120 = v110 + 128;
                v121 = *(uint64_u *)v120;
                if (v121 != 0) {
                    sub_144d9c130(v121);
                }
                *(uint32_u *)(v110 + 120) = 0;
                *(uint64_u *)v120 = 0;
            }
            v122 = v110 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                *(uint32_u *)(v110 + 156) = 0;
                v123 = v110 + 160;
                v124 = *(uint64_u *)v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
                *(uint32_u *)(v110 + 152) = 0;
                *(uint64_u *)v123 = 0;
            }
            v125 = v110 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                *(uint32_u *)(v110 + 188) = 0;
                v126 = v110 + 192;
                v127 = *(uint64_u *)v126;
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
                *(uint32_u *)(v110 + 184) = 0;
                *(uint64_u *)v126 = 0;
            }
            v128 = v110 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                *(uint32_u *)(v110 + 220) = 0;
                v129 = v110 + 224;
                v130 = *(uint64_u *)v129;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                *(uint32_u *)(v110 + 216) = 0;
                *(uint64_u *)v129 = 0;
            }
            v131 = v110 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                *(uint32_u *)(v110 + 252) = 0;
                v132 = v110 + 256;
                v133 = *(uint64_u *)v132;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                *(uint32_u *)(v110 + 248) = 0;
                *(uint64_u *)v132 = 0;
            }
            v134 = v110 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                *(uint32_u *)(v110 + 284) = 0;
                v135 = v110 + 288;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint32_u *)(v110 + 280) = 0;
                *(uint64_u *)v135 = 0;
            }
            v137 = v110 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                *(uint32_u *)(v110 + 316) = 0;
                v138 = v110 + 320;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                *(uint32_u *)(v110 + 312) = 0;
                *(uint64_u *)v138 = 0;
            }
            v140 = v110 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                *(uint32_u *)(v110 + 348) = 0;
                v141 = v110 + 352;
                v142 = *(uint64_u *)v141;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint32_u *)(v110 + 344) = 0;
                *(uint64_u *)v141 = 0;
            }
            v143 = v110 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                *(uint32_u *)(v110 + 380) = 0;
                v144 = v110 + 384;
                v145 = *(uint64_u *)v144;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                *(uint32_u *)(v110 + 376) = 0;
                *(uint64_u *)v144 = 0;
            }
            v146 = v110 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                *(uint32_u *)(v110 + 412) = 0;
                v147 = v110 + 416;
                v148 = *(uint64_u *)v147;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                *(uint32_u *)(v110 + 408) = 0;
                *(uint64_u *)v147 = 0;
            }
            v149 = v110 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                *(uint32_u *)(v110 + 444) = 0;
                v150 = v110 + 448;
                v151 = *(uint64_u *)v150;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                *(uint32_u *)(v110 + 440) = 0;
                *(uint64_u *)v150 = 0;
            }
            v152 = v110 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                *(uint32_u *)(v110 + 476) = 0;
                v153 = v110 + 480;
                v154 = *(uint64_u *)v153;
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                *(uint32_u *)(v110 + 472) = 0;
                *(uint64_u *)v153 = 0;
            }
            v155 = v110 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v155)) goto continue_b230;
            *(uint8_t *)v155 = 128;
            *(uint32_u *)(v110 + 508) = 0;
            v156 = v110 + 512;
            v157 = *(uint64_u *)v156;
            if (v157 != 0) {
                sub_144d9c130(v157);
            }
            *(uint32_u *)(v110 + 504) = 0;
            *(uint64_u *)v156 = 0;
        continue_b230:
            v109 = v109 + 528;
        } while (v108 != v109);
        v106 = (void *)a1->f0x170_64;
    }
    a1->f0x16c_32 = 0;
    if (v106 != NULL) {
        sub_144d9c130(v106);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    v158 = (void *)a1->f0x160_64;
    v159 = a1->f0x158_32;
    if (v159 != 0) {
        v160 = (uint64_t)v159 * 656;
        v161 = 0;
        do {
            v162 = v158 + v161;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                *(uint32_u *)(v162 + 28) = 0;
                v163 = v162 + 32;
                v164 = *(uint64_u *)v163;
                if (v164 != 0) {
                    sub_144d9c130(v164);
                }
                *(uint32_u *)(v162 + 24) = 0;
                *(uint64_u *)v163 = 0;
            }
            v165 = v162 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                *(uint32_u *)(v162 + 68) = 0;
                v166 = v162 + 72;
                v167 = *(uint64_u *)v166;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                *(uint32_u *)(v162 + 64) = 0;
                *(uint64_u *)v166 = 0;
            }
            v168 = v162 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                *(uint32_u *)(v162 + 108) = 0;
                v169 = v162 + 112;
                v170 = *(uint64_u *)v169;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                *(uint32_u *)(v162 + 104) = 0;
                *(uint64_u *)v169 = 0;
            }
            v171 = v162 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                *(uint32_u *)(v162 + 148) = 0;
                v172 = v162 + 152;
                v173 = *(uint64_u *)v172;
                if (v173 != 0) {
                    sub_144d9c130(v173);
                }
                *(uint32_u *)(v162 + 144) = 0;
                *(uint64_u *)v172 = 0;
            }
            v174 = v162 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                *(uint32_u *)(v162 + 188) = 0;
                v175 = v162 + 192;
                v176 = *(uint64_u *)v175;
                if (v176 != 0) {
                    sub_144d9c130(v176);
                }
                *(uint32_u *)(v162 + 184) = 0;
                *(uint64_u *)v175 = 0;
            }
            v177 = v162 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint32_u *)(v162 + 228) = 0;
                v178 = v162 + 232;
                v179 = *(uint64_u *)v178;
                if (v179 != 0) {
                    sub_144d9c130(v179);
                }
                *(uint32_u *)(v162 + 224) = 0;
                *(uint64_u *)v178 = 0;
            }
            v180 = v162 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint32_u *)(v162 + 268) = 0;
                v181 = v162 + 272;
                v182 = *(uint64_u *)v181;
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                *(uint32_u *)(v162 + 264) = 0;
                *(uint64_u *)v181 = 0;
            }
            v183 = v162 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint32_u *)(v162 + 308) = 0;
                v184 = v162 + 312;
                v185 = *(uint64_u *)v184;
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                *(uint32_u *)(v162 + 304) = 0;
                *(uint64_u *)v184 = 0;
            }
            v186 = v162 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint32_u *)(v162 + 348) = 0;
                v187 = v162 + 352;
                v188 = *(uint64_u *)v187;
                if (v188 != 0) {
                    sub_144d9c130(v188);
                }
                *(uint32_u *)(v162 + 344) = 0;
                *(uint64_u *)v187 = 0;
            }
            v189 = v162 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint32_u *)(v162 + 388) = 0;
                v190 = v162 + 392;
                v191 = *(uint64_u *)v190;
                if (v191 != 0) {
                    sub_144d9c130(v191);
                }
                *(uint32_u *)(v162 + 384) = 0;
                *(uint64_u *)v190 = 0;
            }
            v192 = v162 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint32_u *)(v162 + 428) = 0;
                v193 = v162 + 432;
                v194 = *(uint64_u *)v193;
                if (v194 != 0) {
                    sub_144d9c130(v194);
                }
                *(uint32_u *)(v162 + 424) = 0;
                *(uint64_u *)v193 = 0;
            }
            v195 = v162 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                *(uint32_u *)(v162 + 468) = 0;
                v196 = v162 + 472;
                v197 = *(uint64_u *)v196;
                if (v197 != 0) {
                    sub_144d9c130(v197);
                }
                *(uint32_u *)(v162 + 464) = 0;
                *(uint64_u *)v196 = 0;
            }
            v198 = v162 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                *(uint32_u *)(v162 + 508) = 0;
                v199 = v162 + 512;
                v200 = *(uint64_u *)v199;
                if (v200 != 0) {
                    sub_144d9c130(v200);
                }
                *(uint32_u *)(v162 + 504) = 0;
                *(uint64_u *)v199 = 0;
            }
            v201 = v162 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                *(uint32_u *)(v162 + 548) = 0;
                v202 = v162 + 552;
                v203 = *(uint64_u *)v202;
                if (v203 != 0) {
                    sub_144d9c130(v203);
                }
                *(uint32_u *)(v162 + 544) = 0;
                *(uint64_u *)v202 = 0;
            }
            v204 = v162 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                *(uint32_u *)(v162 + 588) = 0;
                v205 = v162 + 592;
                v206 = *(uint64_u *)v205;
                if (v206 != 0) {
                    sub_144d9c130(v206);
                }
                *(uint32_u *)(v162 + 584) = 0;
                *(uint64_u *)v205 = 0;
            }
            v207 = v162 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v207)) goto continue_b300;
            *(uint8_t *)v207 = 128;
            *(uint32_u *)(v162 + 628) = 0;
            v208 = v162 + 632;
            v209 = *(uint64_u *)v208;
            if (v209 != 0) {
                sub_144d9c130(v209);
            }
            *(uint32_u *)(v162 + 624) = 0;
            *(uint64_u *)v208 = 0;
        continue_b300:
            v161 = v161 + 656;
        } while (v160 != v161);
        v158 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v158 != NULL) {
        sub_144d9c130(v158);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v210 = (void *)a1->f0x150_64;
    v211 = a1->f0x148_32;
    if (v211 != 0) {
        v212 = (uint64_t)v211 * 272;
        v213 = 0;
        do {
            v214 = v210 + v213;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v214 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v214 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v214 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v214 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v214 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v214 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v214 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v214 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v214 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = v214 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = v214 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v214 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v214 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v214 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v214 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v213 = v213 + 272;
        } while (v212 != v213);
        v210 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v210 != NULL) {
        sub_144d9c130(v210);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v230 = (void *)a1->f0x140_64;
    v231 = a1->f0x13c_32;
    if (v231 != 0) {
        v232 = v230 + 32;
        v233 = (uint64_t)v231 * 56;
        do {
            sub_143b56630(v232);
            v234 = v232->f0x8_64;
            if (v234 != 0) {
                sub_144d9c130(v234);
            }
            v232->f0x8_64 = 0;
            v232 = (void *)v232 + 56;
            v233 = v233 - 56;
        } while (v233 != 0);
        v230 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v230 != NULL) {
        sub_144d9c130(v230);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    v235 = (void *)a1->f0x130_64;
    v236 = a1->f0x128_32;
    if (v236 != 0) {
        v237 = (uint64_t)v236 * 1040;
        v238 = 0;
        do {
            v239 = v235 + v238;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
                sub_143b56630(v239 + 56);
                v240 = v239 + 64;
                v241 = *(uint64_u *)v240;
                if (v241 != 0) {
                    sub_144d9c130(v241);
                }
                *(uint64_u *)v240 = 0;
            }
            v242 = v239 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
                sub_143b56630(v239 + 120);
                v243 = v239 + 128;
                v244 = *(uint64_u *)v243;
                if (v244 != 0) {
                    sub_144d9c130(v244);
                }
                *(uint64_u *)v243 = 0;
            }
            v245 = v239 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
                sub_143b56630(v239 + 184);
                v246 = v239 + 192;
                v247 = *(uint64_u *)v246;
                if (v247 != 0) {
                    sub_144d9c130(v247);
                }
                *(uint64_u *)v246 = 0;
            }
            v248 = v239 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
                sub_143b56630(v239 + 248);
                v249 = v239 + 256;
                v250 = *(uint64_u *)v249;
                if (v250 != 0) {
                    sub_144d9c130(v250);
                }
                *(uint64_u *)v249 = 0;
            }
            v251 = v239 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
                sub_143b56630(v239 + 312);
                v252 = v239 + 320;
                v253 = *(uint64_u *)v252;
                if (v253 != 0) {
                    sub_144d9c130(v253);
                }
                *(uint64_u *)v252 = 0;
            }
            v254 = v239 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
                sub_143b56630(v239 + 376);
                v255 = v239 + 384;
                v256 = *(uint64_u *)v255;
                if (v256 != 0) {
                    sub_144d9c130(v256);
                }
                *(uint64_u *)v255 = 0;
            }
            v257 = v239 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
                sub_143b56630(v239 + 440);
                v258 = v239 + 448;
                v259 = *(uint64_u *)v258;
                if (v259 != 0) {
                    sub_144d9c130(v259);
                }
                *(uint64_u *)v258 = 0;
            }
            v260 = v239 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
                sub_143b56630(v239 + 504);
                v261 = v239 + 512;
                v262 = *(uint64_u *)v261;
                if (v262 != 0) {
                    sub_144d9c130(v262);
                }
                *(uint64_u *)v261 = 0;
            }
            v263 = v239 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
                sub_143b56630(v239 + 568);
                v264 = v239 + 576;
                v265 = *(uint64_u *)v264;
                if (v265 != 0) {
                    sub_144d9c130(v265);
                }
                *(uint64_u *)v264 = 0;
            }
            v266 = v239 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
                sub_143b56630(v239 + 632);
                v267 = v239 + 640;
                v268 = *(uint64_u *)v267;
                if (v268 != 0) {
                    sub_144d9c130(v268);
                }
                *(uint64_u *)v267 = 0;
            }
            v269 = v239 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
                sub_143b56630(v239 + 696);
                v270 = v239 + 704;
                v271 = *(uint64_u *)v270;
                if (v271 != 0) {
                    sub_144d9c130(v271);
                }
                *(uint64_u *)v270 = 0;
            }
            v272 = v239 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
                sub_143b56630(v239 + 760);
                v273 = v239 + 768;
                v274 = *(uint64_u *)v273;
                if (v274 != 0) {
                    sub_144d9c130(v274);
                }
                *(uint64_u *)v273 = 0;
            }
            v275 = v239 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
                sub_143b56630(v239 + 824);
                v276 = v239 + 832;
                v277 = *(uint64_u *)v276;
                if (v277 != 0) {
                    sub_144d9c130(v277);
                }
                *(uint64_u *)v276 = 0;
            }
            v278 = v239 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
                sub_143b56630(v239 + 888);
                v279 = v239 + 896;
                v280 = *(uint64_u *)v279;
                if (v280 != 0) {
                    sub_144d9c130(v280);
                }
                *(uint64_u *)v279 = 0;
            }
            v281 = v239 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
                sub_143b56630(v239 + 952);
                v282 = v239 + 960;
                v283 = *(uint64_u *)v282;
                if (v283 != 0) {
                    sub_144d9c130(v283);
                }
                *(uint64_u *)v282 = 0;
            }
            v284 = v239 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v284)) goto continue_b416;
            *(uint8_t *)v284 = 128;
            sub_143b56630(v239 + 1016);
            v285 = v239 + 1024;
            v286 = *(uint64_u *)v285;
            if (v286 != 0) {
                sub_144d9c130(v286);
            }
            *(uint64_u *)v285 = 0;
        continue_b416:
            v238 = v238 + 1040;
        } while (v237 != v238);
        v235 = (void *)a1->f0x130_64;
    }
    a1->f0x12c_32 = 0;
    if (v235 != NULL) {
        sub_144d9c130(v235);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    sub_141052a30((void *)a1 + 280);
    v287 = a1->f0x120_64;
    if (v287 != 0) {
        sub_144d9c130(v287);
    }
    a1->f0x120_64 = 0;
    v288 = (void *)a1->f0x110_64;
    v289 = a1->f0x108_32;
    if (v289 != 0) {
        v290 = (uint64_t)v289 * 272;
        v291 = 0;
        do {
            v292 = v288 + v291;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v292 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v292 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v292 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v292 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v292 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v292 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v292 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v292 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v292 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v292 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v292 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v292 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v292 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v292 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v292 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v291 = v291 + 272;
        } while (v290 != v291);
        v288 = (void *)a1->f0x110_64;
    }
    a1->f0x10c_32 = 0;
    if (v288 != NULL) {
        sub_144d9c130(v288);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v308 = (void *)a1->f0x100_64;
    v309 = a1->f0xf8_32;
    if (v309 != 0) {
        v310 = (uint64_t)v309 * 272;
        v311 = 0;
        do {
            v312 = v308 + v311;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = v312 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = v312 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = v312 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = v312 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v312 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = v312 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = v312 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = v312 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v321 = v312 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = v312 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = v312 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v324 = v312 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                *(uint8_t *)v324 = 128;
            }
            v325 = v312 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                *(uint8_t *)v325 = 128;
            }
            v326 = v312 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                *(uint8_t *)v326 = 128;
            }
            v327 = v312 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                *(uint8_t *)v327 = 128;
            }
            v311 = v311 + 272;
        } while (v310 != v311);
        v308 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v308 != NULL) {
        sub_144d9c130(v308);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v328 = (void *)a1->f0xf0_64;
    v329 = a1->f0xe8_32;
    if (v329 != 0) {
        v330 = (uint64_t)v329 * 272;
        v331 = 0;
        do {
            v332 = v328 + v331;
            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                *(uint8_t *)v332 = 128;
            }
            v333 = v332 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                *(uint8_t *)v333 = 128;
            }
            v334 = v332 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                *(uint8_t *)v334 = 128;
            }
            v335 = v332 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                *(uint8_t *)v335 = 128;
            }
            v336 = v332 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                *(uint8_t *)v336 = 128;
            }
            v337 = v332 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                *(uint8_t *)v337 = 128;
            }
            v338 = v332 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                *(uint8_t *)v338 = 128;
            }
            v339 = v332 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                *(uint8_t *)v339 = 128;
            }
            v340 = v332 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                *(uint8_t *)v340 = 128;
            }
            v341 = v332 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                *(uint8_t *)v341 = 128;
            }
            v342 = v332 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                *(uint8_t *)v342 = 128;
            }
            v343 = v332 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = v332 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v345 = v332 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                *(uint8_t *)v345 = 128;
            }
            v346 = v332 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                *(uint8_t *)v346 = 128;
            }
            v347 = v332 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                *(uint8_t *)v347 = 128;
            }
            v331 = v331 + 272;
        } while (v330 != v331);
        v328 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v328 != NULL) {
        sub_144d9c130(v328);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    v348 = (void *)a1->f0xe0_64;
    v349 = a1->f0xd8_32;
    if (v349 != 0) {
        v350 = (uint64_t)v349 * 1680;
        v351 = 0;
        do {
            v352 = v348 + v351;
            if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
                *(uint8_t *)v352 = 128;
            }
            v353 = v352 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                *(uint8_t *)v353 = 128;
            }
            v354 = v352 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                *(uint8_t *)v354 = 128;
            }
            v355 = v352 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                *(uint8_t *)v355 = 128;
            }
            v356 = v352 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                *(uint8_t *)v356 = 128;
            }
            v357 = v352 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                *(uint8_t *)v357 = 128;
            }
            v358 = v352 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                *(uint8_t *)v358 = 128;
            }
            v359 = v352 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                *(uint8_t *)v359 = 128;
            }
            v360 = v352 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                *(uint8_t *)v360 = 128;
            }
            v361 = v352 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                *(uint8_t *)v361 = 128;
            }
            v362 = v352 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                *(uint8_t *)v362 = 128;
            }
            v363 = v352 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                *(uint8_t *)v363 = 128;
            }
            v364 = v352 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                *(uint8_t *)v364 = 128;
            }
            v365 = v352 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                *(uint8_t *)v365 = 128;
            }
            v366 = v352 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                *(uint8_t *)v366 = 128;
            }
            v367 = v352 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                *(uint8_t *)v367 = 128;
            }
            v351 = v351 + 1680;
        } while (v350 != v351);
        v348 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v348 != NULL) {
        sub_144d9c130(v348);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v368 = a1->f0xd0_64;
    if (v368 != 0) {
        sub_144d9c130(v368);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    return;
}

void sub_143b56630(struct s_143b56630_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143b56830(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143b56830(v5 + 48);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143b56830(v5 + 72);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143b56830(v5 + 96);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143b56830(v5 + 120);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143b56830(v5 + 144);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143b56830(v5 + 168);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143b56830(v5 + 192);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143b56830(v5 + 216);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143b56830(v5 + 240);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143b56830(v5 + 264);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143b56830(v5 + 288);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143b56830(v5 + 312);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143b56830(v5 + 336);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143b56830(v5 + 360);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143b56830(v5 + 384);
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143b56830(struct s_143b56830_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v10, *v12;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 60) = 0;
            v6 = v5 + 64;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 56) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 44) = 0;
            v8 = v5 + 48;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 40) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 28) = 0;
            v10 = v5 + 32;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v12 = v5 + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v12 = 0;
            v4 = v4 + 72;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_143b56930_0 *sub_143b56930(struct s_143b56930_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177900;
    a1->f0x0_8 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = *(v256_t *)&g_146177920;
    *(v256_u *)((void *)a1 + 68) = *(v256_t *)&g_146177940;
    *(v256_u *)((void *)a1 + 100) = *(v256_t *)&g_146177960;
    *(v256_u *)((void *)a1 + 132) = *(v256_t *)&g_146177980;
    a1->f0xa4_64 = 0x30000000a;
    *(uint64_u *)((void *)a1 + 172) = 0x3f0000003f4ccccd;
    *(uint64_u *)((void *)a1 + 180) = 0x3f0000003e4ccccd;
    a1->f0xc4_32 = 0x41200000;
    a1->f0xbc_64 = 0x3f4ccccd3e99999a;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 296) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 424) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_143b56a00(void)
{
    return *(ptr_u *)&g_146c128c0;
}

struct class_14659e650 *sub_143b56a10(void)
{
    return *(ptr_u *)&g_146c127c8;
}

struct class_14659e650 *sub_143b56a20(void)
{
    return *(ptr_u *)&g_146c12700;
}

struct class_14659e650 *sub_143b56a30(void)
{
    return *(ptr_u *)&g_146c12620;
}

struct s_145ef8e40_0 *sub_143b56a40(void)
{
    struct s_145ef8e40_0 *v1;

    v1 = (struct s_145ef8e40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ef8e40(v1);
    }
    return v1;
}

void sub_143b56a70(uint64_t a1, struct s_145ef8e40_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ef8e40(a2); return;
    }
    return;
}

struct class_14659e650 *sub_143b56a80(void)
{
    return *(ptr_u *)&g_146c12128;
}

struct s_143b56a90_16 *sub_143b56a90(void)
{
    struct s_143b56a90_16 *v1;

    v1 = (struct s_143b56a90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0x3f0000003f800000;
        v1->f0x18_32 = 0;
    }
    return v1;
}

uint128_t sub_143b56ad0(uint128_t a1, struct s_143b56ad0_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0x3f0000003f800000;
        a2->f0x18_32 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143b56af0(void)
{
    return *(ptr_u *)&g_146c12000;
}

struct s_143b56b00_16 *sub_143b56b00(void)
{
    struct s_143b56b00_16 *v1;

    v1 = (struct s_143b56b00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_143b56b30(uint64_t a1, struct s_143b56b30_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_8 = 0;
    }
    return;
}

struct class_14659e650 *sub_143b56b50(void)
{
    return *(ptr_u *)&g_146c11f58;
}

struct class_14659e650 *sub_143b56b60(void)
{
    return *(ptr_u *)&g_146c11e58;
}

struct s_143b56b70_16 *sub_143b56b70(void)
{
    struct s_143b56b70_16 *v1;

    v1 = (struct s_143b56b70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x4_64 = 0x6400000000;
    }
    return v1;
}

void sub_143b56ba0(uint64_t a1, struct s_143b56ba0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x4_64 = 0x6400000000;
    }
    return;
}

struct class_14659e650 *sub_143b56bc0(void)
{
    return *(ptr_u *)&g_146c11d90;
}

struct class_14659e650 *sub_143b56bd0(void)
{
    return *(ptr_u *)&g_146c11c98;
}

struct s_143b56c50_0 *sub_143b56be0(void)
{
    struct s_143b56c50_0 *v1;

    v1 = (struct s_143b56c50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143b56c50(v1);
    }
    return v1;
}

void sub_143b56c10(uint64_t a1, struct s_143b56c50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b56c50(a2); return;
}

void sub_143b56c20(uint64_t a1, struct s_143b56c20_1 *a2)
{
    uint64_t v1;

    sub_143b56630((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_64 = 0;
    return;
}

struct s_143b56c50_0 *sub_143b56c50(struct s_143b56c50_0 *a1)
{
    a1->f0x14_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0xffffffff;
    return a1;
}

struct class_14659e650 *sub_143b56c80(void)
{
    return *(ptr_u *)&g_146c11aa0;
}

void sub_143b56c90(uint64_t a1, struct s_143b56830_0 *a2)
{
    sub_143b56830(a2); return;
}
