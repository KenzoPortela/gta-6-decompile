#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442f36b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190d6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d463e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6390.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/weapons/weapons_1442f3630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"
#include "americas/src/sub_story/game/text/text_14599c7c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e09c0.h"

struct class_1465ca670 *class_1465d5730::vf3()
{
    struct class_1465ca670 *v1;

    v1 = (struct class_1465ca670 *)sub_144f97130(224);
    if (v1 != NULL) {
        ((struct class_1465ca670 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca670 *class_1465ca670::ctor(struct class_1465d5730 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca670_vtbl *)((void *)&g_1465ca670));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 165) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x4000000000000000;
    this->f0xd8_8 = 0;
    return this;
}

int8_t class_1465ca670__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xd43924b2);
}

void *class_1465ca670__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd43924b2;
    return a2;
}

struct class_1465ca670 *class_1465ca670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int32_t class_1465ca670::vf5(uint64_t a2, struct s_1442f37d0_2 *a3)
{
    struct class_1465ca670 *self = this;
    struct s_1442f37d0_32 *v1;
    struct s_1442f37d0_35 *v2;
    struct s_1442f37d0_36 *v3;
    uint32_t v4, v10, v14, v17, v18, v22, v26, v29, v31, v33, v35, v36, v39, v41, v42, v43, v46, v49,
        v52, v56, v58, v67, v69, v70, v72, v74, v75, v101, v103, v105, v106, v107, v115, v123, v255, v410,
        v420, v422, v423, v431, v434, v437, v438, v474, v475, v477, v478, v481, v482;
    void *v5, *v11, *v19, *v27, *v32, *v37, *v40, *v44, *v51, *v53, *v54, *v55, *v59, *v60, *v61, *v62,
        *v65, *v66, *v76, *v77, *v78, *v86, *v97, *v118, *v250, *v253, *v254, *v385, *v411, *v412, *v436,
        *v439, *v465;
    uint64_t v6, v7, v12, v13, v15, v20, v24, v25, v28, v50, v63, v80, v108, v256, v386, v408, v409, v419,
        v426, v428, v432, v435, v440, v463, v472, v473, v476;
    struct s_1442f37d0_34 *v8;
    struct s_1442f37d0_33 *v9;
    struct s_1442f37d0_37 *v16;
    struct s_1442f37d0_38 *v21;
    struct s_1442f37d0_39 *v23;
    struct s_1442f37d0_42 *v30;
    uint128_t v34, v38, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v109, v111,
        v112, v113, v114, v116, v117, v119, v120, v121, v122, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v239, v244, v245, v248, v251, v252, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v356, v357, v360, v361, v362, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v413, v415, v416, v443,
        v444, v445, v446, v449, v450, v453, v455, v456, v466, v468, v469, v470, v471;
    struct class_14655f2f0 *v45, *v68, *v96;
    struct s_1442f37d0_44 *v47, *v71, *v73, *v102, *v104;
    struct s_1442f37d0_45 *v48;
    struct s_1442f37d0_43 *v57;
    struct s_140c05810_0 *v64;
    struct s_1442f37d0_46 *v79;
    struct s_140217560_1 *v98;
    bool v99, v433;
    struct s_1442f37d0_47 *v100;
    int8_t v110, v124, v246, v249, v414, v430;
    float v237, v238, v240, v241, v242, v243, v358, v359, v363, v364, v417, v418, v447, v448, v451, v452,
        v454, v457, v458, v459, v460, v461, v462, v467;
    struct s_1442f37d0_48 *v247;
    v256_t v387, v389;
    struct s_1442f37d0_49 *v388;
    struct s_144f3ea40_0 *v407;
    struct class_1463d3590 *v421;
    struct s_1442f37d0_57 *v424;
    struct class_1465d21f0 *v425;
    struct s_14017c310_0 *v427;
    struct s_1442f37d0_51 *v429;
    struct s_1442f37d0_52 *v441;
    struct s_1442f37d0_53 *v442;
    struct s_14017c310_0 *v464;
    struct class_14655f2f0 *v479;
    struct s_1442f37d0_55 *v480;
    uint32_t local_350;
    uint8_t local_34c[4];
    uint64_t local_348;
    uint32_t local_33c;
    uint64_t local_338;
    uint32_t local_32c;
    uint8_t local_328[16];
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_26c;
    uint8_t local_268[160];
    uint8_t local_1c8[128];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1442f37d0_32 *)a3->f0x40_64;
    *(uint64_u *)local_328 = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1442f37d0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442f37d0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   != 0) goto break_b18;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442f37d0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442f37d0_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (__builtin_expect(!!(v8 != NULL), 1)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   != 0) goto break_b18;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442f37d0_33 *)v9->f0x28_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return 0;
            }
        }
    }
break_b18:
    v14 = v8->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return 0;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return 0;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = (uint32_t)v15 * v16->f0x8_32;
    v21 = (struct s_1442f37d0_38 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    v22 = v21->f0x9c_32;
    v23 = (struct s_1442f37d0_39 *)sub_144dd7540(v22);
    if (v23 == NULL) {
        return 0;
    }
    if ((v23->f0x570_8 & 0x40) != 0) {
        return 1;
    }
    local_348 = (uint64_t)v23;
    v24 = sub_144da10f0(v22);
    local_2f0 = v24;
    if (v24 == 0) {
        return 0;
    }
    local_338 = (uint64_t)v21;
    v25 = ((uint64_t)(sub_144d9f7c0(v22)));
    local_2e8 = v25;
    if (v25 == 0) {
        return 0;
    }
    v26 = *(uint32_u *)(*(uint64_u *)local_328 + 340);
    if (v26 != 0) {
        v27 = *(ptr_u *)(*(uint64_u *)local_328 + 344);
        v28 = ((uint64_t)v26 << 4) + (uint64_t)v27;
        do {
            v29 = *(uint32_u *)v27;
            if (v29 == 0) goto L_b40;
            v30 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v31 = v30->f0x20_32;
            if (v31 == 0) goto L_b40;
            v32 = (void *)v30->f0x28_64;
            v33 = v31 - 1;
            v34 = (uint8_t)v29 & 0x7f;
            v35 = v29 >> 7;
            for (;;) {
                v36 = v35 & v33;
                v37 = ((char *)(v32)) + (uint64_t)v36 * 272;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(((char *)(v40)) + (v42 << 4)) != v29) goto continue_1442f3a84;
                        v43 = (v36 << 4) | v42;
                        if (v43 == -1) goto L_b40;
                        v44 = ((char *)(v27)) + 8;
                        v45 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v32)) + (uint64_t)(v43 >> 4) * 272 + ((v42 & 0xf) << 4) + 20)), v44);
                        if (v45 == NULL) goto L_b40;
                        v46 = atomic_add32((uint64_t)&v45->f0x10_32, 1);
                        v47 = (struct s_1442f37d0_44 *)v45->f0x18_64;
                        v48 = (struct s_1442f37d0_45 *)local_2f0;
                        if (v47 != NULL) {
                            v49 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                        }
                        v50 = *(uint32_u *)v27;
                        v51 = ((char *)((void *)self)) + 144;
                        local_300 = 0;
                        local_33c = 0;
                        local_2f8 = v50;
                        v52 = *(uint32_u *)v44;
                        v53 = ((char *)((void *)self)) + 96;
                        *(uint64_u *)v53 = 0x3f800000;
                        *(uint64_u *)(((char *)(v53)) + 8) = 0;
                        local_350 = v52;
                        local_318 = (uint64_t)v53;
                        v54 = ((char *)((void *)self)) + 112;
                        local_308 = (uint64_t)v54;
                        v55 = ((char *)((void *)self)) + 128;
                        local_310 = (uint64_t)v55;
                        *(uint64_u *)v54 = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v54)) + 8) = 0;
                        *(uint64_u *)v55 = 0;
                        *(uint64_u *)(((char *)(v55)) + 8) = 0x3f800000;
                        *(uint128_t *)v51 = 0;
                        goto L_b66;
                    continue_1442f3a84:
                        v56 = (v41 - 1) & v41;
                        v41 = v56;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
        L_b40:
            v27 = ((char *)(v27)) + 16;
        } while ((uint64_t)v27 != v28);
    }
    v57 = ((struct s_140b5f470_1 *)(*(ptr_u *)local_328));
    v58 = v57->f0x1a4_32;
    if (v58 == 0) {
        v59 = ((char *)((void *)self)) + 96;
        v48 = (struct s_1442f37d0_45 *)local_2f0;
        v51 = ((char *)((void *)self)) + 144;
        local_300 = 0;
        local_33c = 0;
        local_2f8 = 0;
        local_350 = 0;
        local_318 = (uint64_t)v59;
        v60 = ((char *)((void *)self)) + 112;
        local_308 = (uint64_t)v60;
        v61 = ((char *)((void *)self)) + 128;
        local_310 = (uint64_t)v61;
        *(uint32_u *)local_34c = ((uint64_t)v61 & 0xffffffffffffff00) | 1;
        *(uint64_u *)v59 = 0x3f800000;
        *(uint64_u *)(((char *)(v59)) + 8) = 0;
        *(uint64_u *)v60 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v60)) + 8) = 0;
        *(uint64_u *)v61 = 0;
        *(uint64_u *)(((char *)(v61)) + 8) = 0x3f800000;
        *(uint128_t *)v51 = 0;
        v45 = NULL;
        goto L_b69;
    }
    v62 = (void *)v57->f0x1a8_64;
    local_300 = 0;
    local_33c = 0;
    v63 = ((uint64_t)v58 << 4) + (uint64_t)v62;
    v45 = NULL;
    do {
        v64 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)v62);
        if (v64 == NULL) goto continue_b60;
        v65 = ((char *)(v62)) + 8;
        v66 = (void *)sub_140c05810(v64, *(uint32_u *)v65, 1);
        if (v66 == NULL) goto continue_b60;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v66, 36))(v66)   == 0) goto continue_b60;
        v67 = 0;
        for (;;) {
            v68 = (struct class_14655f2f0 *)VCALL(v66, 37)(v66, v67);
            if (v68 != NULL) break;
            v69 = v67 + 1;
            if (v69 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v66, 36))(v66)) goto continue_b60;
            v67 = v69;
        }
        if (v45 == v68) {
            v68 = v45;
        } else {
            v70 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
            v71 = (struct s_1442f37d0_44 *)v68->f0x18_64;
            if (v71 != NULL) {
                v72 = atomic_add32((uint64_t)&v71->f0x10_32, 1);
            }
            if (v45 != NULL) {
                v73 = (struct s_1442f37d0_44 *)v45->f0x18_64;
                v74 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                if (v74 == 1) {
                    v45->vt->vf0_deleting_dtor(v45, 1);
                }
                if (v73 != NULL) {
                    v75 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
                    if (v75 == 1) {
                        VCALL(v73, 0)(v73, 1);
                    }
                }
            }
        }
        local_33c = *(uint32_u *)v62;
        local_300 = *(uint32_u *)v65;
        v45 = v68;
    continue_b60:
        v62 = ((char *)(v62)) + 16;
    } while ((uint64_t)v62 != v63);
    v48 = (struct s_1442f37d0_45 *)local_2f0;
    v76 = ((char *)((void *)self)) + 96;
    v51 = ((char *)((void *)self)) + 144;
    local_318 = (uint64_t)v76;
    v77 = ((char *)((void *)self)) + 112;
    local_308 = (uint64_t)v77;
    v78 = ((char *)((void *)self)) + 128;
    local_310 = (uint64_t)v78;
    *(uint64_u *)v76 = 0x3f800000;
    *(uint64_u *)(((char *)(v76)) + 8) = 0;
    *(uint64_u *)v77 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v77)) + 8) = 0;
    *(uint64_u *)v78 = 0;
    *(uint64_u *)(((char *)(v78)) + 8) = 0x3f800000;
    *(uint128_t *)v51 = 0;
    if (v45 == NULL) {
        local_2f8 = 0;
        local_350 = 0;
        *(uint32_u *)local_34c = ((uint64_t)v78 & 0xffffffffffffff00) | 1;
        v45 = NULL;
        goto L_b69;
    }
    local_2f8 = 0;
    local_350 = 0;
L_b66:
    v79 = ((struct s_14023e6f0_38 *)(*(ptr_u *)local_328));
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[12] = 0x3f800000;
    *(uint64_u *)&local_268[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[40] = 0x3f8000003f800000;
    v80 = sub_1416da220(v79->f0x2e0_32);
    sub_14081b300(v45, ((struct s_140380920_0 *)(((char *)((void *)v79)) + 656)), (uint32_t)v80, ((void *)(__noarg)), ((uint64_t)(local_268)));
    v81 = *(uint128_t *)local_268;
    v82 = *(uint32_u *)&local_268[12];
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = *(uint128_t *)&local_268[32];
    v85 = *(uint128_t *)&local_268[16];
    v86 = (void *)local_318;
    *(uint32_u *)local_34c = 0;
    v87 = v_fadd32x4(v81, v81);
    v88 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
    v89 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
    v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v91 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v92 = v_fmuladd32x4(v89, v87, v_fmul32x4(v90, v83));
    v93 = v_fmuladd32x4(v_fneg32x4(v83), v91, v_fmul32x4(v88, v87));
    v94 = v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v86 = v_fmul32x4(v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3), v84);
    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_308 = v_fmul32x4(v_shuffle32x4(v92, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3), v84);
    *(uint128_t *)local_310 = v_fmul32x4(v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3), v84);
    *(uint128_t *)v51 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v85);
L_b69:
    v96 = (struct class_14655f2f0 *)self->f0xa0_64;
    v97 = ((char *)(v19)) + v20;
    v98 = (struct s_140217560_1 *)local_338;
    v99 = v96 != v45;
    self->f0xd8_8 = self->f0xd8_8 | (v99 & (v96 != NULL));
    v100 = (struct s_1442f37d0_47 *)local_348;
    if (__builtin_expect(!!(v99), 0)) {
        if (*(uint8_t *)local_34c == 0) {
            v101 = atomic_add32((uint64_t)&v45->f0x10_32, 1);
            v102 = (struct s_1442f37d0_44 *)v45->f0x18_64;
            if (v102 != NULL) {
                v103 = atomic_add32((uint64_t)&v102->f0x10_32, 1);
            }
            v96 = (struct class_14655f2f0 *)self->f0xa0_64;
        }
        if (v96 != NULL) {
            v104 = (struct s_1442f37d0_44 *)v96->f0x18_64;
            v105 = atomic_add32((uint64_t)&v96->f0x10_32, 0xffffffff);
            if (v105 == 1) {
                v96->vt->vf0_deleting_dtor(v96, 1);
                v100 = (struct s_1442f37d0_47 *)local_348;
            }
            if (v104 != NULL) {
                v106 = atomic_add32((uint64_t)&v104->f0x10_32, 0xffffffff);
                if (v106 == 1) {
                    VCALL(v104, 0)(v104, 1);
                    v100 = (struct s_1442f37d0_47 *)local_348;
                }
            }
        }
        self->f0xa0_64 = (uint64_t)v45;
    }
    v107 = v100->f0x5f0_32;
    local_32c = v107;
    v108 = sub_141557430(v98, ((struct s_1400016d0_33 *)(v97)), v107);
    v109 = *(uint128_t *)(((char *)(v97)) + 96);
    v110 = v108;
    local_2d8 = *(uint128_t *)(((char *)(v97)) + 64);
    *(uint128_t *)local_328 = *(uint128_t *)(((char *)(v97)) + 80);
    v111 = *(uint128_t *)(((char *)(v97)) + 112);
    v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v113 = *(uint128_t *)&self->f0x20_32;
    local_2c8 = v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111);
    v114 = *(uint128_t *)&self->f0x30_32;
    v115 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v113), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v113)));
    if ((~(uint8_t)v115 & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v114), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v114))) & 7) == 0) {
            v116 = *(uint128_t *)&self->f0x40_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v116), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v116))) & 7) == 0) {
                v117 = *(uint128_t *)&self->f0x50_32;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v117), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v117))) & 7) == 0) {
                    v118 = (void *)local_348;
                    v119 = *(uint128_t *)(((char *)(v118)) + 1632);
                    v120 = *(uint128_t *)(((char *)(v118)) + 1648);
                    v121 = *(uint128_t *)(((char *)(v118)) + 1664);
                    v122 = *(uint128_t *)(((char *)(v118)) + 1680);
                    v123 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v119), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v119)));
                    if (__builtin_expect(!!((~(uint8_t)v123 & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v120), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v120))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v121, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v121, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v122, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v122, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0), 1)) {
                        *(uint128_t *)&self->f0x20_32 = v119;
                        *(uint128_t *)&self->f0x30_32 = v120;
                        *(uint128_t *)&self->f0x40_32 = v121;
                        *(uint128_t *)&self->f0x50_32 = v122;
                        v124 = v123;
                        v114 = v120;
                        v116 = v121;
                        v117 = v122;
                        v113 = v119;
                    } else {
                        v124 = v115;
                    }
                    if ((~v124 & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v114), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v114))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v116), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v116))) & 7) == 0) {
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v117), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v117))) & 7) == 0), 0)) {
                            sub_14096c770(local_268, ((struct s_1400016d0_33 *)(v97)), local_32c, v98, 0);
                            v125 = *(uint128_t *)local_268;
                            v126 = local_2d8;
                            v127 = *(uint128_t *)local_328;
                            v128 = *(uint128_t *)&local_268[16];
                            v129 = *(uint128_t *)&local_268[32];
                            v130 = v_fsub32x4(*(uint128_t *)&local_268[48], local_2c8);
                            v131 = v_shuffle32x4(v_fmul32x4(v126, v125), 0, 0, 1, 2, 7);
                            v132 = v_shuffle32x4(v_fmul32x4(v127, v125), 0, 0, 1, 2, 7);
                            v133 = v_shuffle32x4(v_fmul32x4(v109, v125), 0, 0, 1, 2, 7);
                            v134 = v_shuffle32x4(v_fmul32x4(v126, v128), 0, 0, 1, 2, 7);
                            v135 = v_shuffle32x4(v_fmul32x4(v127, v128), 0, 0, 1, 2, 7);
                            v136 = v_shuffle32x4(v_fmul32x4(v109, v128), 0, 0, 1, 2, 7);
                            v137 = v_shuffle32x4(v_fmul32x4(v126, v129), 0, 0, 1, 2, 7);
                            v138 = v_shuffle32x4(v_fmul32x4(v127, v129), 0, 0, 1, 2, 7);
                            v139 = v_shuffle32x4(v_fmul32x4(v109, v129), 0, 0, 1, 2, 7);
                            v140 = v_fadd32x4(v_shuffle32x4(v133, v132, 0, 2, 4, 6), v_shuffle32x4(v133, v132, 1, 3, 5, 7));
                            v141 = v_fadd32x4(v_shuffle32x4(v131, v132, 0, 2, 4, 6), v_shuffle32x4(v131, v132, 1, 3, 5, 7));
                            v142 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
                            v143 = v_fadd32x4(v_shuffle32x4(v139, v138, 0, 2, 4, 6), v_shuffle32x4(v139, v138, 1, 3, 5, 7));
                            v144 = v_shuffle32x4(v_fmul32x4(v126, v130), 0, 0, 1, 2, 7);
                            v145 = v_shuffle32x4(v_fmul32x4(v127, v130), 0, 0, 1, 2, 7);
                            v146 = v_shuffle32x4(v_fmul32x4(v109, v130), 0, 0, 1, 2, 7);
                            v113 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
                            v147 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
                            v114 = v_fadd32x4(v_shuffle32x4(v147, v142, 0, 2, 4, 6), v_shuffle32x4(v147, v142, 1, 3, 5, 7));
                            v148 = v_fadd32x4(v_shuffle32x4(v137, v138, 0, 2, 4, 6), v_shuffle32x4(v137, v138, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x20_32 = v113;
                            *(uint128_t *)&self->f0x30_32 = v114;
                            v149 = v_fadd32x4(v_shuffle32x4(v144, v145, 0, 2, 4, 6), v_shuffle32x4(v144, v145, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x40_32 = v_fadd32x4(v_shuffle32x4(v148, v143, 0, 2, 4, 6), v_shuffle32x4(v148, v143, 1, 3, 5, 7));
                            v150 = v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7));
                            *(uint128_t *)&self->f0x50_32 = v_fadd32x4(v_shuffle32x4(v149, v150, 0, 2, 4, 6), v_shuffle32x4(v149, v150, 1, 3, 5, 7));
                        }
                    }
                }
            }
        }
    }
    v151 = local_2d8;
    v152 = *(uint128_t *)local_328;
    v153 = (uint32_t)v114;
    v154 = self->f0x48_32;
    *(uint128_t *)local_2b8 = v109;
    v155 = self->f0x44_32;
    v156 = v_fmuladd32x4(v109, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v151)));
    v157 = self->f0x40_32;
    v158 = v_fmuladd32x4(v109, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v152, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v151)));
    v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = rsqrtps(v161);
    v163 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v158);
    v164 = v_shuffle32x4(v163, v163, 2, 0, 5, 7);
    v165 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
    v166 = (uint32_t)v163;
    v167 = v_fmuladd32x4(v_fneg32x4(v165), v_shuffle32x4(v156, v156, 2, 0, 5, 7), v_fmul32x4(v164, v_shuffle32x4(v156, v156, 1, 2, 4, 7)));
    v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
    v171 = rsqrtps(v170);
    v172 = v_fmul32x4(v167, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171));
    v173 = v_shuffle32x4(v172, v172, 2, 2, 6, 6);
    v174 = v_fmuladd32x4(v_fneg32x4(v164), v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v165, v_shuffle32x4(v172, v172, 2, 0, 5, 7)));
    v175 = rcpps(v173);
    v176 = v_fmuladd32x4(v_fmuladd32x4(v173, v175, u128(0xbf800000bf800000, 0xbf800000bf800000)), v175, v_fneg32x4(v175));
    v177 = (uint32_t)v174;
    v178 = v_fmuladd32x4(v_fneg32x4(v172), v172, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v179 = rsqrtps(v178);
    v180 = v173 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_268[144] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_268[152] = 0x7fffffff7fffffff;
    v181 = v_fcmp_ugt32x4(v_fadd32x4(v180, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v180));
    v182 = v_select32x4(v181, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v178), v163, 1, 3), v_shuffle64x2(v163, v172, 1, 2), 2, 0, 6, 4), v_fmul32x4(v176, v_shuffle32x4(v166, v166, 0, 0, 0, 0)));
    *(uint128_t *)local_298 = v181;
    v183 = rcpps(v182);
    *(uint64_u *)&local_268[128] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_268[136] = 0x3fc90fdb3fc90fdb;
    v184 = v_select32x4(v181, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v174, v172, 1, 3), v172, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v176, v_shuffle32x4(v177, v177, 0, 0, 0, 0)));
    v185 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), v184);
    v186 = rcpps(v185);
    v187 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v185 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v188 = v_select32x4(v187, v_fmuladd32x4(v_fmuladd32x4(v185, v186, u128(0xbf800000bf800000, 0xbf800000bf800000)), v186, v_fneg32x4(v186)), v185);
    v189 = v_fmul32x4(v188, v188);
    v190 = v_fmul32x4(v189, v189);
    v191 = v_fmuladd32x4(v_fmul32x4(v188, v_fmul32x4(v190, v190)), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v188, v189), v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v188, v187 & ((v185 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v192 = v182 ^ u128(0x8000000080000000, 0x8000000080000000);
    v193 = local_2d8;
    v194 = *(uint128_t *)local_328;
    v195 = (uint32_t)v113;
    *(uint128_t *)local_2a8 = v_select32x4(v_fcmp_oeq32x4(v182, v192), v_select32x4(v_fcmp_olt32x4(0, v184), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v182, v192), v_fadd32x4(v191, v_select32x4(v_fcmp_olt32x4(v184, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v191));
    v196 = self->f0x54_32;
    v197 = self->f0x50_32;
    v198 = v_fmuladd32x4(v194, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v197, v197, 0, 0, 0, 0), local_2c8));
    v199 = self->f0x58_32;
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v109, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v194, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v193, v_shuffle32x4(v195, v195, 0, 0, 0, 0))));
    *(uint128_t *)&local_1c8[16] = v156;
    *(uint128_t *)&local_1c8[32] = v158;
    *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v109, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v198);
    v200 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
    v204 = rsqrtps(v203);
    v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
    v206 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v207 = v_shuffle32x4(v205, v205, 2, 0, 5, 7);
    v208 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
    v209 = v_fmuladd32x4(v_fneg32x4(v208), v_shuffle32x4(v206, v206, 2, 0, 5, 7), v_fmul32x4(v207, v_shuffle32x4(v206, v206, 1, 2, 4, 7)));
    v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
    v213 = rsqrtps(v212);
    v214 = (uint32_t)v205;
    v215 = v_fmul32x4(v209, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213));
    v216 = v_fmuladd32x4(v_fneg32x4(v207), v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 7), v208));
    v217 = v_shuffle32x4(v215, v215, 2, 2, 6, 6);
    v218 = rcpps(v217);
    v219 = v_fmuladd32x4(v_fmuladd32x4(v217, v218, u128(0xbf800000bf800000, 0xbf800000bf800000)), v218, v_fneg32x4(v218));
    v220 = (uint32_t)v216;
    v221 = v_fmuladd32x4(v_fneg32x4(v215), v215, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v222 = rsqrtps(v221);
    v223 = v217 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v224 = v_fcmp_ugt32x4(v_fadd32x4(v223, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v223, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v225 = v_select32x4(v224, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v221) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v221), v205, 1, 3), v_shuffle64x2(v205, v215, 1, 2), 2, 0, 6, 4), v_fmul32x4(v219, v_shuffle32x4(v214, v214, 0, 0, 0, 0)));
    v226 = v_select32x4(v224, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v216, v215, 1, 3), v215, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v219, v_shuffle32x4(v220, v220, 0, 0, 0, 0)));
    v227 = rcpps(v225);
    v228 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v225, v227, u128(0xbf800000bf800000, 0xbf800000bf800000))), v227, v227), v226);
    v229 = rcpps(v228);
    v230 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v228 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v231 = v_select32x4(v230, v_fmuladd32x4(v_fmuladd32x4(v228, v229, u128(0xbf800000bf800000, 0xbf800000bf800000)), v229, v_fneg32x4(v229)), v228);
    v232 = v_fmul32x4(v231, v231);
    v233 = v_fmul32x4(v232, v232);
    v234 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
    v235 = v_fmuladd32x4(v_fmul32x4(v231, v_fmul32x4(v233, v233)), v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v231, v232), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v231, v230 & ((v228 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v236 = v_fsub32x4(v224 & v_select32x4(v_fcmp_oeq32x4(v225, v234), v_select32x4(v_fcmp_olt32x4(0, v226), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v225, v234), v_fadd32x4(v235, v_select32x4(v_fcmp_olt32x4(v226, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v235)), *(uint128_t *)local_2a8 & *(uint128_u *)local_298);
    v237 = as_f32((uint32_t)v_shuffle64x2(v236, v236, 1, 2));
    v238 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v237), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v239 = fmodf(v238 + v237, 6.2831855f);
    v240 = as_f32((uint32_t)v239) - v238;
    v241 = as_f32((uint32_t)v_select32x4(insert128(v239, (uint32_t)-(int32_t)(v240 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v239, as_u32(v240), 0, 32)));
    v242 = f32_max_x86(as_f32(as_u32(v241) ^ 0x80000000), v241) * 57.295776f;
    if (!(v242 > 45.0f)) {
        local_f8 = *(uint128_t *)(((char *)((void *)v98)) + 112);
        sub_144dc3790(&local_f8, local_268);
        v243 = *(float_u *)&g_14a95197c;
        v244 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)&local_1c8[48]);
        v245 = v_fmul32x4(v244, v244);
        v246 = v243 * v243 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)));
    } else {
        v246 = 0;
    }
    v247 = (struct s_1442f37d0_48 *)((struct class_1465d5730 *)(self->f0x8_64))->sub_1442f5d10(*(uint8_t *)(((char *)(v97)) + 48), *(uint8_t *)(((char *)(v97)) + 250));
    v248 = *(uint128_t *)local_2b8;
    v249 = v247->f0x8_8;
    *(ptr_u *)local_298 = v247;
    if (v249 == 1) {
        if ((v246 | *(uint8_t *)local_34c | ((uint8_t)v108 ^ 1)) == 0 && (self->f0xd8_8 & 1) == 0) {
            v250 = (void *)local_318;
            local_2dc = as_u32(v242);
            v251 = local_2d8;
            v252 = *(uint128_t *)local_328;
            *(uint8_t *)local_2a8 = v108;
            v253 = (void *)local_308;
            v254 = (void *)local_310;
            v255 = local_32c;
            v256 = local_338;
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_268 = 0x3f800000;
            *(uint32_u *)&local_268[20] = 0x3f800000;
            *(uint32_u *)&local_268[40] = 0x3f800000;
            v257 = *(uint128_t *)v51;
            local_280 = (uint64_t)&self->f0x20_32;
            v258 = v_fsub32x4(v257, local_2c8);
            v259 = *(uint128_t *)v250;
            v260 = *(uint128_t *)v253;
            v261 = v_shuffle32x4(v_fmul32x4(v259, v251), 0, 0, 1, 2, 7);
            v262 = v_shuffle32x4(v_fmul32x4(v259, v252), 0, 0, 1, 2, 7);
            v263 = v_shuffle32x4(v_fmul32x4(v248, v259), 0, 0, 1, 2, 7);
            v264 = v_fadd32x4(v_shuffle32x4(v263, v262, 0, 2, 4, 6), v_shuffle32x4(v263, v262, 1, 3, 5, 7));
            v265 = v_fadd32x4(v_shuffle32x4(v261, v262, 0, 2, 4, 6), v_shuffle32x4(v261, v262, 1, 3, 5, 7));
            v266 = v_shuffle32x4(v_fmul32x4(v260, v251), 0, 0, 1, 2, 7);
            v267 = *(uint128_t *)v254;
            *(uint128_t *)local_268 = v_fadd32x4(v_shuffle32x4(v265, v264, 0, 2, 4, 6), v_shuffle32x4(v265, v264, 1, 3, 5, 7));
            v268 = v_shuffle32x4(v_fmul32x4(v260, v252), 0, 0, 1, 2, 7);
            v269 = v_shuffle32x4(v_fmul32x4(v248, v260), 0, 0, 1, 2, 7);
            v270 = v_fadd32x4(v_shuffle32x4(v269, v268, 0, 2, 4, 6), v_shuffle32x4(v269, v268, 1, 3, 5, 7));
            v271 = v_fadd32x4(v_shuffle32x4(v266, v268, 0, 2, 4, 6), v_shuffle32x4(v266, v268, 1, 3, 5, 7));
            v272 = v_shuffle32x4(v_fmul32x4(v267, v251), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_268[16] = v_fadd32x4(v_shuffle32x4(v271, v270, 0, 2, 4, 6), v_shuffle32x4(v271, v270, 1, 3, 5, 7));
            v273 = v_shuffle32x4(v_fmul32x4(v267, v252), 0, 0, 1, 2, 7);
            v274 = v_shuffle32x4(v_fmul32x4(v248, v267), 0, 0, 1, 2, 7);
            v275 = v_fadd32x4(v_shuffle32x4(v274, v273, 0, 2, 4, 6), v_shuffle32x4(v274, v273, 1, 3, 5, 7));
            v276 = v_fadd32x4(v_shuffle32x4(v272, v273, 0, 2, 4, 6), v_shuffle32x4(v272, v273, 1, 3, 5, 7));
            v277 = v_shuffle32x4(v_fmul32x4(v258, v251), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_268[32] = v_fadd32x4(v_shuffle32x4(v276, v275, 0, 2, 4, 6), v_shuffle32x4(v276, v275, 1, 3, 5, 7));
            v278 = v_shuffle32x4(v_fmul32x4(v258, v252), 0, 0, 1, 2, 7);
            v279 = v_shuffle32x4(v_fmul32x4(v248, v258), 0, 0, 1, 2, 7);
            v280 = v_fadd32x4(v_shuffle32x4(v279, v278, 0, 2, 4, 6), v_shuffle32x4(v279, v278, 1, 3, 5, 7));
            v281 = v_fadd32x4(v_shuffle32x4(v277, v278, 0, 2, 4, 6), v_shuffle32x4(v277, v278, 1, 3, 5, 7));
            *(uint128_t *)&local_268[48] = v_fadd32x4(v_shuffle32x4(v281, v280, 0, 2, 4, 6), v_shuffle32x4(v281, v280, 1, 3, 5, 7));
            sub_14096c770(local_148, ((struct s_1400016d0_33 *)(v97)), v255, ((void *)(v256)), 0);
            v282 = *(uint128_t *)&local_148[32];
            *(uint128_t *)&local_1c8[80] = v282;
            v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
            v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
            v286 = rsqrtps(v285);
            v287 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v286, v286), v285), u128(0x3f0000003f000000, 0x3f0000003f000000)), v286, v286), v282);
            v288 = *(uint128_t *)&local_148[16];
            v289 = v_shuffle32x4(v287, v287, 2, 0, 5, 7);
            v290 = v_shuffle32x4(v287, v287, 1, 2, 4, 7);
            *(uint128_t *)&local_1c8[64] = v288;
            v291 = v_fmuladd32x4(v_fneg32x4(v290), v_shuffle32x4(v288, v288, 2, 0, 5, 7), v_fmul32x4(v289, v_shuffle32x4(v288, v288, 1, 2, 4, 7)));
            v292 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
            v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
            v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
            v295 = rsqrtps(v294);
            v296 = (uint32_t)v287;
            v297 = v_fmul32x4(v291, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v295, v295), v294), u128(0x3f0000003f000000, 0x3f0000003f000000)), v295, v295));
            v298 = v_fmuladd32x4(v_fneg32x4(v289), v_shuffle32x4(v297, v297, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v297, v297, 2, 0, 5, 7), v290));
            v299 = v_shuffle32x4(v297, v297, 2, 2, 6, 6);
            v300 = rcpps(v299);
            v301 = v_fmuladd32x4(v_fmuladd32x4(v299, v300, u128(0xbf800000bf800000, 0xbf800000bf800000)), v300, v_fneg32x4(v300));
            v302 = (uint32_t)v298;
            v303 = v_fmuladd32x4(v_fneg32x4(v297), v297, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v304 = rsqrtps(v303);
            v305 = *(uint128_t *)&local_268[144];
            v306 = v299 & v305;
            v307 = v_fcmp_ugt32x4(v_fadd32x4(v306, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v306, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v308 = v_select32x4(v307, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v303) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v303), v287, 1, 3), v_shuffle64x2(v287, v297, 1, 2), 2, 0, 6, 4), v_fmul32x4(v301, v_shuffle32x4(v296, v296, 0, 0, 0, 0)));
            *(uint128_t *)&local_1c8[112] = v307;
            v309 = v_select32x4(v307, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v298, v297, 1, 3), v297, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), v301));
            v310 = rcpps(v308);
            v311 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v308, v310, u128(0xbf800000bf800000, 0xbf800000bf800000))), v310, v310), v309);
            v312 = rcpps(v311);
            v313 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v311 & v305);
            v314 = v_select32x4(v313, v_fmuladd32x4(v_fmuladd32x4(v311, v312, u128(0xbf800000bf800000, 0xbf800000bf800000)), v312, v_fneg32x4(v312)), v311);
            v315 = v_fmul32x4(v314, v314);
            v316 = v_fmul32x4(v315, v315);
            v317 = v308 ^ u128(0x8000000080000000, 0x8000000080000000);
            v318 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v316, v316), v314), v_fmuladd32x4(v315, v_fmuladd32x4(v315, v_fmuladd32x4(v315, v_fmuladd32x4(v315, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v315, v314), v_fmuladd32x4(v315, v_fmuladd32x4(v315, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v313 & ((v311 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[128]), v314)));
            v319 = *(uint128_t *)v254;
            *(uint128_t *)&local_1c8[96] = v_select32x4(v_fcmp_oeq32x4(v308, v317), v_select32x4(v_fcmp_olt32x4(0, v309), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v308, v317), v_fadd32x4(v318, v_select32x4(v_fcmp_olt32x4(v309, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v318));
            v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
            v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
            v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
            v323 = rsqrtps(v322);
            v324 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323), v319);
            v325 = *(uint128_t *)v253;
            v326 = v_shuffle32x4(v324, v324, 2, 0, 5, 7);
            v327 = v_shuffle32x4(v324, v324, 1, 2, 4, 7);
            v328 = v_fmuladd32x4(v_fneg32x4(v327), v_shuffle32x4(v325, v325, 2, 0, 5, 7), v_fmul32x4(v326, v_shuffle32x4(v325, v325, 1, 2, 4, 7)));
            v329 = v_shuffle32x4(v_fmul32x4(v328, v328), 0, 0, 1, 2, 7);
            v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
            v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
            v332 = rsqrtps(v331);
            v333 = (uint32_t)v324;
            v334 = v_fmul32x4(v328, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v332, v332), v331), u128(0x3f0000003f000000, 0x3f0000003f000000)), v332, v332));
            v335 = v_fmuladd32x4(v_fneg32x4(v326), v_shuffle32x4(v334, v334, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v334, v334, 2, 0, 5, 7), v327));
            v336 = v_shuffle32x4(v334, v334, 2, 2, 6, 6);
            v337 = rcpps(v336);
            v338 = v_fmuladd32x4(v_fmuladd32x4(v336, v337, u128(0xbf800000bf800000, 0xbf800000bf800000)), v337, v_fneg32x4(v337));
            v339 = (uint32_t)v335;
            v340 = v_fmuladd32x4(v_fneg32x4(v334), v334, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v341 = rsqrtps(v340);
            v248 = *(uint128_t *)local_2b8;
            v342 = *(uint128_t *)&local_268[144];
            v343 = v336 & v342;
            v344 = v_fcmp_ugt32x4(v_fadd32x4(v343, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v343));
            v345 = v_select32x4(v344, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v341, v341), v340), u128(0x3f0000003f000000, 0x3f0000003f000000)), v341, v341), v340) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v340), v324, 1, 3), v_shuffle64x2(v324, v334, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v333, v333, 0, 0, 0, 0), v338));
            v346 = v_select32x4(v344, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v335, v334, 1, 3), v334, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), v338));
            v347 = rcpps(v345);
            v348 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v345, v347, u128(0xbf800000bf800000, 0xbf800000bf800000))), v347, v347), v346);
            v349 = rcpps(v348);
            v350 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v348 & v342);
            v351 = v_select32x4(v350, v_fmuladd32x4(v_fmuladd32x4(v348, v349, u128(0xbf800000bf800000, 0xbf800000bf800000)), v349, v_fneg32x4(v349)), v348);
            v352 = v_fmul32x4(v351, v351);
            v353 = v_fmul32x4(v352, v352);
            v354 = v345 ^ u128(0x8000000080000000, 0x8000000080000000);
            v355 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v353, v353), v351), v_fmuladd32x4(v352, v_fmuladd32x4(v352, v_fmuladd32x4(v352, v_fmuladd32x4(v352, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v352, v351), v_fmuladd32x4(v352, v_fmuladd32x4(v352, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v350 & ((v348 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[128]), v351)));
            v356 = *(uint128_t *)&local_148[48];
            v357 = v_fsub32x4(v344 & v_select32x4(v_fcmp_oeq32x4(v345, v354), v_select32x4(v_fcmp_olt32x4(0, v346), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v345, v354), v_fadd32x4(v355, v_select32x4(v_fcmp_olt32x4(v346, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v355)), *(uint128_t *)&local_1c8[96] & *(uint128_u *)&local_1c8[112]);
            v358 = as_f32((uint32_t)v_shuffle64x2(v357, v357, 1, 2));
            v359 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v358), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v360 = fmodf(v359 + v358, 6.2831855f);
            v361 = v_shuffle32x4(v_fmul32x4(v248, v_fsub32x4(v356, local_2c8)), 0, 0, 1, 2, 7);
            v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
            if (!(as_f32(local_2dc) > 45.0f) && (v363 = as_f32((uint32_t)v360) - v359, v364 = as_f32((uint32_t)v_select32x4(insert128(v360, (uint32_t)-(int32_t)(v363 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v360, as_u32(v363), 0, 32))), !(f32_max_x86(as_f32(as_u32(v364) ^ 0x80000000), v364) * 57.295776f > 45.0f))) {
                v365 = *(uint128_t *)&local_1c8[80];
                v366 = local_2d8;
                v367 = *(uint128_t *)local_328;
                v368 = *(uint128_t *)&local_1c8[64];
                v369 = v_shuffle32x4(v_fmul32x4(v365, v366), 0, 0, 1, 2, 7);
                v370 = v_shuffle32x4(v_fmul32x4(v365, v367), 0, 0, 1, 2, 7);
                v371 = v_shuffle32x4(v_fmul32x4(v248, v365), 0, 0, 1, 2, 7);
                v372 = v_fadd32x4(v_shuffle32x4(v371, v370, 0, 2, 4, 6), v_shuffle32x4(v371, v370, 1, 3, 5, 7));
                v373 = v_fadd32x4(v_shuffle32x4(v369, v370, 0, 2, 4, 6), v_shuffle32x4(v369, v370, 1, 3, 5, 7));
                v374 = v_shuffle32x4(v_fmul32x4(v248, v368), 0, 0, 1, 2, 7);
                v375 = v_shuffle32x4(v_fmul32x4(v368, v367), 0, 0, 1, 2, 7);
                v376 = v_shuffle32x4(v_fmul32x4(v368, v366), 0, 0, 1, 2, 7);
                v377 = v_fadd32x4(v_shuffle32x4(v374, v375, 0, 2, 4, 6), v_shuffle32x4(v374, v375, 1, 3, 5, 7));
                v378 = v_fadd32x4(v_shuffle32x4(v376, v375, 0, 2, 4, 6), v_shuffle32x4(v376, v375, 1, 3, 5, 7));
                v379 = *(uint128_t *)local_148;
                v380 = v_shuffle32x4(v_fmul32x4(v379, v366), 0, 0, 1, 2, 7);
                v381 = v_shuffle32x4(v_fmul32x4(v248, v379), 0, 0, 1, 2, 7);
                v382 = v_shuffle32x4(v_fmul32x4(v379, v367), 0, 0, 1, 2, 7);
                v383 = v_fadd32x4(v_shuffle32x4(v381, v382, 0, 2, 4, 6), v_shuffle32x4(v381, v382, 1, 3, 5, 7));
                v384 = v_fadd32x4(v_shuffle32x4(v380, v382, 0, 2, 4, 6), v_shuffle32x4(v380, v382, 1, 3, 5, 7));
                *(uint128_t *)local_268 = v_fadd32x4(v_shuffle32x4(v384, v383, 0, 2, 4, 6), v_shuffle32x4(v384, v383, 1, 3, 5, 7));
                *(uint128_t *)&local_268[16] = v_fadd32x4(v_shuffle32x4(v378, v377, 0, 2, 4, 6), v_shuffle32x4(v378, v377, 1, 3, 5, 7));
                *(uint128_t *)&local_268[32] = v_fadd32x4(v_shuffle32x4(v373, v372, 0, 2, 4, 6), v_shuffle32x4(v373, v372, 1, 3, 5, 7));
            }
            v385 = (void *)local_280;
            *(uint32_u *)&local_268[56] = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_14190d6c0)(v385, local_268, 0.5f, 0.7853982f, 1,   &v386);
            if (__builtin_expect(!!((uint8_t)v386 == 0), 1)) {
                v387 = *(v256_u *)local_268;
                v388 = (struct s_1442f37d0_49 *)local_348;
                *(v256_u *)(((char *)(v385)) + 32) = *(v256_u *)&local_268[32];
                *(v256_u *)v385 = v387;
                v389 = *(v256_u *)local_268;
                *(v256_u *)(((char *)((void *)v388)) + 1664) = *(v256_u *)&local_268[32];
                *(v256_u *)(((char *)((void *)v388)) + 1632) = v389;
                v388->f0x755_8 = 1;
            }
            v110 = *(uint8_t *)local_2a8;
        }
    }
    v390 = self->f0x20_32;
    v391 = local_2d8;
    v392 = self->f0x24_32;
    v393 = *(uint128_t *)local_328;
    v394 = self->f0x34_32;
    v395 = self->f0x38_32;
    v396 = self->f0x44_32;
    v397 = self->f0x50_32;
    v398 = self->f0x28_32;
    *(ptr_u *)local_2b8 = v51;
    v399 = self->f0x30_32;
    v400 = self->f0x40_32;
    v401 = self->f0x54_32;
    v402 = v_fmuladd32x4(v248, v_shuffle32x4(v395, v395, 0, 0, 0, 0), v_fmuladd32x4(v393, v_shuffle32x4(v394, v394, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v399, v399, 0, 0, 0, 0), v391)));
    v403 = self->f0x48_32;
    v404 = v_fmuladd32x4(v393, v_shuffle32x4(v401, v401, 0, 0, 0, 0), v_fmuladd32x4(v391, v_shuffle32x4(v397, v397, 0, 0, 0, 0), local_2c8));
    v405 = self->f0x58_32;
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v248, v_shuffle32x4(v398, v398, 0, 0, 0, 0), v_fmuladd32x4(v393, v_shuffle32x4(v392, v392, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v390, v390, 0, 0, 0, 0), v391)));
    *(uint128_t *)&local_1c8[16] = v402;
    *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v248, v_shuffle32x4(v403, v403, 0, 0, 0, 0), v_fmuladd32x4(v393, v_shuffle32x4(v396, v396, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v400, v400, 0, 0, 0, 0), v391)));
    v406 = v_fmuladd32x4(v248, v_shuffle32x4(v405, v405, 0, 0, 0, 0), v404);
    *(uint128_t *)&local_1c8[48] = v406;
    v407 = (struct s_144f3ea40_0 *)v48->f0x668_64;
    v408 = sub_144f3ea40(v407, 280);
    v409 = sub_144f3ea40(v407, 272);
    local_278 = (uint64_t)v45;
    *(uint64_u *)local_328 = v409;
    if (v408 == 0) {
        v410 = local_300;
        v411 = (void *)local_338;
        if (v409 == 0) {
            *(uint128_t *)local_148 = 0;
        } else {
            local_108 = *(uint128_t *)(((char *)(v411)) + 112);
            sub_144dc3790(&local_108, local_148);
        }
    } else {
        v412 = (void *)(v408 + 2096);
        sub_140066dc0(((struct s_140066dc0_0 *)(v412)));
        v410 = local_300;
        *(uint128_t *)local_148 = *(uint128_t *)v412;
    }
    v413 = v_fsub32x4(v406, *(uint128_u *)local_148);
    v414 = v110 ^ 1;
    v415 = v_fmul32x4(v413, v413);
    v416 = v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7));
    v417 = as_f32(rsqrtss((uint32_t)v416));
    v418 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v416)), 0, 32) & insert128(v416, as_u32(f32_fma(f32_fma(-0.5f, v417 * v417 * as_f32((uint32_t)v416), 0.5f), v417, v417) * as_f32((uint32_t)v416)), 0, 32)));
    if (__builtin_expect(!!((local_350 | v410) != 0 && v110 == 1), 0)) {
        if (0.1f > v418) {
            v45 = ((struct class_14655f2f0 *)(*(ptr_u *)(local_2e8 + 0x63c0)));
            if (v45 != NULL) {
                v419 = ((uint64_t)(sub_1431fdf10(((struct s_1418e4a30_0 *)(v45)))));
                if (__builtin_expect(!!(self->f0xd8_8 != 1), 0)) {
                    v420 = local_350;
                    if (v419 == 0) {
                        if (v420 != 0) {
                            v421 = (struct class_1463d3590 *)sub_144f97130(24);
                            ((struct class_1463d3590 *)(v421))->ctor();
                            v422 = local_2f8;
                            v421->f0x8_32 = v420;
                            v421->f0xc_32 = v422;
                            v421->f0x10_64 = 0;
                        } else {
                            if (v410 == 0) goto L_b117;
                            v421 = (struct class_1463d3590 *)sub_144f97130(24);
                            ((struct class_1463d3650 *)((struct class_1463d3650 *)v421))->ctor();
                            v423 = local_33c;
                            v421->f0x8_32 = v410;
                            v421->f0xc_32 = v423;
                            v421->f0x10_32 = 0;
                        }
                        *(uint64_u *)&local_268[16] = 0xbf80000000000000;
                        *(uint64_u *)&local_268[48] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_268[56] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_268[64] = 0;
                        *(uint32_u *)&local_268[72] = 0xbf800000;
                        *(uint64_u *)&local_268[104] = 0;
                        *(uint32_u *)&local_268[92] = 0;
                        *(uint128_u *)&local_268[76] = 0;
                        *(ptr_u *)&local_268[8] = v421;
                        v424 = (struct s_1442f37d0_57 *)local_338;
                        *(uint32_u *)local_268 = 1;
                        sub_1442f5d80(&local_268[16], v424->f0x9c_32);
                        *(uint32_u *)&local_268[24] = 1;
                        v425 = (struct class_1465d21f0 *)sub_144f97130(72);
                        *(v256_u *)(((char *)((void *)v425)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v425)) + 40) = v256(0, 0, 0, 0);
                        v425->vt = ((struct class_1465d21f0_vtbl *)((void *)&g_1465d21f0));
                        sub_141d463e0(((struct s_141d463e0_0 *)(((char *)((void *)v425)) + 8)));
                        v425->f0x8_64 = 0x1b5d1e691b5d1e69;
                        *(ptr_u *)&local_268[32] = v425;
                        v425->f0x24_32 = 0;
                        v426 = sub_144e6ea40(v424->f0x9c_32);
                        if (v426 != 0) {
                            v427 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v426)));
                            local_26c = 0;
                            sub_14017c310(v427, 0x1b5d1e69, &local_26c, 10);
                        }
                        *(uint128_t *)&local_268[48] = *(uint128_t *)&local_1c8[48];
                        sub_1431fdd70(((struct s_1409e7dd0_0 *)(v45)), ((struct s_1431fdd70_1 *)(local_268)));
                        v48 = (struct s_1442f37d0_45 *)local_2f0;
                        *(uint32_u *)(local_348 + 1552) = 0x3f000000;
                    }
                } else if (v419 != 0) {
                    sub_140998750(((struct s_140998340_0 *)(v45)), 0.0);
                }
            }
        }
    }
L_b117:
    v428 = sub_144f3ea40(((struct class_146628a10 *)(v48->f0x660_64)), 186);
    if (v428 == 0) {
        v429 = (struct s_1442f37d0_51 *)local_348;
        v430 = 1;
    } else {
        v429 = (struct s_1442f37d0_51 *)local_348;
        v430 = v429->f0x554_8 & 1;
    }
    v431 = v429->f0x54c_32;
    if (((uint8_t)v431 & 8) != 0) {
        v432 = ((uint64_t)v45 & 0xffffffffffffff00) | (!((v431 >> 27) & 1) & v430);
    } else {
        v432 = 0;
    }
    v433 = self->f0xc4_8 != 0;
    if (__builtin_expect(!!(!v433), 0)) {
        v434 = v429->f0x550_32;
        if (((((uint8_t)v434 & 0x40) == 0) | v414) == 0) {
            v435 = sub_1458e4130(((void *)(local_338)), local_1c8, 0.4f, 3.1415927f, 1);
            v436 = (void *)local_348;
            if ((uint8_t)v435 != 0) {
                v437 = v434;
                v438 = 32;
                v439 = ((char *)(v436)) + 1360;
                v440 = 0;
                *(uint32_u *)v439 = v437 | v438;
                goto L_b136;
            }
        }
        if (((v414 | (uint8_t)v432 | ((v408 | *(uint64_u *)local_328) != 0)) & 1) == 0) {
            v440 = 0;
            goto L_b136;
        }
    }
    v441 = ((struct s_1442f37d0_52 *)(*(ptr_u *)local_298));
    if ((v414 | (uint8_t)v432) == 0) {
        v442 = (struct s_1442f37d0_53 *)local_338;
        v443 = *(uint128_t *)(((char *)((void *)v442)) + 112);
        v444 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v443, v443, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v445 = v_fadd32x4(v406, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v444, v444, 1, 3)), 0x4200000042000000, v_fneg32x4(v443)));
        v446 = v_fmul32x4(v445, v445);
        v447 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7)));
        v448 = as_f32(rsqrtss(as_u32(v447)));
        v449 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v447), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v448 * v448 * v447, -0.5f, 0.5f), v448, v448) * v447), 0, 32);
        self->f0xc8_32 = v449;
        v450 = sub_144f7b090(v402, v_shuffle32x4(v402, v402, 1, 1, 3, 3));
        v451 = as_f32((uint32_t)as_u128(atan2f(v442->f0x44_32, v442->f0x54_32))) - as_f32((uint32_t)v450);
        v452 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v451), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v453 = fmodf(v452 + v451, 6.2831855f);
        v454 = as_f32((uint32_t)v453) - v452;
        v455 = v_select32x4(insert128(v453, (uint32_t)-(int32_t)(v454 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v453, as_u32(v454 * 57.295776f), 0, 32));
        self->f0xcc_32 = v455;
        v456 = v455 ^ u128(0x8000000080000000, 0x8000000080000000);
        v457 = v441->f0xc_f32;
        v458 = v441->f0x10_f32;
        v459 = f32_max_x86(as_f32((uint32_t)v456), as_f32((uint32_t)v455));
        v460 = v458 - v457;
        if (v460 >= 1e-6f) {
            v461 = (v459 - v457) / v460;
            v462 = as_f32((uint32_t)v_select32x4(insert128(v456, (uint32_t)-(int32_t)(v461 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v461), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v461), 0, 32)));
        } else {
            v462 = as_f32((uint32_t)~(int32_t)-(int32_t)(v458 <= v459) & 0x3f800000);
        }
        self->f0xd0_f32 = v462;
        if (!v433) {
            self->f0xd4_32 = v_select32x4(insert128(v449, (uint32_t)-(int32_t)(as_f32((uint32_t)v449) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(self->f0xd4_f32, as_f32((uint32_t)v449))));
            self->f0xc4_8 = 1;
        }
        v463 = sub_144e6ea40(*(uint32_u *)(local_338 + 156));
        if (v463 != 0) {
            v464 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v463)));
            *(float_u *)local_268 = (1.0f - as_f32((uint32_t)v449) / self->f0xd4_f32) * v462;
            sub_14017c310(v464, 0x1b5d1e69, local_268, 4);
            *(uint8_t *)local_268 = 1;
            sub_140264ac0(v464, 0x53ca408, local_268, 2);
        }
    }
    v465 = (void *)local_338;
    if (__builtin_expect(!!((uint8_t)sub_141556e50(v465, ((struct s_1400016d0_33 *)(v97)), local_32c) != 0), 0)) {
        if (0.1f > v418) {
            if ((uint8_t)sub_140611b10(((void *)(local_2e8))) != 0) {
                v466 = 0xbf800000;
            } else {
                v466 = v441->f0x0_32;
            }
        } else {
            v466 = v441->f0x0_32;
        }
        v467 = v441->f0x4_f32 * 0.017453292f;
        if (__builtin_expect(!!((uint8_t)sub_1458e4130(v465, local_1c8, v466, v467, 1) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1458e4130(v465, ((void *)(local_318)), v466, v467, 1) != 0), 0)) {
                v468 = *(uint128_t *)local_318;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v468), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v468, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v469 = *(uint128_t *)local_308;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v469), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v469, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v470 = *(uint128_t *)local_310;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v470), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v470, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
                v471 = *(uint128_t *)*(uint64_u *)local_2b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v471), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v471, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) goto L_b157;
            }
            if ((((uint8_t)v432 ^ 1) | (v418 >= 1.0f)) != 0) {
                v440 = 0;
                goto L_b136;
            }
            v472 = sub_140611b10(((void *)(local_2e8)));
            v440 = (uint32_t)v472;
            if ((v110 & (uint8_t)v472) == 0) goto L_b136;
            v473 = local_348 + 1360;
            v474 = *(uint32_u *)v473;
            v475 = 16;
            v440 = (v440 & 0xffffffffffffff00) | 1;
            *(uint32_u *)v473 = v474 | v475;
            goto L_b136;
        }
    L_b157:
        v440 = (v432 & 0xffffffffffffff00) | 1;
        if (v110 != 0) {
            v476 = local_348 + 1360;
            v477 = *(uint32_u *)v476;
            v478 = 16;
            v440 = (v440 & 0xffffffffffffff00) | 1;
            *(uint32_u *)v476 = v477 | v478;
        }
    } else {
        v440 = 0;
    }
L_b136:
    if (__builtin_expect(!!(*(uint8_t *)local_34c != 0), 1)) {
        return v440;
    }
    v479 = (struct class_14655f2f0 *)local_278;
    v480 = (struct s_1442f37d0_55 *)v479->f0x18_64;
    v481 = atomic_add32((uint64_t)&v479->f0x10_32, 0xffffffff);
    if (v481 == 1) {
        v479->vt->vf0_deleting_dtor(v479, 1);
    }
    if (v480 == NULL) {
        return v440;
    }
    v482 = atomic_add32((uint64_t)&v480->f0x10_32, 0xffffffff);
    if (v482 != 1) {
        return v440;
    }
    VCALL(v480, 0)(v480, 1);
    return v440;
}

void *class_1465d5730::sub_1442f5d10(uint8_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    int32_t v7, v8;

    if (a2 != 2) {
        return ((char *)((void *)this)) + 8;
    }
    v1 = this->f0x30_16;
    if (v1 == 0) {
        return ((char *)((void *)this)) + 8;
    }
    v2 = (void *)this->f0x28_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v8 = a3;
        v3 = v7 >= v8 ? v5 : ~v5 + v3;
        v4 = v7 < v8 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == (uint32_t)v8) {
        return (void *)(v4 + 4);
    }
    return ((char *)((void *)this)) + 8;
}

void sub_1442f5d80(void *a1, uint32_t a2)
{
    struct s_1442f5d80_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1442f5d80_32 *)sub_144e63d10(a2);
    if (v1 != NULL) {
        if ((v1->f0x234_8 & 0x40) != 0) {
            v2 = 0x26edafa6;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v3 = ((uint64_t)(sub_144fd7720(a2, 1)));
    if (v3 != 0 && *(uint8_t *)(v3 + 48) == 2) {
        if (*(uint8_t *)(v3 + 250) == 8) {
            v2 = 0xd0d5318e;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0x8ae77748;
    *(uint32_u *)a1 = v2;
    return;
}

void class_1465ca670::dtor()
{
    struct class_14655f2f0 *v1;
    struct s_1442f5de0_32 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_1465ca670_vtbl *)((void *)&g_1465ca670));
    v1 = (struct class_14655f2f0 *)this->f0xa0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1442f5de0_32 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}
