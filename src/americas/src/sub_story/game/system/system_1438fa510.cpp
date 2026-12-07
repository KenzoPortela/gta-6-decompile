#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_14127e8d0.h"
#include "americas/src/sub_story/game/system/system_1412b62e0.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dea60.h"
#include "americas/src/sub_story/game/system/system_141456690.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141912330.h"
#include "americas/src/sub_story/game/network/network_141f67a00.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/physics/physics_1448965d0.h"
#include "americas/src/sub_story/game/physics/physics_1448967e0.h"
#include "americas/src/sub_story/game/physics/physics_144896a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/system/system_145a4ddb0.h"
#include "americas/src/sub_story/game/system/system_145a4de00.h"
#include "americas/src/sub_story/game/system/system_145a4de50.h"
#include "americas/src/sub_story/game/system/system_145a4dea0.h"

void sub_1438fa510(struct s_1438fa510_0 *a1, struct s_1438fa510_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5;

    sub_141456940(((struct class_14668a2f0 *)(a1)), a2->f0x50_32);
    sub_1403c24c0(((struct class_14668a2f0 *)(a1)), a2->f0x54_32);
    a1->f0x30_64 = a2->f0x58_64;
    a1->f0x38_32 = a2->f0x60_32;
    a1->f0x40_64 = a2->f0x38_64;
    a1->f0x54_32 = a2->f0x20_32;
    a1->f0x50_32 = a2->f0x48_32;
    a1->f0x58_32 = 0;
    a1->f0x64_32 = (uint32_t)sub_141912330(a2->f0x24_32);
    a1->f0x48_64 = a2->f0x40_64;
    v1 = a2->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x28_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_144896a20(a1, *(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    a1->f0x2c_32 = a2->f0x64_32;
    sub_1412b62e0(((struct s_140004850_16 *)(a1)), a2->f0x18_32);
    sub_14127e8d0(((struct s_140007de0_32 *)(a1)), a2->f0x1c_32);
    a1->f0x6c_64 = a2->f0x68_64;
    a1->f0x74_32 = a2->f0x4c_32;
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 116);
    *(uint128_u *)(((char *)((void *)a1)) + 120) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v5, *(uint128_u *)(((char *)((void *)a2)) + 112), 0, 2), v5, 2, 0, 5, 7), (uint128_t)a2->f0x8c_32, 0, 1, 2, 4);
    a1->f0x88_32 = a1->f0x88_32 | a2->f0x90_32;
    a1->f0x8c_8 = a2->f0x94_8;
    a1->f0x8d_8 = a2->f0x95_8;
    a1->f0x8e_8 = a2->f0x96_8;
    return;
}

struct class_14651c7e0 *class_14651c7e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

uint64_t class_14651c7e0::vf1()
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52,
        v53, v54, v56, v57, v58, v60, v61, v62, v64, v65, v66, v68, v69, v70, v72, v73, v74, v75, v77,
        v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339,
        v340, v341, v342, v343;
    uint8_t v2, v6, v11, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v59, v63, v67, v71, v76,
        v81, v89, v94;
    uint8_t local_78[32];
    uint8_t local_58[40];

    sub_1438fcd90(this);
    *(uint64_u *)local_58 = 0xf74a414934383634;
    *(uint8_t *)&local_58[8] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 41) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 8);
    this->f0x28_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[8] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_78 + v4 + 41) = 0;
            v4 = v4 + 1;
        } while (v4 != 8);
    }
    *(uint32_u *)&local_58[3] = 0x6ec0b5c1;
    *(uint32_u *)local_58 = 0xc1b6aeb8;
    *(uint8_t *)&local_58[7] = 1;
    v5 = 0xfffffffffffffff9;
    v6 = 152;
    do {
        v7 = (uint64_t)local_78 + v5;
        *(uint8_t *)(v7 + 47) = *(uint8_t *)(v7 + 39) + v6;
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v5 != 0);
    v8 = this->vt->vf6(this);
    this->f0x30_64 = v8;
    if (*(uint8_t *)&local_58[7] == 1) {
        v9 = 0xfffffffffffffff9;
        for (;;) {
            *(uint8_t *)(local_78 + v9 + 47) = 0;
            v8 = v9 + 1;
            if (v9 != -1) {
                v9 = v8;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)local_58 = 0xafaba2b4;
    *(uint16_u *)&local_58[4] = 356;
    v10 = 0;
    v11 = 160;
    do {
        v12 = (uint64_t)local_78 + v10;
        *(uint8_t *)(v12 + 38) = *(uint8_t *)(v12 + 32) + v11;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v10 != 5);
    this->f0x38_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[5] == 1) {
        v13 = 0xfffffffffffffffb;
        do {
            *(uint8_t *)(local_78 + v13 + 43) = 0;
            v13 = v13 + 1;
        } while (v13 != 0);
    }
    *(uint64_u *)local_58 = 0x9298aa9290918f9a;
    *(uint32_u *)&local_58[7] = 0x50a39492;
    *(uint8_t *)&local_58[11] = 1;
    v14 = 0;
    v15 = 186;
    do {
        v16 = (uint64_t)local_78 + v14;
        *(uint8_t *)(v16 + 44) = *(uint8_t *)(v16 + 32) + v15;
        v14 = v14 + 1;
        v15 = v15 - 1;
    } while (v14 != 11);
    this->f0x40_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[11] == 1) {
        v17 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v17 + 55) = 0;
            v17 = v17 + 1;
        } while (v17 != 0);
    }
    *(uint64_u *)local_58 = 0xe2e0e6f8e6e0dee8;
    *(uint16_u *)&local_58[8] = 0x9ef1;
    *(uint8_t *)&local_58[10] = 1;
    v18 = 0;
    v19 = 107;
    do {
        v20 = (uint64_t)local_78 + v18;
        *(uint8_t *)(v20 + 43) = *(uint8_t *)(v20 + 32) + v19;
        v18 = v18 + 1;
        v19 = v19 - 1;
    } while (v18 != 10);
    this->f0x48_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v21 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v21 + 53) = 0;
            v21 = v21 + 1;
        } while (v21 != 0);
    }
    *(uint64_u *)local_58 = 0xd0ced4e6dad4d3c9;
    *(uint16_u *)&local_58[8] = 0x8cdf;
    *(uint8_t *)&local_58[10] = 1;
    v22 = 0;
    v23 = 125;
    do {
        v24 = (uint64_t)local_78 + v22;
        *(uint8_t *)(v24 + 43) = *(uint8_t *)(v24 + 32) + v23;
        v22 = v22 + 1;
        v23 = v23 - 1;
    } while (v22 != 10);
    this->f0x50_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v25 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v25 + 53) = 0;
            v25 = v25 + 1;
        } while (v25 != 0);
    }
    *(uint64_u *)local_58 = 0xf3fb07efedeeecf7;
    *(uint32_u *)&local_58[8] = 0xae01f4f2;
    *(uint8_t *)&local_58[12] = 1;
    v26 = 0;
    v27 = 93;
    do {
        v28 = (uint64_t)local_78 + v26;
        *(uint8_t *)(v28 + 45) = *(uint8_t *)(v28 + 32) + v27;
        v26 = v26 + 1;
        v27 = v27 - 1;
    } while (v26 != 12);
    this->f0x58_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v29 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v29 + 57) = 0;
            v29 = v29 + 1;
        } while (v29 != 0);
    }
    *(uint64_u *)local_58 = 0xe9eaf2feece6e4ee;
    *(uint32_u *)&local_58[7] = 0xa5f8ebe9;
    *(uint8_t *)&local_58[11] = 1;
    v30 = 0;
    v31 = 101;
    do {
        v32 = (uint64_t)local_78 + v30;
        *(uint8_t *)(v32 + 44) = *(uint8_t *)(v32 + 32) + v31;
        v30 = v30 + 1;
        v31 = v31 - 1;
    } while (v30 != 11);
    this->f0x60_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[11] == 1) {
        v33 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v33 + 55) = 0;
            v33 = v33 + 1;
        } while (v33 != 0);
    }
    *(uint64_u *)local_58 = 0x25262e3a2e28271d;
    *(uint32_u *)&local_58[7] = 0xe1342725;
    *(uint8_t *)&local_58[11] = 1;
    v34 = 0;
    v35 = 41;
    do {
        v36 = (uint64_t)local_78 + v34;
        *(uint8_t *)(v36 + 44) = *(uint8_t *)(v36 + 32) + v35;
        v34 = v34 + 1;
        v35 = v35 - 1;
    } while (v34 != 11);
    this->f0x68_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[11] == 1) {
        v37 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v37 + 55) = 0;
            v37 = v37 + 1;
        } while (v37 != 0);
    }
    *(uint32_u *)&local_58[3] = 0x2352666e;
    *(uint32_u *)local_58 = 0x6e686e70;
    *(uint8_t *)&local_58[7] = 1;
    v38 = 0xfffffffffffffff9;
    v39 = 227;
    do {
        v40 = (uint64_t)local_78 + v38;
        *(uint8_t *)(v40 + 47) = *(uint8_t *)(v40 + 39) + v39;
        v38 = v38 + 1;
        v39 = v39 - 1;
    } while (v38 != 0);
    this->f0x70_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[7] == 1) {
        v41 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_78 + v41 + 47) = 0;
            v41 = v41 + 1;
        } while (v41 != 0);
    }
    *(uint32_u *)&local_58[3] = 0xf121343c;
    *(uint32_u *)local_58 = 0x3c363c3e;
    *(uint8_t *)&local_58[7] = 1;
    v42 = 0xfffffffffffffff9;
    v43 = 21;
    do {
        v44 = (uint64_t)local_78 + v42;
        *(uint8_t *)(v44 + 47) = *(uint8_t *)(v44 + 39) + v43;
        v42 = v42 + 1;
        v43 = v43 - 1;
    } while (v42 != 0);
    this->f0x78_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[7] == 1) {
        v45 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_78 + v45 + 47) = 0;
            v45 = v45 + 1;
        } while (v45 != 0);
    }
    *(uint32_u *)&local_58[3] = 0x7384a52;
    *(uint32_u *)local_58 = 0x524c5254;
    *(uint8_t *)&local_58[7] = 1;
    v46 = 0xfffffffffffffff9;
    v47 = 255;
    do {
        v48 = (uint64_t)local_78 + v46;
        *(uint8_t *)(v48 + 47) = *(uint8_t *)(v48 + 39) + v47;
        v46 = v46 + 1;
        v47 = v47 - 1;
    } while (v46 != 0);
    this->f0x80_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[7] == 1) {
        v49 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_78 + v49 + 47) = 0;
            v49 = v49 + 1;
        } while (v49 != 0);
    }
    *(uint32_u *)&local_58[3] = 0xce001119;
    *(uint32_u *)local_58 = 0x1913191b;
    *(uint8_t *)&local_58[7] = 1;
    v50 = 0xfffffffffffffff9;
    v51 = 56;
    do {
        v52 = (uint64_t)local_78 + v50;
        *(uint8_t *)(v52 + 47) = *(uint8_t *)(v52 + 39) + v51;
        v50 = v50 + 1;
        v51 = v51 - 1;
    } while (v50 != 0);
    this->f0x88_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[7] == 1) {
        v53 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_78 + v53 + 47) = 0;
            v53 = v53 + 1;
        } while (v53 != 0);
    }
    *(uint64_u *)&local_58[6] = 0x4da0918f95a78c92;
    *(uint64_u *)local_58 = 0x8c92888d99838d83;
    *(uint8_t *)&local_58[14] = 1;
    v54 = 0;
    v55 = 192;
    do {
        v56 = (uint64_t)local_78 + v54;
        *(uint8_t *)(v56 + 47) = *(uint8_t *)(v56 + 32) + v55;
        v54 = v54 + 1;
        v55 = v55 - 1;
    } while (v54 != 14);
    this->f0x90_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v57 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v57 + 61) = 0;
            v57 = v57 + 1;
        } while (v57 != 0);
    }
    *(uint64_u *)&local_58[7] = 0x81d4c5c3c9dbc8cc;
    *(uint64_u *)local_58 = 0xccbad7c9bbc5c4c8;
    *(uint8_t *)&local_58[15] = 1;
    v58 = 0xfffffffffffffff1;
    v59 = 141;
    do {
        v60 = (uint64_t)local_78 + v58;
        *(uint8_t *)(v60 + 63) = *(uint8_t *)(v60 + 47) + v59;
        v58 = v58 + 1;
        v59 = v59 - 1;
    } while (v58 != 0);
    this->f0x98_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v61 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v61 + 63) = 0;
            v61 = v61 + 1;
        } while (v61 != 0);
    }
    *(uint64_u *)&local_58[7] = 0x78cbbcbac0d2bfc3;
    *(uint64_u *)local_58 = 0xc3b1cec0b2c3bab6;
    *(uint8_t *)&local_58[15] = 1;
    v62 = 0xfffffffffffffff1;
    v63 = 150;
    do {
        v64 = (uint64_t)local_78 + v62;
        *(uint8_t *)(v64 + 63) = *(uint8_t *)(v64 + 47) + v63;
        v62 = v62 + 1;
        v63 = v63 - 1;
    } while (v62 != 0);
    this->f0xa0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v65 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v65 + 63) = 0;
            v65 = v65 + 1;
        } while (v65 != 0);
    }
    *(uint64_u *)local_58 = 0xf5f3f90beff8eaf0;
    *(uint16_u *)&local_58[8] = 0xb104;
    *(uint8_t *)&local_58[10] = 1;
    v66 = 0;
    v67 = 88;
    do {
        v68 = (uint64_t)local_78 + v66;
        *(uint8_t *)(v68 + 43) = *(uint8_t *)(v68 + 32) + v67;
        v66 = v66 + 1;
        v67 = v67 - 1;
    } while (v66 != 10);
    this->f0xa8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v69 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v69 + 53) = 0;
            v69 = v69 + 1;
        } while (v69 != 0);
    }
    *(uint64_u *)&local_58[7] = 0xa4f7eae8e9f1fde2;
    *(uint64_u *)local_58 = 0xe2e8dee3efd9e3d9;
    *(uint8_t *)&local_58[15] = 1;
    v70 = 0xfffffffffffffff1;
    v71 = 106;
    do {
        v72 = (uint64_t)local_78 + v70;
        *(uint8_t *)(v72 + 63) = *(uint8_t *)(v72 + 47) + v71;
        v70 = v70 + 1;
        v71 = v71 - 1;
    } while (v70 != 0);
    v73 = this->vt->vf6(this);
    this->f0xb0_64 = v73;
    if (*(uint8_t *)&local_58[15] == 1) {
        v74 = 0xfffffffffffffff1;
        for (;;) {
            *(uint8_t *)(local_78 + v74 + 63) = 0;
            v73 = v74 + 1;
            if (v74 != -1) {
                v74 = v73;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)local_58 = 0xe7d5f2e4d6e0dfe3;
    *(uint64_u *)&local_58[8] = 0x9df0e3e1e2eaf6e3;
    *(uint8_t *)&local_58[16] = 1;
    v75 = 0;
    v76 = 114;
    do {
        v77 = (uint64_t)local_78 + v75;
        *(uint8_t *)(v77 + 49) = *(uint8_t *)(v77 + 32) + v76;
        v75 = v75 + 1;
        v76 = v76 - 1;
    } while (v75 != 16);
    v78 = this->vt->vf6(this);
    this->f0xb8_64 = v78;
    if (*(uint8_t *)&local_58[16] == 1) {
        v79 = 0;
        for (;;) {
            *(uint8_t *)(local_78 + v79 + 49) = 0;
            v78 = v79 + 1;
            if (v79 != 15) {
                v79 = v78;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)local_58 = 0xffed0afceefff6f2;
    *(uint64_u *)&local_58[8] = 0xb508fbf9fa020efb;
    *(uint8_t *)&local_58[16] = 1;
    v80 = 0;
    v81 = 90;
    do {
        v82 = (uint64_t)local_78 + v80;
        *(uint8_t *)(v82 + 49) = *(uint8_t *)(v82 + 32) + v81;
        v80 = v80 + 1;
        v81 = v81 - 1;
    } while (v80 != 16);
    this->f0xc0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v83 = 0;
        do {
            *(uint8_t *)(local_78 + v83 + 49) = 0;
            v83 = v83 + 1;
        } while (v83 != 16);
    }
    *(uint64_u *)local_58 = 0x43444c583c45373d;
    *(uint32_u *)&local_58[7] = 0xff524543;
    *(uint8_t *)&local_58[11] = 1;
    v84 = (uint64_t)local_58;
    v85 = 11;
    do {
        *(uint8_t *)(v84 + 12) = *(uint8_t *)v84 + (uint32_t)v85;
        v84 = v84 + 1;
        v85 = v85 - 1;
    } while (v85 != 0);
    v86 = this->vt->vf6(this);
    this->f0xc8_64 = v86;
    if (*(uint8_t *)&local_58[11] == 1) {
        v87 = 0xfffffffffffffff5;
        for (;;) {
            *(uint8_t *)(local_78 + v87 + 55) = 0;
            v86 = v87 + 1;
            if (v87 != -1) {
                v87 = v86;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)local_58 = 0x89808189;
    *(uint16_u *)&local_58[4] = 319;
    v88 = 0;
    v89 = 197;
    do {
        v90 = (uint64_t)local_78 + v88;
        *(uint8_t *)(v90 + 38) = *(uint8_t *)(v90 + 32) + v89;
        v88 = v88 + 1;
        v89 = v89 - 1;
    } while (v88 != 5);
    v91 = this->vt->vf6(this);
    this->f0xd0_64 = v91;
    if (*(uint8_t *)&local_58[5] == 1) {
        v92 = 0xfffffffffffffffb;
        for (;;) {
            *(uint8_t *)(local_78 + v92 + 43) = 0;
            v91 = v92 + 1;
            if (v92 != -1) {
                v92 = v91;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)local_58 = 0x2f2b2e30;
    *(uint16_u *)&local_58[4] = 492;
    v93 = 0;
    v94 = 24;
    do {
        v95 = (uint64_t)local_78 + v93;
        *(uint8_t *)(v95 + 38) = *(uint8_t *)(v95 + 32) + v94;
        v93 = v93 + 1;
        v94 = v94 - 1;
    } while (v93 != 5);
    this->f0xd8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[5] == 1) {
        v96 = 0xfffffffffffffffb;
        do {
            *(uint8_t *)(local_78 + v96 + 43) = 0;
            v96 = v96 + 1;
        } while (v96 != 0);
    }
    *(uint64_u *)&local_58[7] = 0xbaedfef2faeaf5fd;
    *(uint64_u *)local_58 = 0xfdfcf8e0f0fcece9;
    *(uint8_t *)&local_58[15] = 1;
    v97 = 16;
    do {
        v98 = (uint64_t)local_78 + v97;
        *(uint8_t *)(v98 + 32) = (uint8_t)(v97 - 100) ^ *(uint8_t *)(v98 + 16);
        v97 = v97 + 1;
    } while (v97 != 31);
    this->f0xe0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v99 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v99 + 63) = 0;
            v99 = v99 + 1;
        } while (v99 != 0);
    }
    *(uint64_u *)local_58 = 0xce31372d23293b3c;
    *(uint64_u *)&local_58[8] = 0x88d3cec2cdd1ddc0;
    *(uint8_t *)&local_58[16] = 1;
    v100 = 0;
    do {
        v101 = (uint64_t)local_78 + v100;
        *(uint8_t *)(v101 + 49) = (uint8_t)(v100 + 121) ^ *(uint8_t *)(v101 + 32);
        v100 = v100 + 1;
    } while (v100 != 16);
    this->f0xe8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v102 = 0;
        do {
            *(uint8_t *)(local_78 + v102 + 49) = 0;
            v102 = v102 + 1;
        } while (v102 != 16);
    }
    *(uint64_u *)local_58 = 0x1103091f150c1917;
    *(uint32_u *)&local_58[8] = 0x6134191b;
    *(uint8_t *)&local_58[12] = 1;
    v103 = 0;
    do {
        v104 = (uint64_t)local_78 + v103;
        *(uint8_t *)(v104 + 45) = (uint8_t)(v103 + 86) ^ *(uint8_t *)(v104 + 32);
        v103 = v103 + 1;
    } while (v103 != 12);
    this->f0xf0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v105 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v105 + 57) = 0;
            v105 = v105 + 1;
        } while (v105 != 0);
    }
    *(uint64_u *)&local_58[5] = 0xd4879a96999d919f;
    *(uint64_u *)local_58 = 0x9d919f89879e8789;
    *(uint8_t *)&local_58[13] = 1;
    v106 = 0;
    do {
        v107 = (uint64_t)local_78 + v106;
        *(uint8_t *)(v107 + 46) = (uint8_t)(v106 - 56) ^ *(uint8_t *)(v107 + 32);
        v106 = v106 + 1;
    } while (v106 != 13);
    this->f0xf8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[13] == 1) {
        v108 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_78 + v108 + 59) = 0;
            v108 = v108 + 1;
        } while (v108 != 0);
    }
    *(uint64_u *)&local_58[7] = 0x216c5e4c49525e59;
    *(uint64_u *)local_58 = 0x59464a525a415a52;
    *(uint8_t *)&local_58[15] = 1;
    v109 = 16;
    do {
        v110 = (uint64_t)local_78 + v109;
        *(uint8_t *)(v110 + 32) = (uint8_t)(v109 + 3) ^ *(uint8_t *)(v110 + 16);
        v109 = v109 + 1;
    } while (v109 != 31);
    this->f0x100_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v111 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v111 + 63) = 0;
            v111 = v111 + 1;
        } while (v111 != 0);
    }
    *(uint64_u *)local_58 = 0xb9bca5afb2b2a99b;
    *(uint64_u *)&local_58[8] = 0xeebfa9a3bea8ada1;
    *(uint8_t *)&local_58[16] = 1;
    v112 = 0;
    do {
        v113 = (uint64_t)local_78 + v112;
        *(uint8_t *)(v113 + 49) = (uint8_t)(v112 - 33) ^ *(uint8_t *)(v113 + 32);
        v112 = v112 + 1;
    } while (v112 != 16);
    this->f0x108_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v114 = 0;
        do {
            *(uint8_t *)(local_78 + v114 + 49) = 0;
            v114 = v114 + 1;
        } while (v114 != 16);
    }
    *(uint64_u *)&local_58[7] = 0x560118061317150b;
    *(uint64_u *)local_58 = 0xb11010d06030709;
    *(uint8_t *)&local_58[15] = 1;
    v115 = 16;
    do {
        v116 = (uint64_t)local_78 + v115;
        *(uint8_t *)(v116 + 32) = (uint8_t)(v115 + 56) ^ *(uint8_t *)(v116 + 16);
        v115 = v115 + 1;
    } while (v115 != 31);
    this->f0x110_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v117 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v117 + 63) = 0;
            v117 = v117 + 1;
        } while (v117 != 0);
    }
    *(uint64_u *)local_58 = 0xa6aab7b4b5a4a8a4;
    *(uint32_u *)&local_58[8] = 0xeebfadae;
    *(uint8_t *)&local_58[12] = 1;
    v118 = 0;
    do {
        v119 = (uint64_t)local_78 + v118;
        *(uint8_t *)(v119 + 45) = (uint8_t)(v118 - 29) ^ *(uint8_t *)(v119 + 32);
        v118 = v118 + 1;
    } while (v118 != 12);
    this->f0x118_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v120 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v120 + 57) = 0;
            v120 = v120 + 1;
        } while (v120 != 0);
    }
    *(uint64_u *)&local_58[5] = 0xe4a6b7b0a18f9182;
    *(uint64_u *)local_58 = 0x8f91828f889b959f;
    *(uint8_t *)&local_58[13] = 1;
    v121 = 0;
    do {
        v122 = (uint64_t)local_78 + v121;
        *(uint8_t *)(v122 + 46) = (uint8_t)(v121 - 40) ^ *(uint8_t *)(v122 + 32);
        v121 = v121 + 1;
    } while (v121 != 13);
    this->f0x120_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[13] == 1) {
        v123 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_78 + v123 + 59) = 0;
            v123 = v123 + 1;
        } while (v123 != 0);
    }
    *(uint64_u *)local_58 = 0xa1a121f180b050f;
    *(uint64_u *)&local_58[8] = 0x140911110117011d;
    *(uint64_u *)&local_58[13] = 0x5c091b1c14140911;
    *(uint8_t *)&local_58[21] = 1;
    v124 = 0;
    do {
        v125 = (uint64_t)local_78 + v124;
        *(uint8_t *)(v125 + 54) = (uint8_t)(v124 + 72) ^ *(uint8_t *)(v125 + 32);
        v124 = v124 + 1;
    } while (v124 != 21);
    this->f0x128_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[21] == 1) {
        v126 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v126 + 75) = 0;
            v126 = v126 + 1;
        } while (v126 != 0);
    }
    *(uint64_u *)local_58 = 0xf8e8e4e9eaf9fbf1;
    *(uint64_u *)&local_58[8] = 0x8a9b87879385eff3;
    *(uint64_u *)&local_58[14] = 0xcb8f9c9986968a9b;
    *(uint8_t *)&local_58[22] = 1;
    v127 = 0;
    do {
        v128 = (uint64_t)local_78 + v127;
        *(uint8_t *)(v128 + 55) = (uint8_t)(v127 - 74) ^ *(uint8_t *)(v128 + 32);
        v127 = v127 + 1;
    } while (v127 != 22);
    this->f0x130_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[22] == 1) {
        v129 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_78 + v129 + 77) = 0;
            v129 = v129 + 1;
        } while (v129 != 0);
    }
    *(uint64_u *)&local_58[16] = 0x5805171018100d17;
    *(uint64_u *)local_58 = 0x1d05191617020e06;
    *(uint64_u *)&local_58[8] = 0x1f001c1d180e0605;
    *(uint8_t *)&local_58[24] = 1;
    v130 = 0;
    do {
        v131 = (uint64_t)local_78 + v130;
        *(uint8_t *)(v131 + 57) = (uint8_t)(v130 + 65) ^ *(uint8_t *)(v131 + 32);
        v130 = v130 + 1;
    } while (v130 != 24);
    this->f0x138_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[24] == 1) {
        v132 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_78 + v132 + 81) = 0;
            v132 = v132 + 1;
        } while (v132 != 0);
    }
    *(uint64_u *)&local_58[9] = 0x585253494a4d5d5b;
    *(uint64_u *)&local_58[17] = 0x2660717263716f40;
    *(uint64_u *)local_58 = 0x40564c4142514349;
    *(uint64_u *)&local_58[8] = 0x5253494a4d5d5b5a;
    *(uint8_t *)&local_58[25] = 1;
    v133 = 0;
    do {
        v134 = (uint64_t)local_78 + v133;
        *(uint8_t *)(v134 + 58) = (uint8_t)(v133 + 14) ^ *(uint8_t *)(v134 + 32);
        v133 = v133 + 1;
    } while (v133 != 25);
    this->f0x140_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[25] == 1) {
        v135 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_78 + v135 + 83) = 0;
            v135 = v135 + 1;
        } while (v135 != 0);
    }
    *(uint64_u *)&local_58[14] = 0xd7d9c5c2cac7c0d3;
    *(uint64_u *)&local_58[22] = 0xa1f4d1dbcfddcbc9;
    *(uint64_u *)local_58 = 0xcdd5ddcbd2d4d1d7;
    *(uint64_u *)&local_58[8] = 0xc0d3ddd7cadccfc5;
    *(uint8_t *)&local_58[30] = 1;
    v136 = 0;
    do {
        v137 = (uint64_t)local_78 + v136;
        *(uint8_t *)(v137 + 63) = (uint8_t)(v136 - 124) ^ *(uint8_t *)(v137 + 32);
        v136 = v136 + 1;
    } while (v136 != 30);
    this->f0x180_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[30] == 1) {
        v138 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(local_78 + v138 + 93) = 0;
            v138 = v138 + 1;
        } while (v138 != 0);
    }
    *(uint64_u *)&local_58[9] = 0x627460746e67757f;
    *(uint64_u *)&local_58[17] = 0x2f7c6c696769766c;
    *(uint64_u *)local_58 = 0x4d5c505c45515d41;
    *(uint64_u *)&local_58[8] = 0x7460746e67757f4c;
    *(uint8_t *)&local_58[25] = 1;
    v139 = 0;
    do {
        v140 = (uint64_t)local_78 + v139;
        *(uint8_t *)(v140 + 58) = (uint8_t)(v139 + 23) ^ *(uint8_t *)(v140 + 32);
        v139 = v139 + 1;
    } while (v139 != 25);
    this->f0x148_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[25] == 1) {
        v141 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_78 + v141 + 83) = 0;
            v141 = v141 + 1;
        } while (v141 != 0);
    }
    *(uint64_u *)&local_58[10] = 0xf5f5fdebfde1eefe;
    *(uint64_u *)&local_58[18] = 0xb9fde2e7f4e4fced;
    *(uint64_u *)local_58 = 0xf4e7e9e3fceae4f6;
    *(uint64_u *)&local_58[8] = 0xfdebfde1eefef6fb;
    *(uint8_t *)&local_58[26] = 1;
    v142 = 0;
    do {
        v143 = (uint64_t)local_78 + v142;
        *(uint8_t *)(v143 + 59) = (uint8_t)(v142 - 96) ^ *(uint8_t *)(v143 + 32);
        v142 = v142 + 1;
    } while (v142 != 26);
    this->f0x150_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[26] == 1) {
        v144 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_78 + v144 + 85) = 0;
            v144 = v144 + 1;
        } while (v144 != 0);
    }
    *(uint64_u *)&local_58[10] = 0x58485a545055565a;
    *(uint64_u *)&local_58[18] = 0x257662676d63405a;
    *(uint64_u *)local_58 = 0x40535d575046485a;
    *(uint64_u *)&local_58[8] = 0x5a545055565a4a47;
    *(uint8_t *)&local_58[26] = 1;
    v145 = 0;
    do {
        v146 = (uint64_t)local_78 + v145;
        *(uint8_t *)(v146 + 59) = (uint8_t)(v145 + 12) ^ *(uint8_t *)(v146 + 32);
        v145 = v145 + 1;
    } while (v145 != 26);
    this->f0x158_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[26] == 1) {
        v147 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_78 + v147 + 85) = 0;
            v147 = v147 + 1;
        } while (v147 != 0);
    }
    *(uint64_u *)&local_58[11] = 0xafafbda9a9afa8a5;
    *(uint64_u *)&local_58[19] = 0xf3b7a4a1aebea2b3;
    *(uint64_u *)local_58 = 0xb39e929a83939f8f;
    *(uint64_u *)&local_58[8] = 0xa9a9afa8a5afbdb2;
    *(uint8_t *)&local_58[27] = 1;
    v148 = 0;
    do {
        v149 = (uint64_t)local_78 + v148;
        *(uint8_t *)(v149 + 60) = (uint8_t)(v148 - 39) ^ *(uint8_t *)(v149 + 32);
        v148 = v148 + 1;
    } while (v148 != 27);
    this->f0x160_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[27] == 1) {
        v150 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_78 + v150 + 87) = 0;
            v150 = v150 + 1;
        } while (v150 != 0);
    }
    *(uint64_u *)&local_58[12] = 0x30312f2c2f3f3534;
    *(uint64_u *)&local_58[20] = 0x87d4c4c1cfc1dec6;
    *(uint64_u *)local_58 = 0x20333d373026283a;
    *(uint64_u *)&local_58[8] = 0x2f3f353422342a27;
    *(uint8_t *)&local_58[28] = 1;
    v151 = 0;
    do {
        v152 = (uint64_t)local_78 + v151;
        *(uint8_t *)(v152 + 61) = (uint8_t)(v151 + 108) ^ *(uint8_t *)(v152 + 32);
        v151 = v151 + 1;
    } while (v151 != 28);
    this->f0x168_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[28] == 1) {
        v153 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_78 + v153 + 89) = 0;
            v153 = v153 + 1;
        } while (v153 != 0);
    }
    *(uint64_u *)&local_58[13] = 0xb7bfa0bcbdb8aea6;
    *(uint64_u *)&local_58[21] = 0xf9bda2a7b4a4bcad;
    *(uint64_u *)local_58 = 0xb7a2aea6bf979b8b;
    *(uint64_u *)&local_58[8] = 0xb8aea6a5bda5b9b6;
    *(uint8_t *)&local_58[29] = 1;
    v154 = 0;
    do {
        v155 = (uint64_t)local_78 + v154;
        *(uint8_t *)(v155 + 62) = (uint8_t)(v154 - 35) ^ *(uint8_t *)(v155 + 32);
        v154 = v154 + 1;
    } while (v154 != 29);
    this->f0x170_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[29] == 1) {
        v156 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_78 + v156 + 91) = 0;
            v156 = v156 + 1;
        } while (v156 != 0);
    }
    *(uint64_u *)local_58 = 0x8894808c92848e9c;
    *(uint64_u *)&local_58[8] = 0x8e879b8f9b9d858d;
    *(uint64_u *)&local_58[14] = 0xdf89929895938e87;
    *(uint8_t *)&local_58[22] = 1;
    v157 = 0;
    do {
        v158 = (uint64_t)local_78 + v157;
        *(uint8_t *)(v158 + 55) = (uint8_t)(v157 - 54) ^ *(uint8_t *)(v158 + 32);
        v157 = v157 + 1;
    } while (v157 != 22);
    this->f0x178_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[22] == 1) {
        v159 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_78 + v159 + 77) = 0;
            v159 = v159 + 1;
        } while (v159 != 0);
    }
    *(uint64_u *)&local_58[7] = 0x480c081016171d04;
    *(uint64_u *)local_58 = 0x4056d6a627b7e6c;
    *(uint8_t *)&local_58[15] = 1;
    v160 = 16;
    do {
        v161 = (uint64_t)local_78 + v160;
        *(uint8_t *)(v161 + 32) = (uint8_t)(v160 + 42) ^ *(uint8_t *)(v161 + 16);
        v160 = v160 + 1;
    } while (v160 != 31);
    this->f0x188_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v162 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v162 + 63) = 0;
            v162 = v162 + 1;
        } while (v162 != 0);
    }
    *(uint32_u *)&local_58[16] = 0xbaf2eaf6;
    *(uint64_u *)local_58 = 0xebe8fefff5eeedf1;
    *(uint64_u *)&local_58[8] = 0xf4eafffde7e3e4f0;
    *(uint8_t *)&local_58[20] = 1;
    v163 = 0;
    do {
        v164 = (uint64_t)local_78 + v163;
        *(uint8_t *)(v164 + 53) = (uint8_t)(v163 - 89) ^ *(uint8_t *)(v164 + 32);
        v163 = v163 + 1;
    } while (v163 != 20);
    this->f0x190_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[20] == 1) {
        v165 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_78 + v165 + 73) = 0;
            v165 = v165 + 1;
        } while (v165 != 0);
    }
    *(uint32_u *)&local_58[16] = 0x571b1915;
    *(uint64_u *)local_58 = 0xe0f1b1c18010012;
    *(uint64_u *)&local_58[8] = 0x30d1a1e1a1c1913;
    *(uint8_t *)&local_58[20] = 1;
    v166 = 0;
    do {
        v167 = (uint64_t)local_78 + v166;
        *(uint8_t *)(v167 + 53) = (uint8_t)(v166 + 68) ^ *(uint8_t *)(v167 + 32);
        v166 = v166 + 1;
    } while (v166 != 20);
    this->f0x198_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[20] == 1) {
        v168 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_78 + v168 + 73) = 0;
            v168 = v168 + 1;
        } while (v168 != 0);
    }
    *(uint64_u *)local_58 = 0x5b4d4c4f544d4c5e;
    *(uint32_u *)&local_58[7] = 0x1242455b;
    *(uint8_t *)&local_58[11] = 1;
    v169 = 0;
    do {
        v170 = (uint64_t)local_78 + v169;
        *(uint8_t *)(v170 + 44) = (uint8_t)(v169 + 8) ^ *(uint8_t *)(v170 + 32);
        v169 = v169 + 1;
    } while (v169 != 11);
    this->f0x1a0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[11] == 1) {
        v171 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v171 + 55) = 0;
            v171 = v171 + 1;
        } while (v171 != 0);
    }
    *(uint16_u *)&local_58[16] = 440;
    *(uint64_u *)local_58 = 0xf0e0e4edf9f8ecfc;
    *(uint64_u *)&local_58[8] = 0xf3e4f4fcecf6e4fd;
    v172 = 0;
    do {
        v173 = (uint64_t)local_78 + v172;
        *(uint8_t *)(v173 + 50) = (uint8_t)(v172 - 88) ^ *(uint8_t *)(v173 + 32);
        v172 = v172 + 1;
    } while (v172 != 17);
    this->f0x1a8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v174 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v174 + 67) = 0;
            v174 = v174 + 1;
        } while (v174 != 0);
    }
    *(uint16_u *)&local_58[16] = 289;
    *(uint64_u *)local_58 = 0x47595f5446415745;
    *(uint64_u *)&local_58[8] = 0x7459514e435f4f54;
    v175 = 0;
    do {
        v176 = (uint64_t)local_78 + v175;
        *(uint8_t *)(v176 + 50) = (uint8_t)(v175 + 17) ^ *(uint8_t *)(v176 + 32);
        v175 = v175 + 1;
    } while (v175 != 17);
    this->f0x1b0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v177 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v177 + 67) = 0;
            v177 = v177 + 1;
        } while (v177 != 0);
    }
    *(uint64_u *)local_58 = 0xd6c6cec7d7d6c6d6;
    *(uint64_u *)&local_58[8] = 0xdcdfccd1dac3c5d9;
    *(uint64_u *)&local_58[13] = 0x96c1d7d2c2dcdfcc;
    *(uint8_t *)&local_58[21] = 1;
    v178 = 0;
    do {
        v179 = (uint64_t)local_78 + v178;
        *(uint8_t *)(v179 + 54) = (uint8_t)(v178 - 126) ^ *(uint8_t *)(v179 + 32);
        v178 = v178 + 1;
    } while (v178 != 21);
    this->f0x1b8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[21] == 1) {
        v180 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v180 + 75) = 0;
            v180 = v180 + 1;
        } while (v180 != 0);
    }
    *(uint64_u *)local_58 = 0x2b3d3b30223d2b39;
    *(uint32_u *)&local_58[8] = 0x7832353c;
    *(uint8_t *)&local_58[12] = 1;
    v181 = 0;
    do {
        v182 = (uint64_t)local_78 + v181;
        *(uint8_t *)(v182 + 45) = (uint8_t)(v181 + 109) ^ *(uint8_t *)(v182 + 32);
        v181 = v181 + 1;
    } while (v181 != 12);
    this->f0x1c0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v183 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v183 + 57) = 0;
            v183 = v183 + 1;
        } while (v183 != 0);
    }
    *(uint64_u *)local_58 = 0x1c0c08016d6c7868;
    *(uint64_u *)&local_58[8] = 0x19051600040a1009;
    *(uint64_u *)&local_58[13] = 0x500a09030d190516;
    *(uint8_t *)&local_58[21] = 1;
    v184 = 0;
    do {
        v185 = (uint64_t)local_78 + v184;
        *(uint8_t *)(v185 + 54) = (uint8_t)(v184 + 60) ^ *(uint8_t *)(v185 + 32);
        v184 = v184 + 1;
    } while (v184 != 21);
    this->f0x1c8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[21] == 1) {
        v186 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v186 + 75) = 0;
            v186 = v186 + 1;
        } while (v186 != 0);
    }
    *(uint64_u *)local_58 = 0x7e39293625343727;
    *(uint8_t *)&local_58[8] = 1;
    v187 = 0;
    do {
        v188 = (uint64_t)local_78 + v187;
        *(uint8_t *)(v188 + 41) = (uint8_t)(v187 + 119) ^ *(uint8_t *)(v188 + 32);
        v187 = v187 + 1;
    } while (v187 != 8);
    this->f0x1d0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[8] == 1) {
        v189 = 0;
        do {
            *(uint8_t *)(local_78 + v189 + 41) = 0;
            v189 = v189 + 1;
        } while (v189 != 8);
    }
    *(uint64_u *)&local_58[7] = 0x3d65697e667c627b;
    *(uint64_u *)local_58 = 0x7b6a79617d77756b;
    *(uint8_t *)&local_58[15] = 1;
    v190 = 16;
    do {
        v191 = (uint64_t)local_78 + v190;
        *(uint8_t *)(v191 + 32) = (uint8_t)(v190 + 31) ^ *(uint8_t *)(v191 + 16);
        v190 = v190 + 1;
    } while (v190 != 31);
    this->f0x1d8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v192 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v192 + 63) = 0;
            v192 = v192 + 1;
        } while (v192 != 0);
    }
    *(uint16_u *)&local_58[16] = 257;
    *(uint64_u *)local_58 = 0xb5a8bba7bbb5b7b5;
    *(uint64_u *)&local_58[8] = 0x53acbfafbba4beac;
    v193 = 0;
    do {
        v194 = (uint64_t)local_78 + v193;
        *(uint8_t *)(v194 + 50) = (uint8_t)(v193 - 15) ^ *(uint8_t *)(v194 + 32);
        v193 = v193 + 1;
    } while (v193 != 17);
    this->f0x1e0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v195 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v195 + 67) = 0;
            v195 = v195 + 1;
        } while (v195 != 0);
    }
    *(uint16_u *)&local_58[16] = 0xa4fa;
    *(uint64_u *)local_58 = 0xd7c6d5c5d9d3d1d7;
    *(uint64_u *)&local_58[8] = 0xe9e2e9cbcdc2d8ce;
    *(uint8_t *)&local_58[18] = 1;
    v196 = 0;
    do {
        v197 = (uint64_t)local_78 + v196;
        *(uint8_t *)(v197 + 51) = (uint8_t)(v196 - 109) ^ *(uint8_t *)(v197 + 32);
        v196 = v196 + 1;
    } while (v196 != 18);
    this->f0x1e8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[18] == 1) {
        v198 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_78 + v198 + 69) = 0;
            v198 = v198 + 1;
        } while (v198 != 0);
    }
    *(uint64_u *)&local_58[7] = 0xaafdedf0f9e1f1ee;
    *(uint64_u *)local_58 = 0xeefdecf2d0d8d8d8;
    *(uint8_t *)&local_58[15] = 1;
    v199 = 16;
    do {
        v200 = (uint64_t)local_78 + v199;
        *(uint8_t *)(v200 + 32) = (uint8_t)(v199 - 116) ^ *(uint8_t *)(v200 + 16);
        v199 = v199 + 1;
    } while (v199 != 31);
    this->f0x1f0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v201 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v201 + 63) = 0;
            v201 = v201 + 1;
        } while (v201 != 0);
    }
    *(uint64_u *)local_58 = 0x464b5e405e564a4a;
    *(uint32_u *)&local_58[8] = 0x194f5858;
    *(uint8_t *)&local_58[12] = 1;
    v202 = 0;
    do {
        v203 = (uint64_t)local_78 + v202;
        *(uint8_t *)(v203 + 45) = (uint8_t)(v202 + 14) ^ *(uint8_t *)(v203 + 32);
        v202 = v202 + 1;
    } while (v202 != 12);
    this->f0x1f8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v204 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v204 + 57) = 0;
            v204 = v204 + 1;
        } while (v204 != 0);
    }
    *(uint16_u *)&local_58[16] = 360;
    *(uint64_u *)local_58 = 0xe01100e141c1c1c;
    *(uint64_u *)&local_58[8] = 0x2328243728212835;
    v205 = 0;
    do {
        v206 = (uint64_t)local_78 + v205;
        *(uint8_t *)(v206 + 50) = (uint8_t)(v205 + 88) ^ *(uint8_t *)(v206 + 32);
        v205 = v205 + 1;
    } while (v205 != 17);
    this->f0x200_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v207 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v207 + 67) = 0;
            v207 = v207 + 1;
        } while (v207 != 0);
    }
    *(uint64_u *)&local_58[6] = 0x5e190916051d1d10;
    *(uint64_u *)local_58 = 0x1d10041019110702;
    *(uint8_t *)&local_58[14] = 1;
    v208 = 0;
    do {
        v209 = (uint64_t)local_78 + v208;
        *(uint8_t *)(v209 + 47) = (uint8_t)(v208 + 81) ^ *(uint8_t *)(v209 + 32);
        v208 = v208 + 1;
    } while (v208 != 14);
    this->f0x208_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v210 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v210 + 61) = 0;
            v210 = v210 + 1;
        } while (v210 != 0);
    }
    *(uint64_u *)&local_58[7] = 0x6f222c382e273631;
    *(uint64_u *)local_58 = 0x312329273b2b2737;
    *(uint8_t *)&local_58[15] = 1;
    v211 = 16;
    do {
        v212 = (uint64_t)local_78 + v211;
        *(uint8_t *)(v212 + 32) = (uint8_t)(v211 + 81) ^ *(uint8_t *)(v212 + 16);
        v211 = v211 + 1;
    } while (v211 != 31);
    this->f0x210_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v213 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v213 + 63) = 0;
            v213 = v213 + 1;
        } while (v213 != 0);
    }
    *(uint64_u *)&local_58[7] = 0xb4f5b5153594941;
    *(uint64_u *)local_58 = 0x41464a565fb7bbab;
    *(uint8_t *)&local_58[15] = 1;
    v214 = 16;
    do {
        v215 = (uint64_t)local_78 + v214;
        *(uint8_t *)(v215 + 32) = (uint8_t)(v214 - 19) ^ *(uint8_t *)(v215 + 16);
        v214 = v214 + 1;
    } while (v214 != 31);
    this->f0x218_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[15] == 1) {
        v216 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_78 + v216 + 63) = 0;
            v216 = v216 + 1;
        } while (v216 != 0);
    }
    *(uint32_u *)&local_58[16] = 0x4b06081c;
    *(uint64_u *)local_58 = 0x7a7b756b64727c6e;
    *(uint64_u *)&local_58[8] = 0x20b1a06160a1e0c;
    *(uint8_t *)&local_58[20] = 1;
    v217 = 0;
    do {
        v218 = (uint64_t)local_78 + v217;
        *(uint8_t *)(v218 + 53) = (uint8_t)(v217 + 56) ^ *(uint8_t *)(v218 + 32);
        v217 = v217 + 1;
    } while (v217 != 20);
    this->f0x220_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[20] == 1) {
        v219 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_78 + v219 + 73) = 0;
            v219 = v219 + 1;
        } while (v219 != 0);
    }
    *(uint64_u *)&local_58[6] = 0x9bd6d0d9c5c9d1d5;
    *(uint64_u *)local_58 = 0xd1d5dcc0ddd9cedc;
    *(uint8_t *)&local_58[14] = 1;
    v220 = 0;
    do {
        v221 = (uint64_t)local_78 + v220;
        *(uint8_t *)(v221 + 47) = (uint8_t)(v220 - 114) ^ *(uint8_t *)(v221 + 32);
        v220 = v220 + 1;
    } while (v220 != 14);
    this->f0x228_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v222 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v222 + 61) = 0;
            v222 = v222 + 1;
        } while (v222 != 0);
    }
    *(uint64_u *)local_58 = 0x1a06121a00020d13;
    *(uint32_u *)&local_58[8] = 0x4c080b04;
    *(uint8_t *)&local_58[12] = 1;
    v223 = 0;
    do {
        v224 = (uint64_t)local_78 + v223;
        *(uint8_t *)(v224 + 45) = (uint8_t)(v223 + 65) ^ *(uint8_t *)(v224 + 32);
        v223 = v223 + 1;
    } while (v223 != 12);
    this->f0x230_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v225 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v225 + 57) = 0;
            v225 = v225 + 1;
        } while (v225 != 0);
    }
    *(uint64_u *)local_58 = 0xfbebffe8f2f4fbe1;
    *(uint32_u *)&local_58[8] = 0xbef1f9ed;
    *(uint8_t *)&local_58[12] = 1;
    v226 = 0;
    do {
        v227 = (uint64_t)local_78 + v226;
        *(uint8_t *)(v227 + 45) = (uint8_t)(v226 - 77) ^ *(uint8_t *)(v227 + 32);
        v226 = v226 + 1;
    } while (v226 != 12);
    this->f0x238_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v228 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v228 + 57) = 0;
            v228 = v228 + 1;
        } while (v228 != 0);
    }
    *(uint16_u *)&local_58[16] = 0x396b;
    *(uint64_u *)local_58 = 0x7060646d79786c7c;
    *(uint64_u *)&local_58[8] = 0x6479786b78717e62;
    *(uint8_t *)&local_58[18] = 1;
    v229 = 0;
    do {
        v230 = (uint64_t)local_78 + v229;
        *(uint8_t *)(v230 + 51) = (uint8_t)(v229 + 40) ^ *(uint8_t *)(v230 + 32);
        v229 = v229 + 1;
    } while (v229 != 18);
    this->f0x240_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[18] == 1) {
        v231 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_78 + v231 + 69) = 0;
            v231 = v231 + 1;
        } while (v231 != 0);
    }
    *(uint16_u *)&local_58[16] = 474;
    *(uint64_u *)local_58 = 0x908390858e8d999e;
    *(uint64_u *)&local_58[8] = 0x9c8b9899998b979c;
    v232 = 0;
    do {
        v233 = (uint64_t)local_78 + v232;
        *(uint8_t *)(v233 + 50) = (uint8_t)(v232 - 54) ^ *(uint8_t *)(v233 + 32);
        v232 = v232 + 1;
    } while (v232 != 17);
    this->f0x248_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v234 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v234 + 67) = 0;
            v234 = v234 + 1;
        } while (v234 != 0);
    }
    *(uint16_u *)&local_58[16] = 364;
    *(uint64_u *)local_58 = 0x3c2c28210d0c1808;
    *(uint64_u *)&local_58[8] = 0x3f2c263b38223029;
    v235 = 0;
    do {
        v236 = (uint64_t)local_78 + v235;
        *(uint8_t *)(v236 + 50) = (uint8_t)(v235 + 92) ^ *(uint8_t *)(v236 + 32);
        v235 = v235 + 1;
    } while (v235 != 17);
    this->f0x250_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v237 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v237 + 67) = 0;
            v237 = v237 + 1;
        } while (v237 != 0);
    }
    *(uint64_u *)local_58 = 0xa1a5a4b5ada9a8b4;
    *(uint16_u *)&local_58[8] = 494;
    v238 = 0;
    do {
        v239 = (uint64_t)local_78 + v238;
        *(uint8_t *)(v239 + 42) = (uint8_t)(v238 - 26) ^ *(uint8_t *)(v239 + 32);
        v238 = v238 + 1;
    } while (v238 != 9);
    this->f0x258_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[9] == 1) {
        v240 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_78 + v240 + 51) = 0;
            v240 = v240 + 1;
        } while (v240 != 0);
    }
    *(uint64_u *)local_58 = 0x100a15091d001202;
    *(uint32_u *)&local_58[7] = 0x5c101910;
    *(uint8_t *)&local_58[11] = 1;
    v241 = 0;
    do {
        v242 = (uint64_t)local_78 + v241;
        *(uint8_t *)(v242 + 44) = (uint8_t)(v241 + 82) ^ *(uint8_t *)(v242 + 32);
        v241 = v241 + 1;
    } while (v241 != 11);
    this->f0x260_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[11] == 1) {
        v243 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v243 + 55) = 0;
            v243 = v243 + 1;
        } while (v243 != 0);
    }
    *(uint64_u *)&local_58[6] = 0x71353b2b3f2f2525;
    *(uint64_u *)local_58 = 0x25252a372f322434;
    *(uint8_t *)&local_58[14] = 1;
    v244 = 0;
    do {
        v245 = (uint64_t)local_78 + v244;
        *(uint8_t *)(v245 + 47) = (uint8_t)(v244 + 100) ^ *(uint8_t *)(v245 + 32);
        v244 = v244 + 1;
    } while (v244 != 14);
    this->f0x268_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v246 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v246 + 61) = 0;
            v246 = v246 + 1;
        } while (v246 != 0);
    }
    *(uint64_u *)local_58 = 0xdec2ced6c0d3c7d5;
    *(uint64_u *)&local_58[8] = 0x94d8d1d0c2dbd1d9;
    *(uint8_t *)&local_58[16] = 1;
    v247 = 0;
    do {
        v248 = (uint64_t)local_78 + v247;
        *(uint8_t *)(v248 + 49) = (uint8_t)(v247 - 123) ^ *(uint8_t *)(v248 + 32);
        v247 = v247 + 1;
    } while (v247 != 16);
    this->f0x270_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v249 = 0;
        do {
            *(uint8_t *)(local_78 + v249 + 49) = 0;
            v249 = v249 + 1;
        } while (v249 != 16);
    }
    *(uint64_u *)local_58 = 0x5945514a5c475341;
    *(uint32_u *)&local_58[8] = 0x1c575f4f;
    *(uint8_t *)&local_58[12] = 1;
    v250 = 0;
    do {
        v251 = (uint64_t)local_78 + v250;
        *(uint8_t *)(v251 + 45) = (uint8_t)(v250 + 17) ^ *(uint8_t *)(v251 + 32);
        v250 = v250 + 1;
    } while (v250 != 12);
    this->f0x278_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v252 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v252 + 57) = 0;
            v252 = v252 + 1;
        } while (v252 != 0);
    }
    *(uint64_u *)local_58 = 0x5957464b5b465040;
    *(uint64_u *)&local_58[8] = 0x1f555e5d494e465c;
    *(uint8_t *)&local_58[16] = 1;
    v253 = 0;
    do {
        v254 = (uint64_t)local_78 + v253;
        *(uint8_t *)(v254 + 49) = (uint8_t)(v253 + 16) ^ *(uint8_t *)(v254 + 32);
        v253 = v253 + 1;
    } while (v253 != 16);
    this->f0x280_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v255 = 0;
        do {
            *(uint8_t *)(local_78 + v255 + 49) = 0;
            v255 = v255 + 1;
        } while (v255 != 16);
    }
    *(uint64_u *)local_58 = 0xd4c4d0dccad5c12f;
    *(uint32_u *)&local_58[8] = 0x8acac9ca;
    *(uint8_t *)&local_58[12] = 1;
    v256 = 0;
    do {
        v257 = (uint64_t)local_78 + v256;
        *(uint8_t *)(v257 + 45) = (uint8_t)(v256 + 127) ^ *(uint8_t *)(v257 + 32);
        v256 = v256 + 1;
    } while (v256 != 12);
    this->f0x288_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v258 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v258 + 57) = 0;
            v258 = v258 + 1;
        } while (v258 != 0);
    }
    *(uint16_u *)&local_58[16] = 0x2a6c;
    *(uint64_u *)local_58 = 0x765e4e42544f5b49;
    *(uint64_u *)&local_58[8] = 0x666872767b646c68;
    *(uint8_t *)&local_58[18] = 1;
    v259 = 0;
    do {
        v260 = (uint64_t)local_78 + v259;
        *(uint8_t *)(v260 + 51) = (uint8_t)(v259 + 25) ^ *(uint8_t *)(v260 + 32);
        v259 = v259 + 1;
    } while (v259 != 18);
    this->f0x290_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[18] == 1) {
        v261 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_78 + v261 + 69) = 0;
            v261 = v261 + 1;
        } while (v261 != 0);
    }
    *(uint64_u *)local_58 = 0xf0f4e9e6fcf8f9e2;
    *(uint64_u *)&local_58[8] = 0x96868c8487e0faf4;
    *(uint32_u *)&local_58[15] = 0xc7858c96;
    *(uint8_t *)&local_58[19] = 1;
    v262 = 0;
    do {
        v263 = (uint64_t)local_78 + v262;
        *(uint8_t *)(v263 + 52) = (uint8_t)(v262 - 75) ^ *(uint8_t *)(v263 + 32);
        v262 = v262 + 1;
    } while (v262 != 19);
    this->f0x298_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[19] == 1) {
        v264 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_78 + v264 + 71) = 0;
            v264 = v264 + 1;
        } while (v264 != 0);
    }
    *(uint64_u *)local_58 = 0x6d7579696577676c;
    *(uint32_u *)&local_58[8] = 0x2c796b6b;
    *(uint8_t *)&local_58[12] = 1;
    v265 = 0;
    do {
        v266 = (uint64_t)local_78 + v265;
        *(uint8_t *)(v266 + 45) = (uint8_t)(v265 + 33) ^ *(uint8_t *)(v266 + 32);
        v265 = v265 + 1;
    } while (v265 != 12);
    this->f0x2a0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[12] == 1) {
        v267 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_78 + v267 + 57) = 0;
            v267 = v267 + 1;
        } while (v267 != 0);
    }
    *(uint64_u *)&local_58[6] = 0xfbbdb7b1bbbfb4a6;
    *(uint64_u *)local_58 = 0xb4a6acbeb0a4aaa3;
    *(uint8_t *)&local_58[14] = 1;
    v268 = 0;
    do {
        v269 = (uint64_t)local_78 + v268;
        *(uint8_t *)(v269 + 47) = (uint8_t)(v268 - 18) ^ *(uint8_t *)(v269 + 32);
        v268 = v268 + 1;
    } while (v268 != 14);
    this->f0x2a8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v270 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v270 + 61) = 0;
            v270 = v270 + 1;
        } while (v270 != 0);
    }
    *(uint64_u *)local_58 = 0x151f0416180c121b;
    *(uint64_u *)&local_58[8] = 0x652f2d2b2d2e161f;
    *(uint8_t *)&local_58[16] = 1;
    v271 = 0;
    do {
        v272 = (uint64_t)local_78 + v271;
        *(uint8_t *)(v272 + 49) = (uint8_t)(v271 + 86) ^ *(uint8_t *)(v272 + 32);
        v271 = v271 + 1;
    } while (v271 != 16);
    this->f0x2b0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v273 = 0;
        do {
            *(uint8_t *)(local_78 + v273 + 49) = 0;
            v273 = v273 + 1;
        } while (v273 != 16);
    }
    *(uint64_u *)local_58 = 0xadb3a7b2bbb2abad;
    *(uint16_u *)&local_58[8] = 0xeabb;
    *(uint8_t *)&local_58[10] = 1;
    v274 = 0;
    do {
        v275 = (uint64_t)local_78 + v274;
        *(uint8_t *)(v275 + 43) = (uint8_t)(v274 - 31) ^ *(uint8_t *)(v275 + 32);
        v274 = v274 + 1;
    } while (v274 != 10);
    this->f0x2b8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v276 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v276 + 53) = 0;
            v276 = v276 + 1;
        } while (v276 != 0);
    }
    *(uint64_u *)&local_58[6] = 0xecaebeacbaa4a8aa;
    *(uint64_u *)local_58 = 0xa8aaa7bca6a0af8d;
    *(uint8_t *)&local_58[14] = 1;
    v277 = 0;
    do {
        v278 = (uint64_t)local_78 + v277;
        *(uint8_t *)(v278 + 47) = (uint8_t)(v277 - 33) ^ *(uint8_t *)(v278 + 32);
        v277 = v277 + 1;
    } while (v277 != 14);
    this->f0x2c0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v279 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v279 + 61) = 0;
            v279 = v279 + 1;
        } while (v279 != 0);
    }
    *(uint64_u *)local_58 = 0xddc7cbc5dad0cdcb;
    *(uint16_u *)&local_58[8] = 0x8bc2;
    *(uint8_t *)&local_58[10] = 1;
    v280 = 0;
    do {
        v281 = (uint64_t)local_78 + v280;
        *(uint8_t *)(v281 + 43) = (uint8_t)(v280 - 126) ^ *(uint8_t *)(v281 + 32);
        v280 = v280 + 1;
    } while (v280 != 10);
    this->f0x2c8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v282 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v282 + 53) = 0;
            v282 = v282 + 1;
        } while (v282 != 0);
    }
    *(uint16_u *)&local_58[16] = 460;
    *(uint64_u *)local_58 = 0x91808086e0f4fff3;
    *(uint64_u *)&local_58[8] = 0x839e86848499868d;
    v283 = 0;
    do {
        v284 = (uint64_t)local_78 + v283;
        *(uint8_t *)(v284 + 50) = (uint8_t)(v283 - 68) ^ *(uint8_t *)(v284 + 32);
        v283 = v283 + 1;
    } while (v283 != 17);
    this->f0x2d0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v285 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v285 + 67) = 0;
            v285 = v285 + 1;
        } while (v285 != 0);
    }
    *(uint64_u *)local_58 = 0x8ef0eaeee3f1f8f6;
    *(uint16_u *)&local_58[8] = 0xc284;
    *(uint8_t *)&local_58[10] = 1;
    v286 = 0;
    do {
        v287 = (uint64_t)local_78 + v286;
        *(uint8_t *)(v287 + 43) = (uint8_t)(v286 - 71) ^ *(uint8_t *)(v287 + 32);
        v286 = v286 + 1;
    } while (v286 != 10);
    this->f0x2d8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[10] == 1) {
        v288 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_78 + v288 + 53) = 0;
            v288 = v288 + 1;
        } while (v288 != 0);
    }
    *(uint64_u *)&local_58[16] = 0x23766f654d5f4d4f;
    *(uint64_u *)local_58 = 0x40535d4050444f43;
    *(uint64_u *)&local_58[8] = 0x555b4b4c48555c40;
    *(uint8_t *)&local_58[24] = 1;
    v289 = 0;
    do {
        v290 = (uint64_t)local_78 + v289;
        *(uint8_t *)(v290 + 57) = (uint8_t)(v289 + 12) ^ *(uint8_t *)(v290 + 32);
        v289 = v289 + 1;
    } while (v289 != 24);
    this->f0x2e0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[24] == 1) {
        v291 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_78 + v291 + 81) = 0;
            v291 = v291 + 1;
        } while (v291 != 0);
    }
    *(uint64_u *)&local_58[6] = 0xfeb3b9bea8baaba8;
    *(uint64_u *)local_58 = 0xaba8a0a1abb9b0be;
    *(uint8_t *)&local_58[14] = 1;
    v292 = 0;
    do {
        v293 = (uint64_t)local_78 + v292;
        *(uint8_t *)(v293 + 47) = (uint8_t)(v292 - 15) ^ *(uint8_t *)(v293 + 32);
        v292 = v292 + 1;
    } while (v292 != 14);
    this->f0x2e8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v294 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v294 + 61) = 0;
            v294 = v294 + 1;
        } while (v294 != 0);
    }
    *(uint64_u *)&local_58[13] = 0x899683848989869c;
    *(uint64_u *)&local_58[21] = 0xd294848a9c8e8284;
    *(uint64_u *)local_58 = 0xf5f9ede5eae1ffe6;
    *(uint64_u *)&local_58[8] = 0x89869c928e94ece1;
    *(uint8_t *)&local_58[29] = 1;
    v295 = 0;
    do {
        v296 = (uint64_t)local_78 + v295;
        *(uint8_t *)(v296 + 62) = (uint8_t)(v295 - 74) ^ *(uint8_t *)(v296 + 32);
        v295 = v295 + 1;
    } while (v295 != 29);
    this->f0x2f0_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[29] == 1) {
        v297 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_78 + v297 + 91) = 0;
            v297 = v297 + 1;
        } while (v297 != 0);
    }
    *(uint64_u *)&local_58[9] = 0x777b746a647c6662;
    *(uint64_u *)&local_58[17] = 0x407b71726b64717a;
    *(uint64_u *)local_58 = 0x676b7b7378736178;
    *(uint64_u *)&local_58[8] = 0x7b746a647c66626f;
    *(uint8_t *)&local_58[25] = 1;
    v298 = 0;
    do {
        v299 = (uint64_t)local_78 + v298;
        *(uint8_t *)(v299 + 58) = (uint8_t)(v298 + 40) ^ *(uint8_t *)(v299 + 32);
        v298 = v298 + 1;
    } while (v298 != 25);
    this->f0x2f8_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[25] == 1) {
        v300 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_78 + v300 + 83) = 0;
            v300 = v300 + 1;
        } while (v300 != 0);
    }
    *(uint16_u *)&local_58[16] = 473;
    *(uint64_u *)local_58 = 0x919b8b8093938c9f;
    *(uint64_u *)&local_58[8] = 0x8b929d9c84808d9d;
    v301 = 0;
    do {
        v302 = (uint64_t)local_78 + v301;
        *(uint8_t *)(v302 + 50) = (uint8_t)(v301 - 55) ^ *(uint8_t *)(v302 + 32);
        v301 = v301 + 1;
    } while (v301 != 17);
    this->f0x300_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v303 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v303 + 67) = 0;
            v303 = v303 + 1;
        } while (v303 != 0);
    }
    *(uint64_u *)&local_58[5] = 0xa3f0e4ebdcd1d1de;
    *(uint64_u *)local_58 = 0xd1d1dec4c9c0d0c7;
    *(uint8_t *)&local_58[13] = 1;
    v304 = 0;
    do {
        v305 = (uint64_t)local_78 + v304;
        *(uint8_t *)(v305 + 46) = (uint8_t)(v304 - 105) ^ *(uint8_t *)(v305 + 32);
        v304 = v304 + 1;
    } while (v304 != 13);
    this->f0x308_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[13] == 1) {
        v306 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_78 + v306 + 59) = 0;
            v306 = v306 + 1;
        } while (v306 != 0);
    }
    *(uint16_u *)&local_58[16] = 439;
    *(uint64_u *)local_58 = 0xf1e2e2f4f9f0e0f7;
    *(uint64_u *)&local_58[8] = 0xf8fafde7f1f8e2e9;
    v307 = 0;
    do {
        v308 = (uint64_t)local_78 + v307;
        *(uint8_t *)(v308 + 50) = (uint8_t)(v307 - 89) ^ *(uint8_t *)(v308 + 32);
        v307 = v307 + 1;
    } while (v307 != 17);
    this->f0x310_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v309 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v309 + 67) = 0;
            v309 = v309 + 1;
        } while (v309 != 0);
    }
    *(uint64_u *)&local_58[12] = 0x161a100b1d1d1804;
    *(uint64_u *)&local_58[20] = 0x5f07091518130d0b;
    *(uint64_u *)local_58 = 0x14050717141f0d14;
    *(uint64_u *)&local_58[8] = 0x1d1d18040c071f0a;
    *(uint8_t *)&local_58[28] = 1;
    v310 = 0;
    do {
        v311 = (uint64_t)local_78 + v310;
        *(uint8_t *)(v311 + 61) = (uint8_t)(v310 + 68) ^ *(uint8_t *)(v311 + 32);
        v310 = v310 + 1;
    } while (v310 != 28);
    this->f0x318_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[28] == 1) {
        v312 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(local_78 + v312 + 89) = 0;
            v312 = v312 + 1;
        } while (v312 != 0);
    }
    *(uint64_u *)&local_58[9] = 0x27372f1c011e1516;
    *(uint64_u *)&local_58[17] = 0x6a2d263229273b31;
    *(uint64_u *)local_58 = 0x17011309060d1b02;
    *(uint64_u *)&local_58[8] = 0x372f1c011e15161b;
    *(uint8_t *)&local_58[25] = 1;
    v313 = 0;
    do {
        v314 = (uint64_t)local_78 + v313;
        *(uint8_t *)(v314 + 58) = (uint8_t)(v313 + 82) ^ *(uint8_t *)(v314 + 32);
        v313 = v313 + 1;
    } while (v313 != 25);
    this->f0x320_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[25] == 1) {
        v315 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_78 + v315 + 83) = 0;
            v315 = v315 + 1;
        } while (v315 != 0);
    }
    *(uint64_u *)&local_58[6] = 0xce8985849c969a86;
    *(uint64_u *)local_58 = 0x9a86859a979a8a91;
    *(uint8_t *)&local_58[14] = 1;
    v316 = 0;
    do {
        v317 = (uint64_t)local_78 + v316;
        *(uint8_t *)(v317 + 47) = (uint8_t)(v316 - 63) ^ *(uint8_t *)(v317 + 32);
        v316 = v316 + 1;
    } while (v316 != 14);
    this->f0x328_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[14] == 1) {
        v318 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_78 + v318 + 61) = 0;
            v318 = v318 + 1;
        } while (v318 != 0);
    }
    *(uint16_u *)&local_58[16] = 407;
    *(uint64_u *)local_58 = 0xcac8dcd4d9d0c0d7;
    *(uint64_u *)&local_58[8] = 0xd3d9c1c0c2d0d3d0;
    v319 = 0;
    do {
        v320 = (uint64_t)local_78 + v319;
        *(uint8_t *)(v320 + 50) = (uint8_t)(v319 - 121) ^ *(uint8_t *)(v320 + 32);
        v319 = v319 + 1;
    } while (v319 != 17);
    this->f0x330_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[17] == 1) {
        v321 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_78 + v321 + 67) = 0;
            v321 = v321 + 1;
        } while (v321 != 0);
    }
    *(uint64_u *)&local_58[15] = 0x4f4f535b45464058;
    *(uint64_u *)&local_58[23] = 0x165146525d535b4c;
    *(uint64_u *)local_58 = 0xacbfbfa3a8a3b1a8;
    *(uint64_u *)&local_58[8] = 0x584a49454156444b;
    *(uint8_t *)&local_58[31] = 1;
    v322 = 32;
    do {
        v323 = (uint64_t)local_78 + v322;
        *(uint8_t *)(v323 + 32) = (uint8_t)(v322 - 40) ^ *(uint8_t *)v323;
        v322 = v322 + 1;
    } while (v322 != 63);
    this->f0x338_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[31] == 1) {
        v324 = 0xffffffffffffffe1;
        do {
            *(uint8_t *)(local_78 + v324 + 95) = 0;
            v324 = v324 + 1;
        } while (v324 != 0);
    }
    *(v256_u *)local_58 = *(v256_u *)&g_14651d514;
    *(uint64_u *)&local_58[31] = 0x93d1d8c4dccfc1dc;
    *(uint8_t *)&local_58[39] = 1;
    v325 = 0;
    do {
        v326 = (uint64_t)local_78 + v325;
        *(uint8_t *)(v326 + 72) = (uint8_t)(v325 + 109) ^ *(uint8_t *)(v326 + 32);
        v325 = v325 + 1;
    } while (v325 != 39);
    this->f0x340_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[39] == 1) {
        v327 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_78 + v327 + 111) = 0;
            v327 = v327 + 1;
        } while (v327 != 0);
    }
    *(uint64_u *)&local_58[16] = 0x53141d1f08110402;
    *(uint64_u *)local_58 = 0x1c0c08016d6c7868;
    *(uint64_u *)&local_58[8] = 0x207161b14071703;
    *(uint8_t *)&local_58[24] = 1;
    v328 = 0;
    do {
        v329 = (uint64_t)local_78 + v328;
        *(uint8_t *)(v329 + 57) = (uint8_t)(v328 + 60) ^ *(uint8_t *)(v329 + 32);
        v328 = v328 + 1;
    } while (v328 != 24);
    this->f0x348_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[24] == 1) {
        v330 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_78 + v330 + 81) = 0;
            v330 = v330 + 1;
        } while (v330 != 0);
    }
    *(uint64_u *)local_58 = 0x2232323b2b2a3222;
    *(uint64_u *)&local_58[8] = 0xcac3dcd1d2c12d39;
    *(uint32_u *)&local_58[15] = 0x88c1caca;
    *(uint8_t *)&local_58[19] = 1;
    v331 = 0;
    do {
        v332 = (uint64_t)local_78 + v331;
        *(uint8_t *)(v332 + 52) = (uint8_t)(v331 + 118) ^ *(uint8_t *)(v332 + 32);
        v331 = v331 + 1;
    } while (v331 != 19);
    this->f0x350_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[19] == 1) {
        v333 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_78 + v333 + 71) = 0;
            v333 = v333 + 1;
        } while (v333 != 0);
    }
    *(uint64_u *)&local_58[11] = 0x746c656760797677;
    *(uint64_u *)&local_58[19] = 0x336b70677d676c6a;
    *(uint64_u *)local_58 = 0x7f51575c4e495f4d;
    *(uint64_u *)&local_58[8] = 0x6760797677627066;
    *(uint8_t *)&local_58[27] = 1;
    v334 = 0;
    do {
        v335 = (uint64_t)local_78 + v334;
        *(uint8_t *)(v335 + 60) = (uint8_t)(v334 + 25) ^ *(uint8_t *)(v335 + 32);
        v334 = v334 + 1;
    } while (v334 != 27);
    this->f0x358_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[27] == 1) {
        v336 = 0xffffffffffffffe5;
        do {
            *(uint8_t *)(local_78 + v336 + 87) = 0;
            v336 = v336 + 1;
        } while (v336 != 0);
    }
    *(uint64_u *)&local_58[9] = 0xa0a4adb6bbb4a7b7;
    *(uint64_u *)&local_58[17] = 0xf4bdb7b4a2a8b1ab;
    *(uint64_u *)local_58 = 0xbcaca8a18d8c9888;
    *(uint64_u *)&local_58[8] = 0xa4adb6bbb4a7b7a3;
    *(uint8_t *)&local_58[25] = 1;
    v337 = 0;
    do {
        v338 = (uint64_t)local_78 + v337;
        *(uint8_t *)(v338 + 58) = (uint8_t)(v337 - 36) ^ *(uint8_t *)(v338 + 32);
        v337 = v337 + 1;
    } while (v337 != 25);
    this->f0x360_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[25] == 1) {
        v339 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_78 + v339 + 83) = 0;
            v339 = v339 + 1;
        } while (v339 != 0);
    }
    *(uint64_u *)local_58 = 0xe3f0e3ffe3edefed;
    *(uint64_u *)&local_58[8] = 0xb8eee4f1ebf7fcf0;
    *(uint8_t *)&local_58[16] = 1;
    v340 = 0;
    do {
        v341 = (uint64_t)local_78 + v340;
        *(uint8_t *)(v341 + 49) = (uint8_t)(v340 - 87) ^ *(uint8_t *)(v341 + 32);
        v340 = v340 + 1;
    } while (v340 != 16);
    this->f0x368_64 = this->vt->vf6(this);
    if (*(uint8_t *)&local_58[16] == 1) {
        v342 = 0;
        do {
            *(uint8_t *)(local_78 + v342 + 49) = 0;
            v342 = v342 + 1;
        } while (v342 != 16);
    }
    v343 = this->f0x388_64;
    this->f0x1c_32 = 144;
    this->f0x10_64 = 0xffff;
    this->f0x20_64 = v343;
    return v343;
}

struct class_14651c7e0 *class_14651c7e0::vf2()
{
    struct class_14651c7e0 *v1;

    v1 = (struct class_14651c7e0 *)this->vt->vf0(this, 1);
    *(uint64_u *)&g_14a9b33c0 = 0;
    return (struct class_14651c7e0 *)v1;
}

void *class_14651c7e0::vf11(void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint16_t)a3;
    if (v1 == this->f0x330_64 || (v1 >= this->f0x30_64 && v1 <= this->f0x110_64)) {
        *(uint32_u *)a2 = 0xffff0000;
    } else {
        ((struct class_14668a250 *)((struct class_14668a250 *)this))->vf11(a2, a3);
    }
    return a2;
}

uint64_t class_14651c7e0__vf15(uint64_t a1, uint64_t a2)
{
    return (uint16_t)a2 | ((a2 >> 8) & 0xffffffffffff0000);
}

void sub_1438fcd90(struct class_14651c7e0 *a1)
{
    struct s_1438fcd90_32 *v1;
    uint32_t v2, v4, v21;
    uint64_t v3, v7, v9, v10, v11, v13, v25, v40;
    struct s_1438fcd90_33 *v5;
    void *v6, *v29;
    int16_t v8, v19, v22, v47;
    struct s_1438fcd90_34 *v12;
    struct s_1438fcd90_35 *v14, *v15, *v17, *v18, *v20, *v24, *v26, *v27, *v28, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v42, *v43, *v44, *v45, *v46;
    bool v16, v23;
    uint8_t local_118[144];
    uint8_t local_88[64];

    sub_1438fd250(a1);
    sub_1438fd340(a1);
    sub_1438fd430(a1);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000288;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 648) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a4ddb0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5, ((uint64_t)(local_118)));
        v8 = *(uint16_u *)&local_118[8];
    } else {
        v8 = 0;
    }
    if (a1->f0x387_8 != 0) {
        v9 = sub_1400f6200(v8);
        sub_1413dea60(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 880)), (uint32_t)v9);
    }
    if (a1->f0x392_16 >= v8) {
        if (v8 == 0) goto L_b72;
    } else {
        sub_141456690(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 904)), v8, a1->f0x390_16);
    }
    v10 = 0;
    do {
        v11 = v10 * 152;
        v12 = (struct s_1438fcd90_34 *)a1->vt->vf14__purecall(a1, *(uint64_u *)(*(uint64_u *)local_118 + v11));
        sub_1438fa510(((struct s_1438fa510_0 *)(v12)), ((struct s_1438fa510_1 *)(v11 + *(uint64_u *)local_118)));
        v13 = sub_1415c9830(((void *)(v12->f0x18_64)));
        v14 = (struct s_1438fcd90_35 *)a1->f0x398_64;
        v15 = (struct s_1438fcd90_35 *)v14->f0x8_64;
        v16 = v15->f0x19_8 != 0;
        if (v16) {
            v17 = v14;
        } else {
            v18 = v15;
            v17 = v14;
            do {
                v19 = v18->f0x1a_16;
                v17 = v19 >= (uint16_t)v13 ? v18 : v17;
                v18 = ((struct s_1415c97c0_32 *)(*(ptr_u *)(((char *)((void *)v18)) + ((uint32_t)(v19 < (uint16_t)v13) << 4))));
            } while (v18->f0x19_8 == 0);
        }
        if (v17->f0x19_8 == 0 && (uint16_t)v13 >= v17->f0x1a_16 && v17 != v14) {
            __trap("bp");
        }
        if (__builtin_expect(!!(v16), 0)) {
            v20 = v14;
            v21 = 0;
        } else {
            v20 = v14;
            for (;;) {
                v22 = v15->f0x1a_16;
                v23 = v22 >= (uint16_t)v13;
                v20 = v23 ? v15 : v20;
                v24 = ((struct s_1415c97c0_32 *)(*(ptr_u *)(((char *)((void *)v15)) + ((uint32_t)(v22 < (uint16_t)v13) << 4))));
                if (v24->f0x19_8 == 0) {
                    v15 = v24;
                } else {
                    break;
                }
            }
            v21 = v23;
        }
        if (v20->f0x19_8 == 0 && (uint16_t)v13 >= v20->f0x1a_16) goto continue_b71;
        v25 = a1->f0x3a0_64;
        if (__builtin_expect(!!(v25 == 0x7ffffffffffffff), 1)) {
            sub_1422158b0();
            __trap("bp");
        }
        v26 = (struct s_1438fcd90_35 *)sub_144f97130(32);
        v26->f0x1a_32 = ((uint32_t)v10 << 16) | (uint16_t)v13;
        v26->f0x0_64 = (uint64_t)v14;
        v26->f0x10_64 = (uint64_t)v14;
        v26->f0x18_16 = 0;
        a1->f0x3a0_64 = v25 + 1;
        v26->f0x8_64 = (uint64_t)v15;
        if (v15 == v14) {
            v14->f0x0_64 = (uint64_t)v26;
            v14->f0x8_64 = (uint64_t)v26;
            v14->f0x10_64 = (uint64_t)v26;
        } else {
            if (__builtin_expect(!!(v21 != 0), 1)) {
                v15->f0x0_64 = (uint64_t)v26;
                if ((uint64_t)v15 == v14->f0x0_64) {
                    v27 = v14;
                    v27->f0x0_64 = (uint64_t)v26;
                }
            } else {
                v15->f0x10_64 = (uint64_t)v26;
                if (__builtin_expect(!!((uint64_t)v15 == v14->f0x10_64), 0)) {
                    v28 = ((struct s_1415c97c0_32 *)(((char *)((void *)v14)) + 16));
                    v28->f0x0_64 = (uint64_t)v26;
                }
            }
            v29 = ((char *)((void *)v15)) + 24;
            while (v15->f0x18_8 == 0) {
                v30 = (struct s_1438fcd90_35 *)v15->f0x8_64;
                v31 = (struct s_1438fcd90_35 *)v30->f0x0_64;
                if (__builtin_expect(!!(v15 != v31), 0)) {
                    if (v31->f0x18_8 != 0) {
                        v32 = (struct s_1438fcd90_35 *)v15->f0x0_64;
                        if (v26 == v32) {
                            v33 = (struct s_1438fcd90_35 *)v32->f0x10_64;
                            v15->f0x0_64 = (uint64_t)v33;
                            if (v33->f0x19_8 == 0) {
                                v33->f0x8_64 = (uint64_t)v15;
                                v30 = (struct s_1438fcd90_35 *)v15->f0x8_64;
                            }
                            v32->f0x8_64 = (uint64_t)v30;
                            if (v14->f0x8_64 == (uint64_t)v15) {
                                v34 = ((struct s_1415c97c0_32 *)(((char *)((void *)v14)) + 8));
                            } else {
                                v35 = (struct s_1438fcd90_35 *)v15->f0x8_64;
                                v34 = v35->f0x10_64 != (uint64_t)v15 ? v35 : ((struct s_1415c97c0_32 *)(((char *)((void *)v35)) + 16));
                            }
                            v34->f0x0_64 = (uint64_t)v32;
                            v32->f0x10_64 = (uint64_t)v15;
                            v15->f0x8_64 = (uint64_t)v32;
                            v30 = (struct s_1438fcd90_35 *)v32->f0x8_64;
                            v26 = v15;
                            v15 = v32;
                        }
                        v15->f0x18_8 = 1;
                        v30->f0x18_8 = 0;
                        v36 = (struct s_1438fcd90_35 *)v30->f0x10_64;
                        v37 = (struct s_1438fcd90_35 *)v36->f0x0_64;
                        v30->f0x10_64 = (uint64_t)v37;
                        if (v37->f0x19_8 == 0) {
                            v37->f0x8_64 = (uint64_t)v30;
                        }
                        v38 = (struct s_1438fcd90_35 *)v30->f0x8_64;
                        v36->f0x8_64 = (uint64_t)v38;
                        if (v14->f0x8_64 == (uint64_t)v30) {
                            v39 = ((struct s_1415c97c0_32 *)(((char *)((void *)v14)) + 8));
                        } else {
                            v39 = ((struct s_1415c97c0_32 *)(((char *)((void *)v38)) + ((uint32_t)(v38->f0x0_64 != (uint64_t)v30) << 4)));
                        }
                        v39->f0x0_64 = (uint64_t)v36;
                        v36->f0x0_64 = (uint64_t)v30;
                        v30->f0x8_64 = (uint64_t)v36;
                        goto continue_b68;
                    }
                    *(uint8_t *)v29 = 1;
                    v31->f0x18_8 = 1;
                } else {
                    v40 = v30->f0x10_64 + 24;
                    if (__builtin_expect(!!(*(uint8_t *)v40 != 0), 1)) {
                        v41 = (struct s_1438fcd90_35 *)v15->f0x10_64;
                        if (v26 == v41) {
                            v42 = (struct s_1438fcd90_35 *)v41->f0x0_64;
                            v15->f0x10_64 = (uint64_t)v42;
                            if (v42->f0x19_8 == 0) {
                                v42->f0x8_64 = (uint64_t)v15;
                                v30 = (struct s_1438fcd90_35 *)v15->f0x8_64;
                            }
                            v41->f0x8_64 = (uint64_t)v30;
                            if (v14->f0x8_64 == (uint64_t)v15) {
                                v43 = ((struct s_1415c97c0_32 *)(((char *)((void *)v14)) + 8));
                            } else {
                                v43 = (struct s_1438fcd90_35 *)v15->f0x8_64;
                                if (__builtin_expect(!!(v43->f0x0_64 != (uint64_t)v15), 0)) {
                                    v43 = ((struct s_1415c97c0_32 *)(((char *)((void *)v43)) + 16));
                                }
                            }
                            v43->f0x0_64 = (uint64_t)v41;
                            v41->f0x0_64 = (uint64_t)v15;
                            v15->f0x8_64 = (uint64_t)v41;
                            v30 = (struct s_1438fcd90_35 *)v41->f0x8_64;
                            v31 = (struct s_1438fcd90_35 *)v30->f0x0_64;
                            v26 = v15;
                            v15 = v41;
                        }
                        v15->f0x18_8 = 1;
                        v30->f0x18_8 = 0;
                        v44 = (struct s_1438fcd90_35 *)v31->f0x10_64;
                        v30->f0x0_64 = (uint64_t)v44;
                        if (v44->f0x19_8 == 0) {
                            v44->f0x8_64 = (uint64_t)v30;
                        }
                        v45 = (struct s_1438fcd90_35 *)v30->f0x8_64;
                        v31->f0x8_64 = (uint64_t)v45;
                        if (v14->f0x8_64 == (uint64_t)v30) {
                            v46 = ((struct s_1415c97c0_32 *)(((char *)((void *)v14)) + 8));
                        } else {
                            v46 = v45->f0x10_64 != (uint64_t)v30 ? v45 : ((struct s_1415c97c0_32 *)(((char *)((void *)v45)) + 16));
                        }
                        v46->f0x0_64 = (uint64_t)v31;
                        v31->f0x10_64 = (uint64_t)v30;
                        v30->f0x8_64 = (uint64_t)v31;
                        goto continue_b68;
                    }
                    *(uint8_t *)v29 = 1;
                    *(uint8_t *)v40 = 1;
                }
                v30->f0x18_8 = 0;
                v26 = v30;
            continue_b68:
                v15 = (struct s_1438fcd90_35 *)v26->f0x8_64;
                v29 = ((char *)((void *)v15)) + 24;
            }
            v26 = (struct s_1438fcd90_35 *)v14->f0x8_64;
        }
        v26->f0x18_8 = 1;
    continue_b71:
        v10 = v10 + 1;
    } while (v10 != v8);
L_b72:
    v47 = *(uint16_u *)&local_118[10];
    if (v47 != 0) {
        sub_141f67a00(((void *)(*(uint64_u *)local_118)), v47);
    }
    return;
}

void sub_1438fd250(struct class_14651c7e0 *a1)
{
    struct s_1438fd250_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1438fd250_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000285;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 645) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a4dea0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5, ((uint64_t)(((char *)((void *)a1)) + 936))); return;
    }
    return;
}

void sub_1438fd340(struct class_14651c7e0 *a1)
{
    struct s_1438fd340_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1438fd340_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000286;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 646) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a4de50(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5, ((uint64_t)(((char *)((void *)a1)) + 952))); return;
    }
    return;
}

void sub_1438fd430(struct class_14651c7e0 *a1)
{
    struct s_1438fd430_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1438fd430_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000287;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 647) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a4de00(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5, ((uint64_t)(((char *)((void *)a1)) + 968))); return;
    }
    return;
}

struct class_14668a2f0 *class_14668a2f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14651c7e0::dtor()
{
    uint64_t v1, v2, v3, v6, v7, v10, v14;
    uint16_t v4;
    void *v5, *v8;
    uint32_t v9, v11;
    struct s_1438fd550_33 *v12, *v13;

    this->vt = ((struct class_14651c7e0_vtbl *)((void *)&g_14651c7e0));
    if (this->f0x3d2_16 != 0) {
        v1 = this->f0x3c8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x3bc_32 = 0;
    v2 = this->f0x3c0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    if (this->f0x3b2_16 != 0) {
        v3 = this->f0x3a8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_142472f20(((struct s_142472f20_0 *)(*(uint64_u *)(this->f0x398_64 + 8))));
    sub_144d9c130(this->f0x398_64);
    v4 = this->f0x392_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x388_64;
        v6 = (uint64_t)((uint32_t)v4 << 4) * 9;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 144;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v9 = this->f0x378_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_1438fd550_33 *)(*(ptr_u *)(this->f0x370_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b18;
            do {
                v13 = (struct s_1438fd550_33 *)v12->f0x10_64;
                sub_144fb0750(((void *)(v12->f0x0_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                v12 = v13;
            } while (v12 != NULL);
            v11 = this->f0x378_32;
        continue_b18:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = this->f0x370_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x370_64 = 0;
    this->f0x380_32 = 0;
    this->f0x378_32 = 0;
    ((struct class_14668a250 *)((struct class_14668a250 *)this))->ctor(); return;
}
