#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/text/text_14189c060.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/stats/stats_141caca90.h"
#include "americas/src/sub_story/game/system/system_141e23040.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ca80.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/audio/audio_142347300.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/task/ai_1434e6d30.h"
#include "americas/src/sub_story/game/task/ai_1434efef0.h"
#include "americas/src/sub_story/game/task/ai_1434f0150.h"
#include "americas/src/sub_story/game/frontend/frontend_143546600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3f0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/peds/peds_1457b8610.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddeb0.h"

struct class_14641c458 *class_14641c458::ctor_14(struct class_14641c830 *a2)
{
    struct s_143546770_32 *v1, *v11;
    struct s_143546770_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546770_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 44) {
        this->f0x2f0_32 = 44;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_14641c830;
            *(uint64_u *)(((char *)((void *)v11)) + 48) = a2->f0x30_64;
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_14641c830__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf80bc23a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c830__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf80bc23a;
    return a2;
}

struct class_14641c458 *class_14641c458::ctor_15(struct class_14641c880 *a2)
{
    struct s_143546960_32 *v1, *v11;
    struct s_143546960_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546960_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 30) {
        this->f0x2f0_32 = 30;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a2)));
            v11->f0x0_64 = (uint64_t)&g_14641c880;
            *(uint64_u *)(((char *)((void *)v11)) + 784) = a2->f0x310_64;
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_14641c458 *class_14641c458::ctor_16(struct class_1465f63b0 *a2)
{
    struct s_143546b30_32 *v1, *v11;
    struct s_143546b30_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_143546b30_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 35) {
        this->f0x2f0_32 = 35;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1465f63b0;
            memcpy(((char *)((void *)v11)) + 48, ((char *)((void *)a2)) + 48, 224);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_1465f63b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3d591069) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1465f63b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3d591069;
    return a2;
}

struct s_143546d30_16 *sub_143546d30(struct s_14047f650_0 *a1, float a2)
{
    struct s_143546d30_16 *v1;

    v1 = (struct s_143546d30_16 *)sub_14047f620(a1);
    if (v1 != NULL) {
        v1->f0x2f4_32 = as_u32(a2);
    }
    return v1;
}

void sub_143546d60(struct s_14047f650_0 *a1, uint8_t a2)
{
    struct s_143546d60_32 *v1;

    v1 = (struct s_143546d60_32 *)sub_14047f620(a1);
    if (v1 != NULL) {
        v1->f0x2fc_8 = a2;
    }
    return;
}

void class_14641c458::sub_143546d80(struct s_143546d80_1 *a2)
{
    uint32_t v1, v2, v4, v6, v13, v17, v19, v21, v28, v33, v35, v37, v44, v51, v53, v60, v65, v67, v74,
        v76, v78, v85, v89, v91, v98, v102, v104, v111, v115, v117, v124, v128, v130, v137, v141, v143,
        v150, v154, v156, v163, v166, v168, v173, v175, v181, v183, v190, v194, v196, v203, v209, v211,
        v218, v227, v229, v236, v242, v244, v251, v255, v257, v264, v268, v270, v277, v283, v285, v292,
        v296, v298, v305, v310, v312, v319, v327, v329, v336, v341, v343, v350, v355, v357, v364, v368,
        v370, v377, v381, v383, v390, v394, v396, v403, v406;
    struct s_143546d80_33 *v3, *v18, *v34, *v50, *v64, *v75, *v88, *v101, *v114, *v127, *v140, *v153,
        *v180, *v193, *v208, *v226, *v241, *v254, *v267, *v282, *v295, *v309, *v326, *v340, *v354, *v367,
        *v380, *v393;
    struct s_143546d80_32 *v5, *v16, *v20, *v31, *v36, *v52, *v66, *v77, *v90, *v103, *v116, *v129, *v142,
        *v155, *v167, *v174, *v182, *v195, *v210, *v228, *v243, *v256, *v269, *v284, *v297, *v311, *v328,
        *v342, *v356, *v369, *v382, *v395, *v409;
    struct s_143546d80_46 *v7;
    uint64_t v8, v9, v10, v11, v14, v23, v24, v25, v26, v29, v39, v40, v41, v42, v45, v55, v56, v57, v58,
        v61, v69, v70, v71, v72, v80, v81, v82, v83, v86, v93, v94, v95, v96, v99, v106, v107, v108, v109,
        v112, v119, v120, v121, v122, v125, v132, v133, v134, v135, v138, v145, v146, v147, v148, v151,
        v158, v159, v160, v161, v164, v169, v170, v171, v176, v177, v178, v185, v186, v187, v188, v191,
        v198, v199, v200, v201, v204, v213, v214, v215, v216, v219, v224, v225, v231, v232, v233, v234,
        v237, v246, v247, v248, v249, v252, v259, v260, v261, v262, v265, v272, v273, v274, v275, v278,
        v287, v288, v289, v290, v293, v300, v301, v302, v303, v306, v314, v315, v316, v317, v320, v331,
        v332, v333, v334, v337, v345, v346, v347, v348, v351, v359, v360, v361, v362, v365, v372, v373,
        v374, v375, v378, v385, v386, v387, v388, v391, v398, v399, v400, v401, v404, v407;
    bool v12, v27, v43, v59, v73, v84, v97, v110, v123, v136, v149, v162, v172, v179, v189, v202, v217,
        v235, v250, v263, v276, v291, v304, v318, v335, v349, v363, v376, v389, v402;
    void *v15, *v30, *v32, *v46, *v47, *v62, *v63, *v87, *v100, *v113, *v126, *v139, *v152, *v165, *v192,
        *v205, *v207, *v220, *v222, *v223, *v238, *v240, *v253, *v266, *v279, *v281, *v294, *v307, *v321,
        *v324, *v338, *v339, *v352, *v353, *v366, *v379, *v392, *v405, *v408;
    struct s_143546d80_44 *v22;
    struct s_143546d80_47 *v38;
    v256_t v48, v49, v308, v322;
    struct s_143546d80_50 *v54;
    struct s_143546d80_48 *v68;
    struct s_143546d80_54 *v79;
    struct s_143546d80_58 *v92;
    struct s_143546d80_56 *v105;
    struct s_143546d80_43 *v118;
    struct s_143546d80_45 *v131;
    struct s_143546d80_52 *v144;
    struct s_143546d80_42 *v157;
    struct s_143546d80_41 *v184;
    struct s_143546d80_60 *v197;
    struct s_14048cb70_1 *v206;
    struct s_143546d80_40 *v212;
    int32_t v221;
    struct s_143546d80_35 *v230;
    struct s_1450caf90_0 *v239;
    struct s_143546d80_38 *v245;
    struct s_143546d80_49 *v258;
    struct s_143546d80_34 *v271;
    struct s_1450caf90_0 *v280;
    struct s_143546d80_51 *v286;
    struct s_143546d80_55 *v299;
    struct s_143546d80_37 *v313;
    struct s_1450caf90_0 *v323;
    uint128_t v325;
    struct s_143546d80_53 *v330;
    struct s_143546d80_39 *v344;
    struct s_143546d80_61 *v358;
    struct s_143546d80_59 *v371;
    struct s_143546d80_36 *v384;
    struct s_143546d80_57 *v397;

    this->f0x35a_8 = a2->f0x35a_8;
    v1 = a2->f0x2f0_32;
    if (v1 != this->f0x2f0_32) {
        this->f0x2f0_32 = v1;
    }
    v2 = a2->f0x2d8_32;
    if (v2 != this->f0x2d8_32) {
        this->f0x2d8_32 = v2;
    }
    if (v1 <= 48) {
        switch ((uint64_t)v1) {
        case 0: case 15: case 17: case 18: case 27: case 32: case 33: case 47: case 48:
            goto L_b6;
        case 1:
            v3 = (struct s_143546d80_33 *)a2->f0x48_64;
            v4 = a2->f0x2f0_32;
            v5 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v5 == NULL) {
                v6 = 1;
            } else {
                VCALL(v5, 0)(v5, 1);
                this->f0x48_64 = 0;
                v6 = this->f0x2f0_32;
            }
            if (v6 != v4) {
                this->f0x2f0_32 = v4;
            }
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v8 = v7->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v8 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 != v11) {
                    v8 = v12 ? v8 : v11;
                } else {
                    break;
                }
            }
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v3)));
            v16->f0x0_64 = (uint64_t)&g_1466631a0;
            *(uint64_u *)(((char *)((void *)v16)) + 784) = v3->f0x310_64;
            *(uint128_u *)(((char *)((void *)v16)) + 792) = 0;
            *(uint8_t *)(((char *)((void *)v16)) + 808) = v3->f0x328_8;
            v16->f0x0_64 = (uint64_t)&g_14641c680;
            *(uint128_u *)(((char *)((void *)v16)) + 816) = 0;
            *(uint8_t *)(((char *)((void *)v16)) + 832) = v3->f0x340_8;
            v17 = v4;
            goto L_b388;
        case 2:
            sub_141e23040(this, a2->f0x2f0_32, ((struct s_141e23040_2 *)(a2->f0x48_64))); return;
        case 3:
            v18 = (struct s_143546d80_33 *)a2->f0x48_64;
            v19 = a2->f0x2f0_32;
            v20 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v20 == NULL) {
                v21 = 3;
            } else {
                VCALL(v20, 0)(v20, 1);
                this->f0x48_64 = 0;
                v21 = this->f0x2f0_32;
            }
            if (v21 != v19) {
                this->f0x2f0_32 = v19;
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v23 = v22->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v23 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0xffffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 != v26) {
                    v23 = v27 ? v23 : v26;
                } else {
                    break;
                }
            }
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v31)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v31)) + 64) = *(uint128_t *)&v18->f0x40_8;
            v32 = ((char *)((void *)v31)) + 96;
            *(uint32_u *)v32 = 0;
            *(uint128_u *)(((char *)((void *)v31)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v31)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v31)) + 108) = 0;
            if ((void *)v31 != v18) {
                *(uint64_u *)v32 = v18->f0x60_64;
                *(uint64_u *)(((char *)((void *)v31)) + 104) = v18->f0x68_64;
            }
            v31->f0x0_64 = (uint64_t)&g_14641c520;
            *(v256_u *)(((char *)((void *)v31)) + 112) = *(v256_u *)&v18->f0x70_8;
            v33 = v19;
            goto L_b373;
        case 4:
            sub_145d257f0(this, a2->f0x2f0_32, ((struct s_1411f3b50_1 *)(a2->f0x48_64))); return;
        case 5:
            sub_1419e18f0(this, a2->f0x2f0_32, ((struct s_1403f7a80_1 *)(a2->f0x48_64))); return;
        case 6:
            v34 = (struct s_143546d80_33 *)a2->f0x48_64;
            v35 = a2->f0x2f0_32;
            v36 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v36 == NULL) {
                v37 = 6;
            } else {
                VCALL(v36, 0)(v36, 1);
                this->f0x48_64 = 0;
                v37 = this->f0x2f0_32;
            }
            if (v37 != v35) {
                this->f0x2f0_32 = v35;
            }
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v39 = v38->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v39 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v40 = (uint64_t)(uint32_t)v39 << 2;
                v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0xffffff) | (v39 & 0xffffffff00000000);
                v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                v43 = v39 == v42;
                if (v39 != v42) {
                    v39 = v43 ? v39 : v42;
                } else {
                    break;
                }
            }
            v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
            v45 = v38->f0x28_64 + v40;
            *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
            v46 = (void *)v38->f0x0_64;
            if (v46 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39));
            if (v38->f0x18_64 != 0) {
                sub_14004c030(v38, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1465f62b0;
            *(uint128_t *)(((char *)((void *)v31)) + 48) = *(uint128_t *)&v34->f0x30_32;
            v47 = ((char *)((void *)v31)) + 64;
            *(ptr_u *)v47 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v31)) + 80) = v34->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v31)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)v34)) + 96)));
            v48 = *(v256_u *)(((char *)((void *)v34)) + 228);
            *(v256_u *)(((char *)((void *)v31)) + 208) = *(v256_u *)(((char *)((void *)v34)) + 208);
            *(v256_u *)(((char *)((void *)v31)) + 228) = v48;
            *(ptr_u *)v47 = (void *)&g_1466e16d8;
            v49 = *(v256_u *)(((char *)((void *)v34)) + 272);
            *(v256_u *)(((char *)((void *)v31)) + 288) = *(v256_u *)(((char *)((void *)v34)) + 288);
            *(v256_u *)(((char *)((void *)v31)) + 272) = v49;
            *(uint8_t *)(((char *)((void *)v31)) + 324) = v34->f0x144_8;
            *(uint32_u *)(((char *)((void *)v31)) + 320) = v34->f0x140_32;
            v33 = v35;
            goto L_b373;
        case 7:
            sub_1418bdee0(this, a2->f0x2f0_32, ((struct s_1418bdee0_2 *)(a2->f0x48_64))); return;
        case 8:
            sub_141322550(this, a2->f0x2f0_32, ((struct s_141322550_2 *)(a2->f0x48_64))); return;
        case 9:
            v50 = (struct s_143546d80_33 *)a2->f0x48_64;
            v51 = a2->f0x2f0_32;
            v52 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v52 == NULL) {
                v53 = 9;
            } else {
                VCALL(v52, 0)(v52, 1);
                this->f0x48_64 = 0;
                v53 = this->f0x2f0_32;
            }
            if (v53 != v51) {
                this->f0x2f0_32 = v51;
            }
            v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v55 = v54->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v55 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v56 = (uint64_t)(uint32_t)v55 << 2;
                v57 = (*(uint32_u *)(v54->f0x28_64 + v56) & 0xffffff) | (v55 & 0xffffffff00000000);
                v58 = atomic_cas64((uint64_t)&v54->f0x20_64, v55, v57);
                v59 = v55 == v58;
                if (v55 != v58) {
                    v55 = v59 ? v55 : v58;
                } else {
                    break;
                }
            }
            v60 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
            v61 = v54->f0x28_64 + v56;
            *(uint32_u *)v61 = *(uint32_u *)v61 | v54->f0x30_32;
            v62 = (void *)v54->f0x0_64;
            if (v62 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v62)) + v54->f0x8_32 * (uint32_t)v55));
            if (v54->f0x18_64 != 0) {
                sub_14004c030(v54, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v31)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v31)) + 64) = *(uint128_t *)&v50->f0x40_8;
            v63 = ((char *)((void *)v31)) + 96;
            *(uint32_u *)v63 = 0;
            *(uint128_u *)(((char *)((void *)v31)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v31)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v31)) + 108) = 0;
            if ((void *)v31 != v50) {
                *(uint64_u *)v63 = v50->f0x60_64;
                *(uint64_u *)(((char *)((void *)v31)) + 104) = v50->f0x68_64;
            }
            v31->f0x0_64 = (uint64_t)&g_14641c6e0;
            v33 = v51;
            goto L_b373;
        case 10:
            sub_1456ea450(this, a2->f0x2f0_32, ((struct s_1434f0fc0_1 *)(a2->f0x48_64))); return;
        case 11:
            v64 = (struct s_143546d80_33 *)a2->f0x48_64;
            v65 = a2->f0x2f0_32;
            v66 = (struct s_143546d80_32 *)this->f0x48_64;
            if (__builtin_expect(!!(v66 == NULL), 0)) {
                v67 = 11;
            } else {
                VCALL(v66, 0)(v66, 1);
                this->f0x48_64 = 0;
                v67 = this->f0x2f0_32;
            }
            if (v67 != v65) {
                this->f0x2f0_32 = v65;
            }
            v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v69 = v68->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v69 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v70 = (uint32_t)v69;
                v71 = (*(uint32_u *)(v68->f0x28_64 + (v70 << 2)) & 0xffffff) | (v69 & 0xffffffff00000000);
                v72 = atomic_cas64((uint64_t)&v68->f0x20_64, v69, v71);
                v73 = v69 == v72;
                v69 = v73 ? v69 : v72;
                if (v73) {
                    v74 = v70;
                    v17 = v65;
                    break;
                }
            }
            break;
        case 12:
            v75 = (struct s_143546d80_33 *)a2->f0x48_64;
            v76 = a2->f0x2f0_32;
            v77 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v77 == NULL) {
                v78 = 12;
            } else {
                VCALL(v77, 0)(v77, 1);
                this->f0x48_64 = 0;
                v78 = this->f0x2f0_32;
            }
            if (v78 != v76) {
                this->f0x2f0_32 = v76;
            }
            v79 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v80 = v79->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v80 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v81 = (uint64_t)(uint32_t)v80 << 2;
                v82 = (*(uint32_u *)(v79->f0x28_64 + v81) & 0xffffff) | (v80 & 0xffffffff00000000);
                v83 = atomic_cas64((uint64_t)&v79->f0x20_64, v80, v82);
                v84 = v80 == v83;
                if (v80 != v83) {
                    v80 = v84 ? v80 : v83;
                } else {
                    break;
                }
            }
            v85 = atomic_add32((uint64_t)&v79->f0x10_32, 1);
            v86 = v79->f0x28_64 + v81;
            *(uint32_u *)v86 = *(uint32_u *)v86 | v79->f0x30_32;
            v87 = (void *)v79->f0x0_64;
            if (v87 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v87)) + v79->f0x8_32 * (uint32_t)v80));
            if (v79->f0x18_64 != 0) {
                sub_14004c030(v79, v16);
            }
            ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v16))->ctor_2(((struct s_14589af30_1 *)(v75)));
            v17 = v76;
            goto L_b388;
        case 13:
            v88 = (struct s_143546d80_33 *)a2->f0x48_64;
            v89 = a2->f0x2f0_32;
            v90 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v90 == NULL) {
                v91 = 13;
            } else {
                VCALL(v90, 0)(v90, 1);
                this->f0x48_64 = 0;
                v91 = this->f0x2f0_32;
            }
            if (v91 != v89) {
                this->f0x2f0_32 = v89;
            }
            v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v93 = v92->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v93 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v94 = (uint64_t)(uint32_t)v93 << 2;
                v95 = (*(uint32_u *)(v92->f0x28_64 + v94) & 0xffffff) | (v93 & 0xffffffff00000000);
                v96 = atomic_cas64((uint64_t)&v92->f0x20_64, v93, v95);
                v97 = v93 == v96;
                if (v93 != v96) {
                    v93 = v97 ? v93 : v96;
                } else {
                    break;
                }
            }
            v98 = atomic_add32((uint64_t)&v92->f0x10_32, 1);
            v99 = v92->f0x28_64 + v94;
            *(uint32_u *)v99 = *(uint32_u *)v99 | v92->f0x30_32;
            v100 = (void *)v92->f0x0_64;
            if (v100 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v100)) + v92->f0x8_32 * (uint32_t)v93));
            if (v92->f0x18_64 != 0) {
                sub_14004c030(v92, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_14641c580;
            *(uint32_u *)(((char *)((void *)v31)) + 48) = v88->f0x30_32;
            v33 = v89;
            goto L_b373;
        case 14:
            v101 = (struct s_143546d80_33 *)a2->f0x48_64;
            v102 = a2->f0x2f0_32;
            v103 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v103 == NULL) {
                v104 = 14;
            } else {
                VCALL(v103, 0)(v103, 1);
                this->f0x48_64 = 0;
                v104 = this->f0x2f0_32;
            }
            if (v104 != v102) {
                this->f0x2f0_32 = v102;
            }
            v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v106 = v105->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v106 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v107 = (uint64_t)(uint32_t)v106 << 2;
                v108 = (*(uint32_u *)(v105->f0x28_64 + v107) & 0xffffff) | (v106 & 0xffffffff00000000);
                v109 = atomic_cas64((uint64_t)&v105->f0x20_64, v106, v108);
                v110 = v106 == v109;
                if (v106 != v109) {
                    v106 = v110 ? v106 : v109;
                } else {
                    break;
                }
            }
            v111 = atomic_add32((uint64_t)&v105->f0x10_32, 1);
            v112 = v105->f0x28_64 + v107;
            *(uint32_u *)v112 = *(uint32_u *)v112 | v105->f0x30_32;
            v113 = (void *)v105->f0x0_64;
            if (v113 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v113)) + v105->f0x8_32 * (uint32_t)v106));
            if (v105->f0x18_64 != 0) {
                sub_14004c030(v105, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v101)));
            v16->f0x0_64 = (uint64_t)&g_1466631a0;
            *(uint64_u *)(((char *)((void *)v16)) + 784) = v101->f0x310_64;
            *(uint128_u *)(((char *)((void *)v16)) + 792) = 0;
            *(uint8_t *)(((char *)((void *)v16)) + 808) = v101->f0x328_8;
            v16->f0x0_64 = (uint64_t)&g_146663140;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v16)) + 816)), ((struct s_1404e9720_34 *)(((char *)((void *)v101)) + 816)));
            v17 = v102;
            goto L_b388;
        case 16:
            v114 = (struct s_143546d80_33 *)a2->f0x48_64;
            v115 = a2->f0x2f0_32;
            v116 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v116 == NULL) {
                v117 = 16;
            } else {
                VCALL(v116, 0)(v116, 1);
                this->f0x48_64 = 0;
                v117 = this->f0x2f0_32;
            }
            if (v117 != v115) {
                this->f0x2f0_32 = v115;
            }
            v118 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v119 = v118->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v119 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v120 = (uint64_t)(uint32_t)v119 << 2;
                v121 = (*(uint32_u *)(v118->f0x28_64 + v120) & 0xffffff) | (v119 & 0xffffffff00000000);
                v122 = atomic_cas64((uint64_t)&v118->f0x20_64, v119, v121);
                v123 = v119 == v122;
                if (v119 != v122) {
                    v119 = v123 ? v119 : v122;
                } else {
                    break;
                }
            }
            v124 = atomic_add32((uint64_t)&v118->f0x10_32, 1);
            v125 = v118->f0x28_64 + v120;
            *(uint32_u *)v125 = *(uint32_u *)v125 | v118->f0x30_32;
            v126 = (void *)v118->f0x0_64;
            if (v126 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v126)) + v118->f0x8_32 * (uint32_t)v119));
            if (v118->f0x18_64 != 0) {
                sub_14004c030(v118, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1466cc9d0;
            memcpy(((char *)((void *)v31)) + 48, ((char *)((void *)v114)) + 48, 135);
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v31)) + 192)), ((struct s_1404e9720_34 *)(((char *)((void *)v114)) + 192)));
            memcpy(((char *)((void *)v31)) + 256, ((char *)((void *)v114)) + 256, 433);
            *(uint16_u *)(((char *)((void *)v31)) + 704) = v114->f0x2c0_16;
            v33 = v115;
            goto L_b373;
        case 19:
            this->sub_143548bf0(a2->f0x2f0_32, ((struct s_142d72d70_0 *)(a2->f0x48_64))); return;
        case 20:
            v127 = (struct s_143546d80_33 *)a2->f0x48_64;
            v128 = a2->f0x2f0_32;
            v129 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v129 == NULL) {
                v130 = 20;
            } else {
                VCALL(v129, 0)(v129, 1);
                this->f0x48_64 = 0;
                v130 = this->f0x2f0_32;
            }
            if (v130 != v128) {
                this->f0x2f0_32 = v128;
            }
            v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v132 = v131->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v132 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v133 = (uint64_t)(uint32_t)v132 << 2;
                v134 = (*(uint32_u *)(v131->f0x28_64 + v133) & 0xffffff) | (v132 & 0xffffffff00000000);
                v135 = atomic_cas64((uint64_t)&v131->f0x20_64, v132, v134);
                v136 = v132 == v135;
                if (v132 != v135) {
                    v132 = v136 ? v132 : v135;
                } else {
                    break;
                }
            }
            v137 = atomic_add32((uint64_t)&v131->f0x10_32, 1);
            v138 = v131->f0x28_64 + v133;
            *(uint32_u *)v138 = *(uint32_u *)v138 | v131->f0x30_32;
            v139 = (void *)v131->f0x0_64;
            if (v139 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v139)) + v131->f0x8_32 * (uint32_t)v132));
            if (v131->f0x18_64 != 0) {
                sub_14004c030(v131, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v127)));
            v16->f0x0_64 = (uint64_t)&g_1466631a0;
            *(uint64_u *)(((char *)((void *)v16)) + 784) = v127->f0x310_64;
            *(uint128_u *)(((char *)((void *)v16)) + 792) = 0;
            *(uint8_t *)(((char *)((void *)v16)) + 808) = v127->f0x328_8;
            v16->f0x0_64 = (uint64_t)&g_1465f6300;
            *(uint32_u *)(((char *)((void *)v16)) + 816) = v127->f0x330_32;
            v17 = v128;
            goto L_b388;
        case 21:
            v140 = (struct s_143546d80_33 *)a2->f0x48_64;
            v141 = a2->f0x2f0_32;
            v142 = (struct s_143546d80_32 *)this->f0x48_64;
            if (__builtin_expect(!!(v142 == NULL), 1)) {
                v143 = 21;
            } else {
                VCALL(v142, 0)(v142, 1);
                this->f0x48_64 = 0;
                v143 = this->f0x2f0_32;
            }
            if (v143 != v141) {
                this->f0x2f0_32 = v141;
            }
            v144 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v145 = v144->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v145 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v146 = (uint64_t)(uint32_t)v145 << 2;
                v147 = (*(uint32_u *)(v144->f0x28_64 + v146) & 0xffffff) | (v145 & 0xffffffff00000000);
                v148 = atomic_cas64((uint64_t)&v144->f0x20_64, v145, v147);
                v149 = v145 == v148;
                if (v145 != v148) {
                    v145 = v149 ? v145 : v148;
                } else {
                    break;
                }
            }
            v150 = atomic_add32((uint64_t)&v144->f0x10_32, 1);
            v151 = v144->f0x28_64 + v146;
            *(uint32_u *)v151 = *(uint32_u *)v151 | v144->f0x30_32;
            v152 = (void *)v144->f0x0_64;
            if (v152 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v152)) + v144->f0x8_32 * (uint32_t)v145));
            if (__builtin_expect(!!(v144->f0x18_64 != 0), 0)) {
                sub_14004c030(v144, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v140)));
            v16->f0x0_64 = (uint64_t)&g_1466e01f0;
            *(uint32_u *)(((char *)((void *)v16)) + 784) = v140->f0x310_32;
            *(uint16_u *)(((char *)((void *)v16)) + 788) = v140->f0x314_16;
            v17 = v141;
            goto L_b388;
        case 22:
            v153 = (struct s_143546d80_33 *)a2->f0x48_64;
            v154 = a2->f0x2f0_32;
            v155 = (struct s_143546d80_32 *)this->f0x48_64;
            if (__builtin_expect(!!(v155 == NULL), 0)) {
                v156 = 22;
            } else {
                VCALL(v155, 0)(v155, 1);
                this->f0x48_64 = 0;
                v156 = this->f0x2f0_32;
            }
            if (v156 != v154) {
                this->f0x2f0_32 = v154;
            }
            v157 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v158 = v157->f0x20_64;
            for (;;) {
                if ((uint32_t)v158 == 0xfffffe) {
                    __trap("bp");
                }
                v159 = (uint64_t)(uint32_t)v158 << 2;
                v160 = (*(uint32_u *)(v157->f0x28_64 + v159) & 0xffffff) | (v158 & 0xffffffff00000000);
                v161 = atomic_cas64((uint64_t)&v157->f0x20_64, v158, v160);
                v162 = v158 == v161;
                if (v158 != v161) {
                    v158 = v162 ? v158 : v161;
                } else {
                    break;
                }
            }
            v163 = atomic_add32((uint64_t)&v157->f0x10_32, 1);
            v164 = v157->f0x28_64 + v159;
            *(uint32_u *)v164 = *(uint32_u *)v164 | v157->f0x30_32;
            v165 = (void *)v157->f0x0_64;
            if (v165 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v165)) + v157->f0x8_32 * (uint32_t)v158));
            if (v157->f0x18_64 != 0) {
                sub_14004c030(v157, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v153)));
            v16->f0x0_64 = (uint64_t)&g_14651be90;
            *(uint128_t *)(((char *)((void *)v16)) + 784) = *(uint128_t *)&v153->f0x310_32;
            v17 = v154;
            goto L_b388;
        case 23:
            v64 = (struct s_143546d80_33 *)a2->f0x48_64;
            v166 = a2->f0x2f0_32;
            v167 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v167 == NULL) {
                v168 = 23;
            } else {
                VCALL(v167, 0)(v167, 1);
                this->f0x48_64 = 0;
                v168 = this->f0x2f0_32;
            }
            if (v168 != v166) {
                this->f0x2f0_32 = v166;
            }
            v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v169 = v68->f0x20_64;
            for (;;) {
                if ((uint32_t)v169 == 0xfffffe) {
                    __trap("bp");
                }
                v70 = (uint32_t)v169;
                v170 = (*(uint32_u *)(v68->f0x28_64 + (v70 << 2)) & 0xffffff) | (v169 & 0xffffffff00000000);
                v171 = atomic_cas64((uint64_t)&v68->f0x20_64, v169, v170);
                v172 = v169 == v171;
                if (v169 != v171) {
                    v169 = v172 ? v169 : v171;
                } else {
                    v74 = v70;
                    v17 = v166;
                    break;
                }
            }
            break;
        case 24:
            v64 = (struct s_143546d80_33 *)a2->f0x48_64;
            v173 = a2->f0x2f0_32;
            v174 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v174 == NULL) {
                v175 = 24;
            } else {
                VCALL(v174, 0)(v174, 1);
                this->f0x48_64 = 0;
                v175 = this->f0x2f0_32;
            }
            if (v175 != v173) {
                this->f0x2f0_32 = v173;
            }
            v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v176 = v68->f0x20_64;
            for (;;) {
                if ((uint32_t)v176 == 0xfffffe) {
                    __trap("bp");
                }
                v70 = (uint32_t)v176;
                v177 = (*(uint32_u *)(v68->f0x28_64 + (v70 << 2)) & 0xffffff) | (v176 & 0xffffffff00000000);
                v178 = atomic_cas64((uint64_t)&v68->f0x20_64, v176, v177);
                v179 = v176 == v178;
                v176 = v179 ? v176 : v178;
                if (v179) {
                    v74 = v70;
                    v17 = v173;
                    break;
                }
            }
            break;
        case 25:
            v180 = (struct s_143546d80_33 *)a2->f0x48_64;
            v181 = a2->f0x2f0_32;
            v182 = (struct s_143546d80_32 *)this->f0x48_64;
            if (__builtin_expect(!!(v182 == NULL), 1)) {
                v183 = 25;
            } else {
                VCALL(v182, 0)(v182, 1);
                this->f0x48_64 = 0;
                v183 = this->f0x2f0_32;
            }
            if (v183 != v181) {
                this->f0x2f0_32 = v181;
            }
            v184 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v185 = v184->f0x20_64;
            for (;;) {
                if ((uint32_t)v185 == 0xfffffe) {
                    __trap("bp");
                }
                v186 = (uint64_t)(uint32_t)v185 << 2;
                v187 = (*(uint32_u *)(v184->f0x28_64 + v186) & 0xffffff) | (v185 & 0xffffffff00000000);
                v188 = atomic_cas64((uint64_t)&v184->f0x20_64, v185, v187);
                v189 = v185 == v188;
                if (v185 != v188) {
                    v185 = v189 ? v185 : v188;
                } else {
                    break;
                }
            }
            v190 = atomic_add32((uint64_t)&v184->f0x10_32, 1);
            v191 = v184->f0x28_64 + v186;
            *(uint32_u *)v191 = *(uint32_u *)v191 | v184->f0x30_32;
            v192 = (void *)v184->f0x0_64;
            if (v192 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v192)) + v184->f0x8_32 * (uint32_t)v185));
            if (v184->f0x18_64 != 0) {
                sub_14004c030(v184, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_14651bef0;
            *(uint32_u *)(((char *)((void *)v31)) + 48) = v180->f0x30_32;
            v33 = v181;
            goto L_b373;
        case 26:
            v193 = (struct s_143546d80_33 *)a2->f0x48_64;
            v194 = a2->f0x2f0_32;
            v195 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v195 == NULL) {
                v196 = 26;
            } else {
                VCALL(v195, 0)(v195, 1);
                this->f0x48_64 = 0;
                v196 = this->f0x2f0_32;
            }
            if (v196 != v194) {
                this->f0x2f0_32 = v194;
            }
            v197 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v198 = v197->f0x20_64;
            for (;;) {
                if ((uint32_t)v198 == 0xfffffe) {
                    __trap("bp");
                }
                v199 = (uint64_t)(uint32_t)v198 << 2;
                v200 = (*(uint32_u *)(v197->f0x28_64 + v199) & 0xffffff) | (v198 & 0xffffffff00000000);
                v201 = atomic_cas64((uint64_t)&v197->f0x20_64, v198, v200);
                v202 = v198 == v201;
                if (v198 != v201) {
                    v198 = v202 ? v198 : v201;
                } else {
                    break;
                }
            }
            v203 = atomic_add32((uint64_t)&v197->f0x10_32, 1);
            v204 = v197->f0x28_64 + v199;
            *(uint32_u *)v204 = *(uint32_u *)v204 | v197->f0x30_32;
            v205 = (void *)v197->f0x0_64;
            if (v205 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v205)) + v197->f0x8_32 * (uint32_t)v198));
            if (v197->f0x18_64 != 0) {
                sub_14004c030(v197, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_14641c5d0;
            v206 = (struct s_14048cb70_1 *)v193->f0x30_64;
            v207 = ((char *)((void *)v31)) + 48;
            *(ptr_u *)v207 = v206;
            if (v206 != NULL) {
                sub_1450caf90(((struct s_1400016d0_33 *)(v206)), v207);
            }
            *(uint32_u *)(((char *)((void *)v31)) + 56) = v193->f0x38_32;
            v33 = v194;
            goto L_b373;
        case 28:
            v208 = (struct s_143546d80_33 *)a2->f0x48_64;
            v209 = a2->f0x2f0_32;
            v210 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v210 == NULL) {
                v211 = 28;
            } else {
                VCALL(v210, 0)(v210, 1);
                this->f0x48_64 = 0;
                v211 = this->f0x2f0_32;
            }
            if (v211 != v209) {
                this->f0x2f0_32 = v209;
            }
            v212 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v213 = v212->f0x20_64;
            for (;;) {
                if ((uint32_t)v213 == 0xfffffe) {
                    __trap("bp");
                }
                v214 = (uint64_t)(uint32_t)v213 << 2;
                v215 = (*(uint32_u *)(v212->f0x28_64 + v214) & 0xffffff) | (v213 & 0xffffffff00000000);
                v216 = atomic_cas64((uint64_t)&v212->f0x20_64, v213, v215);
                v217 = v213 == v216;
                if (v213 != v216) {
                    v213 = v217 ? v213 : v216;
                } else {
                    break;
                }
            }
            v218 = atomic_add32((uint64_t)&v212->f0x10_32, 1);
            v219 = v212->f0x28_64 + v214;
            *(uint32_u *)v219 = *(uint32_u *)v219 | v212->f0x30_32;
            v220 = (void *)v212->f0x0_64;
            if (v220 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v220)) + v212->f0x8_32 * (uint32_t)v213));
            if (v212->f0x18_64 != 0) {
                sub_14004c030(v212, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v208)));
            v16->f0x0_64 = (uint64_t)&g_1465f61a0;
            v221 = v208->f0x310_32;
            *(uint32_u *)(((char *)((void *)v16)) + 784) = v221;
            if (__builtin_expect(!!(v221 >= 1), 0)) {
                v222 = ((char *)((void *)v208)) + 800;
                v223 = ((char *)((void *)v16)) + 800;
                v224 = (int64_t)v221 << 4;
                v225 = 0;
                do {
                    *(uint128_t *)(((char *)(v223)) + v225) = *(uint128_t *)(((char *)(v222)) + v225);
                    v225 = v225 + 16;
                } while (v224 != v225);
            }
            *(uint128_t *)(((char *)((void *)v16)) + 928) = *(uint128_t *)(((char *)((void *)v208)) + 928);
            v17 = v209;
            goto L_b388;
        case 29:
            v226 = (struct s_143546d80_33 *)a2->f0x48_64;
            v227 = a2->f0x2f0_32;
            v228 = (struct s_143546d80_32 *)this->f0x48_64;
            if (__builtin_expect(!!(v228 != NULL), 1)) {
                VCALL(v228, 0)(v228, 1);
                this->f0x48_64 = 0;
                v229 = this->f0x2f0_32;
            } else {
                v229 = 29;
            }
            if (v229 != v227) {
                this->f0x2f0_32 = v227;
            }
            v230 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v231 = v230->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v231 == 0xfffffe), 1)) {
                    __trap("bp");
                }
                v232 = (uint64_t)(uint32_t)v231 << 2;
                v233 = (*(uint32_u *)(v230->f0x28_64 + v232) & 0xffffff) | (v231 & 0xffffffff00000000);
                v234 = atomic_cas64((uint64_t)&v230->f0x20_64, v231, v233);
                v235 = v231 == v234;
                if (v231 != v234) {
                    v231 = v235 ? v231 : v234;
                } else {
                    break;
                }
            }
            v236 = atomic_add32((uint64_t)&v230->f0x10_32, 1);
            v237 = v230->f0x28_64 + v232;
            *(uint32_u *)v237 = *(uint32_u *)v237 | v230->f0x30_32;
            v238 = (void *)v230->f0x0_64;
            if (v238 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v238)) + v230->f0x8_32 * (uint32_t)v231));
            if (v230->f0x18_64 != 0) {
                sub_14004c030(v230, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v226)));
            v16->f0x0_64 = (uint64_t)&g_1466dfa90;
            v239 = (struct s_1450caf90_0 *)v226->f0x318_64;
            v240 = ((char *)((void *)v16)) + 792;
            *(ptr_u *)v240 = v239;
            if (v239 == NULL) {
                v17 = v227;
                goto L_b388;
            }
            *(uint16_u *)(((char *)((void *)v16)) + 784) = (uint16_t)sub_1450caf90(v239, v240);
            v17 = v227;
            goto L_b388;
        case 30:
            v241 = (struct s_143546d80_33 *)a2->f0x48_64;
            v242 = a2->f0x2f0_32;
            v243 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v243 == NULL) {
                v244 = 30;
            } else {
                VCALL(v243, 0)(v243, 1);
                this->f0x48_64 = 0;
                v244 = this->f0x2f0_32;
            }
            if (v244 != v242) {
                this->f0x2f0_32 = v242;
            }
            v245 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v246 = v245->f0x20_64;
            for (;;) {
                if ((uint32_t)v246 == 0xfffffe) {
                    __trap("bp");
                }
                v247 = (uint64_t)(uint32_t)v246 << 2;
                v248 = (*(uint32_u *)(v245->f0x28_64 + v247) & 0xffffff) | (v246 & 0xffffffff00000000);
                v249 = atomic_cas64((uint64_t)&v245->f0x20_64, v246, v248);
                v250 = v246 == v249;
                if (v246 != v249) {
                    v246 = v250 ? v246 : v249;
                } else {
                    break;
                }
            }
            v251 = atomic_add32((uint64_t)&v245->f0x10_32, 1);
            v252 = v245->f0x28_64 + v247;
            *(uint32_u *)v252 = *(uint32_u *)v252 | v245->f0x30_32;
            v253 = (void *)v245->f0x0_64;
            if (v253 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v253)) + v245->f0x8_32 * (uint32_t)v246));
            if (v245->f0x18_64 != 0) {
                sub_14004c030(v245, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v241)));
            v16->f0x0_64 = (uint64_t)&g_14641c880;
            *(uint64_u *)(((char *)((void *)v16)) + 784) = v241->f0x310_64;
            v17 = v242;
            goto L_b388;
        case 31:
            v254 = (struct s_143546d80_33 *)a2->f0x48_64;
            v255 = a2->f0x2f0_32;
            v256 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v256 == NULL) {
                v257 = 31;
            } else {
                VCALL(v256, 0)(v256, 1);
                this->f0x48_64 = 0;
                v257 = this->f0x2f0_32;
            }
            if (v257 != v255) {
                this->f0x2f0_32 = v255;
            }
            v258 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v259 = v258->f0x20_64;
            for (;;) {
                if ((uint32_t)v259 == 0xfffffe) {
                    __trap("bp");
                }
                v260 = (uint64_t)(uint32_t)v259 << 2;
                v261 = (*(uint32_u *)(v258->f0x28_64 + v260) & 0xffffff) | (v259 & 0xffffffff00000000);
                v262 = atomic_cas64((uint64_t)&v258->f0x20_64, v259, v261);
                v263 = v259 == v262;
                if (v259 != v262) {
                    v259 = v263 ? v259 : v262;
                } else {
                    break;
                }
            }
            v264 = atomic_add32((uint64_t)&v258->f0x10_32, 1);
            v265 = v258->f0x28_64 + v260;
            *(uint32_u *)v265 = *(uint32_u *)v265 | v258->f0x30_32;
            v266 = (void *)v258->f0x0_64;
            if (v266 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v266)) + v258->f0x8_32 * (uint32_t)v259));
            if (v258->f0x18_64 != 0) {
                sub_14004c030(v258, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v254)));
            v16->f0x0_64 = (uint64_t)&g_14641c620;
            *(uint64_u *)(((char *)((void *)v16)) + 784) = v254->f0x310_64;
            *(uint32_u *)(((char *)((void *)v16)) + 792) = v254->f0x318_32;
            v17 = v255;
            goto L_b388;
        case 34:
            v267 = (struct s_143546d80_33 *)a2->f0x48_64;
            v268 = a2->f0x2f0_32;
            v269 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v269 != NULL) {
                VCALL(v269, 0)(v269, 1);
                this->f0x48_64 = 0;
                v270 = this->f0x2f0_32;
            } else {
                v270 = 34;
            }
            if (v270 != v268) {
                this->f0x2f0_32 = v268;
            }
            v271 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v272 = v271->f0x20_64;
            for (;;) {
                if ((uint32_t)v272 == 0xfffffe) {
                    __trap("bp");
                }
                v273 = (uint64_t)(uint32_t)v272 << 2;
                v274 = (*(uint32_u *)(v271->f0x28_64 + v273) & 0xffffff) | (v272 & 0xffffffff00000000);
                v275 = atomic_cas64((uint64_t)&v271->f0x20_64, v272, v274);
                v276 = v272 == v275;
                if (v272 != v275) {
                    v272 = v276 ? v272 : v275;
                } else {
                    break;
                }
            }
            v277 = atomic_add32((uint64_t)&v271->f0x10_32, 1);
            v278 = v271->f0x28_64 + v273;
            *(uint32_u *)v278 = *(uint32_u *)v278 | v271->f0x30_32;
            v279 = (void *)v271->f0x0_64;
            if (v279 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v279)) + v271->f0x8_32 * (uint32_t)v272));
            if (v271->f0x18_64 != 0) {
                sub_14004c030(v271, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v267)));
            v16->f0x0_64 = (uint64_t)&g_14666d540;
            v280 = (struct s_1450caf90_0 *)v267->f0x310_64;
            v281 = ((char *)((void *)v16)) + 784;
            *(ptr_u *)v281 = v280;
            if (v280 != NULL) {
                sub_1450caf90(v280, v281);
            }
            *(uint128_u *)(((char *)((void *)v16)) + 792) = *(uint128_u *)&v267->f0x318_32;
            v17 = v268;
            goto L_b388;
        case 35:
            v282 = (struct s_143546d80_33 *)a2->f0x48_64;
            v283 = a2->f0x2f0_32;
            v284 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v284 == NULL) {
                v285 = 35;
            } else {
                VCALL(v284, 0)(v284, 1);
                this->f0x48_64 = 0;
                v285 = this->f0x2f0_32;
            }
            if (v285 != v283) {
                this->f0x2f0_32 = v283;
            }
            v286 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v287 = v286->f0x20_64;
            for (;;) {
                if ((uint32_t)v287 == 0xfffffe) {
                    __trap("bp");
                }
                v288 = (uint64_t)(uint32_t)v287 << 2;
                v289 = (*(uint32_u *)(v286->f0x28_64 + v288) & 0xffffff) | (v287 & 0xffffffff00000000);
                v290 = atomic_cas64((uint64_t)&v286->f0x20_64, v287, v289);
                v291 = v287 == v290;
                if (v287 != v290) {
                    v287 = v291 ? v287 : v290;
                } else {
                    break;
                }
            }
            v292 = atomic_add32((uint64_t)&v286->f0x10_32, 1);
            v293 = v286->f0x28_64 + v288;
            *(uint32_u *)v293 = *(uint32_u *)v293 | v286->f0x30_32;
            v294 = (void *)v286->f0x0_64;
            if (v294 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v294)) + v286->f0x8_32 * (uint32_t)v287));
            if (v286->f0x18_64 != 0) {
                sub_14004c030(v286, v16);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v16))->ctor();
            v16->f0x0_64 = (uint64_t)&g_1465f63b0;
            memcpy(((char *)((void *)v16)) + 48, ((char *)((void *)v282)) + 48, 224);
            v17 = v283;
            goto L_b388;
        case 36:
            v295 = (struct s_143546d80_33 *)a2->f0x48_64;
            v296 = a2->f0x2f0_32;
            v297 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v297 == NULL) {
                v298 = 36;
            } else {
                VCALL(v297, 0)(v297, 1);
                this->f0x48_64 = 0;
                v298 = this->f0x2f0_32;
            }
            if (v298 != v296) {
                this->f0x2f0_32 = v296;
            }
            v299 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v300 = v299->f0x20_64;
            for (;;) {
                if ((uint32_t)v300 == 0xfffffe) {
                    __trap("bp");
                }
                v301 = (uint64_t)(uint32_t)v300 << 2;
                v302 = (*(uint32_u *)(v299->f0x28_64 + v301) & 0xffffff) | (v300 & 0xffffffff00000000);
                v303 = atomic_cas64((uint64_t)&v299->f0x20_64, v300, v302);
                v304 = v300 == v303;
                if (v300 != v303) {
                    v300 = v304 ? v300 : v303;
                } else {
                    break;
                }
            }
            v305 = atomic_add32((uint64_t)&v299->f0x10_32, 1);
            v306 = v299->f0x28_64 + v301;
            *(uint32_u *)v306 = *(uint32_u *)v306 | v299->f0x30_32;
            v307 = (void *)v299->f0x0_64;
            if (v307 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v307)) + v299->f0x8_32 * (uint32_t)v300));
            if (v299->f0x18_64 != 0) {
                sub_14004c030(v299, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(v295)));
            v16->f0x0_64 = (uint64_t)&g_1466e1790;
            v308 = *(v256_u *)(((char *)((void *)v295)) + 800);
            *(v256_u *)(((char *)((void *)v16)) + 784) = *(v256_u *)&v295->f0x310_32;
            *(v256_u *)(((char *)((void *)v16)) + 800) = v308;
            v17 = v296;
            goto L_b388;
        case 37:
            v309 = (struct s_143546d80_33 *)a2->f0x48_64;
            v310 = a2->f0x2f0_32;
            v311 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v311 == NULL) {
                v312 = 37;
            } else {
                VCALL(v311, 0)(v311, 1);
                this->f0x48_64 = 0;
                v312 = this->f0x2f0_32;
            }
            if (v312 != v310) {
                this->f0x2f0_32 = v310;
            }
            v313 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v314 = v313->f0x20_64;
            for (;;) {
                if ((uint32_t)v314 == 0xfffffe) {
                    __trap("bp");
                }
                v315 = (uint64_t)(uint32_t)v314 << 2;
                v316 = (*(uint32_u *)(v313->f0x28_64 + v315) & 0xffffff) | (v314 & 0xffffffff00000000);
                v317 = atomic_cas64((uint64_t)&v313->f0x20_64, v314, v316);
                v318 = v314 == v317;
                if (v314 != v317) {
                    v314 = v318 ? v314 : v317;
                } else {
                    break;
                }
            }
            v319 = atomic_add32((uint64_t)&v313->f0x10_32, 1);
            v320 = v313->f0x28_64 + v315;
            *(uint32_u *)v320 = *(uint32_u *)v320 | v313->f0x30_32;
            v321 = (void *)v313->f0x0_64;
            if (v321 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v321)) + v313->f0x8_32 * (uint32_t)v314));
            if (v313->f0x18_64 != 0) {
                sub_14004c030(v313, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1465f6260;
            v322 = *(v256_u *)&v309->f0x50_32;
            *(v256_u *)(((char *)((void *)v31)) + 48) = *(v256_u *)&v309->f0x30_32;
            *(v256_u *)(((char *)((void *)v31)) + 80) = v322;
            v323 = (struct s_1450caf90_0 *)v309->f0x70_64;
            v324 = ((char *)((void *)v31)) + 112;
            *(ptr_u *)v324 = v323;
            if (v323 != NULL) {
                sub_1450caf90(v323, v324);
            }
            v325 = *(uint128_u *)(((char *)((void *)v309)) + 120);
            *(uint128_u *)(((char *)((void *)v31)) + 131) = *(uint128_u *)(((char *)((void *)v309)) + 131);
            *(uint128_u *)(((char *)((void *)v31)) + 120) = v325;
            v33 = v310;
            goto L_b373;
        case 38:
            this->sub_140f21460(a2->f0x2f0_32, ((struct s_140f21460_2 *)(a2->f0x48_64))); return;
        case 39:
            v326 = (struct s_143546d80_33 *)a2->f0x48_64;
            v327 = a2->f0x2f0_32;
            v328 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v328 == NULL) {
                v329 = 39;
            } else {
                VCALL(v328, 0)(v328, 1);
                this->f0x48_64 = 0;
                v329 = this->f0x2f0_32;
            }
            if (v329 != v327) {
                this->f0x2f0_32 = v327;
            }
            v330 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v331 = v330->f0x20_64;
            for (;;) {
                if ((uint32_t)v331 == 0xfffffe) {
                    __trap("bp");
                }
                v332 = (uint64_t)(uint32_t)v331 << 2;
                v333 = (*(uint32_u *)(v330->f0x28_64 + v332) & 0xffffff) | (v331 & 0xffffffff00000000);
                v334 = atomic_cas64((uint64_t)&v330->f0x20_64, v331, v333);
                v335 = v331 == v334;
                if (v331 != v334) {
                    v331 = v335 ? v331 : v334;
                } else {
                    break;
                }
            }
            v336 = atomic_add32((uint64_t)&v330->f0x10_32, 1);
            v337 = v330->f0x28_64 + v332;
            *(uint32_u *)v337 = *(uint32_u *)v337 | v330->f0x30_32;
            v338 = (void *)v330->f0x0_64;
            if (v338 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v338)) + v330->f0x8_32 * (uint32_t)v331));
            if (v330->f0x18_64 != 0) {
                sub_14004c030(v330, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v31)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v31)) + 64) = *(uint128_t *)&v326->f0x40_8;
            v339 = ((char *)((void *)v31)) + 96;
            *(uint32_u *)v339 = 0;
            *(uint128_u *)(((char *)((void *)v31)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v31)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v31)) + 108) = 0;
            if ((void *)v31 != v326) {
                *(uint64_u *)v339 = v326->f0x60_64;
                *(uint64_u *)(((char *)((void *)v31)) + 104) = v326->f0x68_64;
            }
            v31->f0x0_64 = (uint64_t)&g_1465f6200;
            *(uint8_t *)(((char *)((void *)v31)) + 112) = v326->f0x70_8;
            v33 = v327;
            goto L_b373;
        case 40:
            v340 = (struct s_143546d80_33 *)a2->f0x48_64;
            v341 = a2->f0x2f0_32;
            v342 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v342 == NULL) {
                v343 = 40;
            } else {
                VCALL(v342, 0)(v342, 1);
                this->f0x48_64 = 0;
                v343 = this->f0x2f0_32;
            }
            if (v343 != v341) {
                this->f0x2f0_32 = v341;
            }
            v344 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v345 = v344->f0x20_64;
            for (;;) {
                if ((uint32_t)v345 == 0xfffffe) {
                    __trap("bp");
                }
                v346 = (uint64_t)(uint32_t)v345 << 2;
                v347 = (*(uint32_u *)(v344->f0x28_64 + v346) & 0xffffff) | (v345 & 0xffffffff00000000);
                v348 = atomic_cas64((uint64_t)&v344->f0x20_64, v345, v347);
                v349 = v345 == v348;
                if (v345 != v348) {
                    v345 = v349 ? v345 : v348;
                } else {
                    break;
                }
            }
            v350 = atomic_add32((uint64_t)&v344->f0x10_32, 1);
            v351 = v344->f0x28_64 + v346;
            *(uint32_u *)v351 = *(uint32_u *)v351 | v344->f0x30_32;
            v352 = (void *)v344->f0x0_64;
            if (v352 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v352)) + v344->f0x8_32 * (uint32_t)v345));
            if (v344->f0x18_64 != 0) {
                sub_14004c030(v344, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v353 = ((char *)((void *)v31)) + 48;
            v31->f0x0_64 = (uint64_t)&g_14641c7e0;
            *(uint64_u *)v353 = 0;
            sub_1452a3c20(v353, ((struct s_14010fb80_33 *)(v340->f0x30_64)));
            *(uint8_t *)(((char *)((void *)v31)) + 64) = v340->f0x40_8;
            *(uint64_u *)(((char *)((void *)v31)) + 56) = v340->f0x38_64;
            v33 = v341;
            goto L_b373;
        case 41:
            v354 = (struct s_143546d80_33 *)a2->f0x48_64;
            v355 = a2->f0x2f0_32;
            v356 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v356 == NULL) {
                v357 = 41;
            } else {
                VCALL(v356, 0)(v356, 1);
                this->f0x48_64 = 0;
                v357 = this->f0x2f0_32;
            }
            if (v357 != v355) {
                this->f0x2f0_32 = v355;
            }
            v358 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v359 = v358->f0x20_64;
            for (;;) {
                if ((uint32_t)v359 == 0xfffffe) {
                    __trap("bp");
                }
                v360 = (uint64_t)(uint32_t)v359 << 2;
                v361 = (*(uint32_u *)(v358->f0x28_64 + v360) & 0xffffff) | (v359 & 0xffffffff00000000);
                v362 = atomic_cas64((uint64_t)&v358->f0x20_64, v359, v361);
                v363 = v359 == v362;
                if (v359 != v362) {
                    v359 = v363 ? v359 : v362;
                } else {
                    break;
                }
            }
            v364 = atomic_add32((uint64_t)&v358->f0x10_32, 1);
            v365 = v358->f0x28_64 + v360;
            *(uint32_u *)v365 = *(uint32_u *)v365 | v358->f0x30_32;
            v366 = (void *)v358->f0x0_64;
            if (v366 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v366)) + v358->f0x8_32 * (uint32_t)v359));
            if (v358->f0x18_64 != 0) {
                sub_14004c030(v358, v16);
            }
            ((struct class_14641c740 *)((struct class_14641c740 *)v16))->ctor_3(((struct s_1405c3f20_1 *)(v354)));
            v17 = v355;
            goto L_b388;
        case 42:
            v367 = (struct s_143546d80_33 *)a2->f0x48_64;
            v368 = a2->f0x2f0_32;
            v369 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v369 == NULL) {
                v370 = 42;
            } else {
                VCALL(v369, 0)(v369, 1);
                this->f0x48_64 = 0;
                v370 = this->f0x2f0_32;
            }
            if (v370 != v368) {
                this->f0x2f0_32 = v368;
            }
            v371 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v372 = v371->f0x20_64;
            for (;;) {
                if ((uint32_t)v372 == 0xfffffe) {
                    __trap("bp");
                }
                v373 = (uint64_t)(uint32_t)v372 << 2;
                v374 = (*(uint32_u *)(v371->f0x28_64 + v373) & 0xffffff) | (v372 & 0xffffffff00000000);
                v375 = atomic_cas64((uint64_t)&v371->f0x20_64, v372, v374);
                v376 = v372 == v375;
                if (v372 != v375) {
                    v372 = v376 ? v372 : v375;
                } else {
                    break;
                }
            }
            v377 = atomic_add32((uint64_t)&v371->f0x10_32, 1);
            v378 = v371->f0x28_64 + v373;
            *(uint32_u *)v378 = *(uint32_u *)v378 | v371->f0x30_32;
            v379 = (void *)v371->f0x0_64;
            if (v379 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v379)) + v371->f0x8_32 * (uint32_t)v372));
            if (v371->f0x18_64 != 0) {
                sub_14004c030(v371, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_14641c790;
            *(uint128_u *)(((char *)((void *)v31)) + 48) = *(uint128_u *)&v367->f0x30_32;
            *(uint8_t *)(((char *)((void *)v31)) + 64) = v367->f0x40_8;
            v33 = v368;
            goto L_b373;
        case 43:
            v380 = (struct s_143546d80_33 *)a2->f0x48_64;
            v381 = a2->f0x2f0_32;
            v382 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v382 == NULL) {
                v383 = 43;
            } else {
                VCALL(v382, 0)(v382, 1);
                this->f0x48_64 = 0;
                v383 = this->f0x2f0_32;
            }
            if (v383 != v381) {
                this->f0x2f0_32 = v381;
            }
            v384 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v385 = v384->f0x20_64;
            for (;;) {
                if ((uint32_t)v385 == 0xfffffe) {
                    __trap("bp");
                }
                v386 = (uint64_t)(uint32_t)v385 << 2;
                v387 = (*(uint32_u *)(v384->f0x28_64 + v386) & 0xffffff) | (v385 & 0xffffffff00000000);
                v388 = atomic_cas64((uint64_t)&v384->f0x20_64, v385, v387);
                v389 = v385 == v388;
                if (v385 != v388) {
                    v385 = v389 ? v385 : v388;
                } else {
                    break;
                }
            }
            v390 = atomic_add32((uint64_t)&v384->f0x10_32, 1);
            v391 = v384->f0x28_64 + v386;
            *(uint32_u *)v391 = *(uint32_u *)v391 | v384->f0x30_32;
            v392 = (void *)v384->f0x0_64;
            if (v392 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_14641c4c0 *)(((char *)(v392)) + v384->f0x8_32 * (uint32_t)v385));
            if (v384->f0x18_64 != 0) {
                sub_14004c030(v384, v16);
            }
            ((struct class_146661d60 *)((struct class_146661d60 *)v16))->ctor_2(v380);
            v17 = v381;
            goto L_b388;
        case 44:
            v393 = (struct s_143546d80_33 *)a2->f0x48_64;
            v394 = a2->f0x2f0_32;
            v395 = (struct s_143546d80_32 *)this->f0x48_64;
            if (v395 == NULL) {
                v396 = 44;
            } else {
                VCALL(v395, 0)(v395, 1);
                this->f0x48_64 = 0;
                v396 = this->f0x2f0_32;
            }
            if (v396 != v394) {
                this->f0x2f0_32 = v394;
            }
            v397 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v398 = v397->f0x20_64;
            for (;;) {
                if ((uint32_t)v398 == 0xfffffe) {
                    __trap("bp");
                }
                v399 = (uint64_t)(uint32_t)v398 << 2;
                v400 = (*(uint32_u *)(v397->f0x28_64 + v399) & 0xffffff) | (v398 & 0xffffffff00000000);
                v401 = atomic_cas64((uint64_t)&v397->f0x20_64, v398, v400);
                v402 = v398 == v401;
                if (v398 != v401) {
                    v398 = v402 ? v398 : v401;
                } else {
                    break;
                }
            }
            v403 = atomic_add32((uint64_t)&v397->f0x10_32, 1);
            v404 = v397->f0x28_64 + v399;
            *(uint32_u *)v404 = *(uint32_u *)v404 | v397->f0x30_32;
            v405 = (void *)v397->f0x0_64;
            if (v405 == NULL) {
                __trap("bp");
            }
            v31 = ((struct class_14641c4c0 *)(((char *)(v405)) + v397->f0x8_32 * (uint32_t)v398));
            if (v397->f0x18_64 != 0) {
                sub_14004c030(v397, v31);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v31))->ctor();
            v31->f0x0_64 = (uint64_t)&g_14641c830;
            *(uint64_u *)(((char *)((void *)v31)) + 48) = v393->f0x30_64;
            v33 = v394;
            goto L_b373;
        case 45:
            this->sub_1434efef0(a2->f0x2f0_32, ((struct s_140f21460_2 *)(a2->f0x48_64))); return;
        case 46:
            sub_142c383e0(this, a2->f0x2f0_32, ((struct s_141263ce0_1 *)(a2->f0x48_64))); return;
        default:
            __unreachable();
        }
        v406 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
        v407 = v68->f0x28_64 + (v70 << 2);
        *(uint32_u *)v407 = *(uint32_u *)v407 | v68->f0x30_32;
        v408 = (void *)v68->f0x0_64;
        if (v408 == NULL) {
            __trap("bp");
        }
        v16 = ((struct class_14641c4c0 *)(((char *)(v408)) + v68->f0x8_32 * v74));
        if (v68->f0x18_64 != 0) {
            sub_14004c030(v68, v16);
        }
        ((struct class_1466e0030 *)((struct class_1466e0030 *)v16))->ctor_2(((struct s_140f21460_2 *)(v64)));
    L_b388:
        if (this->f0x48_64 != (uint64_t)v16) {
            this->f0x48_64 = (uint64_t)v16;
            this->f0x50_8 = 0;
        }
        if (v17 != 25) {
            return;
        }
        this->f0x35a_8 = 1;
        return;
    }
L_b6:
    v409 = (struct s_143546d80_32 *)this->f0x48_64;
    if (v409 == NULL) {
        return;
    }
    VCALL(v409, 0)(v409, 1);
    this->f0x48_64 = 0;
    return;
L_b373:
    if (this->f0x48_64 != (uint64_t)v31) {
        this->f0x48_64 = (uint64_t)v31;
        this->f0x50_8 = 0;
    }
    if (v33 == 25) {
        this->f0x35a_8 = 1;
        return;
    }
    return;
}

void class_14641c458::sub_143548bf0(uint32_t a2, struct s_142d72d70_0 *a3)
{
    struct s_143548bf0_32 *v1, *v11;
    struct s_143548bf0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v13;
    struct s_1450caf90_0 *v12;

    v1 = (struct s_143548bf0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_14666d4f0;
            v12 = (struct s_1450caf90_0 *)a3->f0x30_64;
            v13 = ((char *)((void *)v11)) + 48;
            *(ptr_u *)v13 = v12;
            if (v12 != NULL) {
                sub_1450caf90(v12, v13);
            }
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            if (a2 == 25) {
                this->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_1465f6200__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe9f66c05 && a2 != 0x341ef079) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1465f6200__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x341ef079;
    return a2;
}

int8_t class_14641c620__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0x91bb0598 && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c620__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x91bb0598;
    return a2;
}

struct class_14666d4f0 *class_14666d4f0::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143548d70_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    this->vt = ((struct class_14666d4f0_vtbl *)((void *)&g_14666d4f0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_14666d4f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6d7832cf) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14666d4f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6d7832cf;
    return a2;
}

int8_t class_14641c6e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc7521a3f && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14641c6e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc7521a3f;
    return a2;
}

uint64_t class_14641c6e0::vf7()
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

int8_t class_14651be90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xac23cbdf && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14651be90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac23cbdf;
    return a2;
}

struct class_14641c460 *class_14641c460::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14641c460_vtbl *)((void *)&g_14641c460));
    ((struct class_14641c458 *)((struct class_14641c458 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_1463545f8 *class_1463545f8::ctor(struct s_1403c17f0_35 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1463545f8_vtbl *)((void *)&g_1463545f8));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    if ((void *)a2 == this) {
        return this;
    }
    v1 = a2->f0x18_64;
    if (v1 == 0) {
        return this;
    }
    v2 = a2->f0x20_8;
    if (v2 != 1) {
        v3 = 0;
    } else {
        a2->f0x18_64 = 0;
        a2->f0x20_8 = 0;
        v3 = this->f0x18_64;
    }
    if (v3 != v1) {
        this->f0x18_64 = v1;
    }
    this->f0x20_8 = v2;
    return this;
}

struct class_14641c468 *class_14641c468::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void sub_143549010(struct s_140e466e0_0 *a1, uint8_t a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_143546d60(v1, a2); return;
}

struct s_14047f650_0 *sub_143549040(struct s_140e466e0_0 *a1, uint128_t a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14641c458 *)(sub_143546d30(v1, a2)));
}

struct class_1466dff80 *class_1466dff80::ctor_2()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dff80_vtbl *)((void *)&g_1466dff80));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = *(uint64_u *)&g_14a954e40;
    this->f0x68_64 = *(uint64_u *)&g_14a954e48;
    return this;
}

struct class_14641c4c0 *class_14641c4c0::ctor_3()
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor_2();
    this->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c4c0));
    this->f0x78_32 = 0;
    this->f0x70_64 = (uint64_t)&g_14666d4a8;
    this->f0x100_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x104_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10c_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 320;
    this->f0x114_8 = 1;
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    this->f0x130_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    this->f0x1b0_8 = 0;
    v4 = *(uint64_u *)&g_14a955128;
    this->f0x1c8_64 = v4;
    this->f0x1b8_64 = 0;
    this->f0x1e0_32 = 0xbf800000;
    this->f0x1d8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 288)), 0);
    v5 = ((char *)((void *)this)) + 528;
    this->f0x1f0_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v5)));
    this->f0x1f0_64 = (uint64_t)&g_1466e16d8;
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0x3f800000;
    this->f0x2d0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x4234000041a00000;
    this->f0x200_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v5)));
    this->f0x280_8 = 0;
    this->f0x298_64 = v4;
    this->f0x288_64 = 0;
    this->f0x2b0_32 = 0xbf800000;
    this->f0x2a8_32 = 0;
    this->f0x2c0_8 = 0;
    this->f0x2d0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 496)), 1);
    sub_141321fb0(this);
    return this;
}

struct class_1466e1680 *class_1466e1680::ctor_2()
{
    void *v1;

    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_3();
    v1 = ((char *)((void *)this)) + 992;
    this->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 956) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x430_64 = 0x3f00000000000000;
    this->f0x438_64 = 0;
    this->f0x428_32 = 0x40400000;
    this->f0x440_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f33333341700000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x3f80000040400000;
    this->f0x440_16 = 256;
    this->f0x442_8 = 0;
    this->f0x44c_8 = 1;
    this->f0x444_64 = 0x3f33333300000000;
    sub_141321c60(this);
    return this;
}

struct class_1466e5460 *class_1466e5460::ctor_2()
{
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_3();
    this->vt = ((struct class_1466e5460_vtbl *)((void *)&g_1466e5460));
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    sub_1411f2f40(this);
    return this;
}

struct class_1466dfb20 *class_1466dfb20::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    this->f0x58_64 = 0;
    sub_1456ea3f0(this);
    sub_14546b690(((char *)((void *)this)) + 88, a2);
    return this;
}

struct class_1466dfb20 *class_1466dfb20::ctor_2()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
    this->f0x58_64 = 0;
    sub_1456ea3f0(this);
    return this;
}

struct class_1465f61a0 *class_1465f61a0::ctor(struct s_140007b80_0 *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint128_t local_28;

    local_28 = 0;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_28);
    this->vt = ((struct class_1465f61a0_vtbl *)((void *)&g_1465f61a0));
    this->f0x310_32 = 0;
    sub_143549500(this);
    v1 = *(uint32_u *)a3;
    this->f0x310_32 = v1;
    if (v1 >= 1) {
        v2 = ((char *)(a3)) + 16;
        v3 = ((char *)((void *)this)) + 800;
        v4 = (int64_t)v1 << 4;
        v5 = 0;
        do {
            *(uint128_t *)(((char *)(v3)) + v5) = *(uint128_t *)(((char *)(v2)) + v5);
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    return this;
}

void sub_143549500(struct class_1465f61a0 *a1)
{
    a1->f0x3ac_32 = 0;
    a1->f0x3a8_8 = 0;
    a1->f0x3a0_64 = 0x3f0000003f000000;
    return;
}

struct class_146672c60 *class_146672c60::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_28;

    local_28 = 0;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_28);
    this->vt = ((struct class_146672c60_vtbl *)((void *)&g_146672c60));
    this->f0x74_32 = 0;
    this->f0x78_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 120);
    }
    sub_142347370(this);
    return this;
}

struct class_1466631a0 *class_1466631a0::ctor(struct s_140007b80_0 *a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_38);
    this->vt = ((struct class_1466631a0_vtbl *)((void *)&g_1466631a0));
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_8 = v1;
    sub_143549600(this);
    this->f0x2f4_32 = as_u32(a4);
    return this;
}

void sub_143549600(struct class_1466631a0 *a1)
{
    a1->f0x314_32 = 0xbf800000;
    a1->f0x310_8 = 1;
    return;
}

struct class_14641c680 *class_14641c680::ctor(struct s_140007b80_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    local_28 = *(uint128_t *)a3;
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, &local_28, a4, v1);
    this->vt = ((struct class_14641c680_vtbl *)((void *)&g_14641c680));
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_8 = v2;
    return this;
}

struct class_146663140 *class_146663140::ctor(struct s_140007b80_0 *a2, struct s_1401013c0_1 *a3, uint128_t a4)
{
    uint8_t local_48[16];

    sub_144fa06a0(a3, local_48);
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, local_48, a4, 0);
    this->vt = ((struct class_146663140_vtbl *)((void *)&g_146663140));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 816)), ((struct s_1404e9720_34 *)(a3)));
    sub_143549700(this);
    return this;
}

void sub_143549700(struct class_146663140 *a1)
{
    a1->f0x310_8 = 0;
    return;
}

struct class_1465f6300 *class_1465f6300::ctor(struct s_140007b80_0 *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_28;

    v1 = a6;
    v2 = a5;
    local_28 = *(uint128_t *)a3;
    ((struct class_1466631a0 *)((struct class_1466631a0 *)this))->ctor(a2, &local_28, a4, v2);
    this->vt = ((struct class_1465f6300_vtbl *)((void *)&g_1465f6300));
    this->f0x330_32 = v1;
    return this;
}

struct class_14651be90 *class_14651be90::ctor(struct s_140007b80_0 *a2, void *a3, void *a4)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_28);
    this->vt = ((struct class_14651be90_vtbl *)((void *)&g_14651be90));
    *(uint128_t *)(((char *)((void *)this)) + 784) = *(uint128_t *)a3;
    return this;
}

struct class_1465f6200 *class_1465f6200::ctor(struct s_140007b80_0 *a2, void *a3, uint8_t a4)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1465f6200_vtbl *)((void *)&g_1465f6200));
    this->f0x70_8 = a4;
    return this;
}

struct class_1466cc9d0 *class_1466cc9d0::ctor()
{
    void *v1;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1466cc9d0_vtbl *)((void *)&g_1466cc9d0));
    this->f0x34_64 = 0xbf800000bf800000;
    this->f0x3c_32 = 0xbf800000;
    this->f0x40_8 = 1;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 192)));
    this->f0x11c_64 = 0xffffffffffffffff;
    sub_142caa3f0(((struct s_142caa3f0_0 *)(v1)));
    return this;
}

struct class_14641c790 *class_14641c790::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c790_vtbl *)((void *)&g_14641c790));
    this->f0x30_32 = a2;
    this->f0x34_32 = a3;
    this->f0x38_32 = a4;
    this->f0x3c_32 = v1;
    this->f0x40_8 = 0;
    return this;
}

struct class_14641c7e0 *class_14641c7e0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c7e0_vtbl *)((void *)&g_14641c7e0));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xffffffff;
    this->f0x40_8 = 0;
    return this;
}

struct class_14666d4f0 *class_14666d4f0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14666d4f0_vtbl *)((void *)&g_14666d4f0));
    this->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 48);
    }
    return this;
}

struct class_14641c830 *class_14641c830::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c830_vtbl *)((void *)&g_14641c830));
    this->f0x30_8 = this->f0x30_8 & 0xf8;
    this->f0x34_32 = 0xbf800000;
    return this;
}
