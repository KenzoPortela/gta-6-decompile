#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14490ce70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_1400481d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/scene/scene_140874e00.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/animation/animation_1418c1630.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/peds/peds_141c41420.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/animation/animation_14212d3b0.h"
#include "americas/src/sub_story/game/animation/animation_14212d870.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/animation/animation_145e84640.h"
#include "americas/src/sub_story/game/animation/animation_145f319d0.h"
#include "americas/src/sub_story/game/animation/animation_145f319e0.h"

void class_146697e90::vf9(struct s_14490ce70_1 *a2)
{
    uint32_t v1, v6, v18, v22, v23, v29, v41, v42, v50, v51, v65, v70, v107, v144, v170, v171, v207, v214,
        v220, v221, v224, v236, v280, v286, v299, v319, v331, v332, v371, v372, v373, v378, v382, v387,
        v390, v393, v396, v399;
    uint64_t v2, v14, v15, v17, v20, v30, v38, v39, v43, v44, v46, v61, v62, v64, v131, v136, v142, v150,
        v202, v203, v204, v206, v211, v229, v230, v232, v234, v239, v283, v288, v289, v290, v291, v296,
        v298, v301, v305, v312, v314, v329, v333, v334, v335, v345, v374, v386, v389, v392, v395, v398,
        v401;
    struct s_144f62a80_2 *v3;
    void *v4, *v10, *v19, *v28, *v31, *v66, *v68, *v73, *v74, *v210, *v226, *v228, *v233, *v281, *v282,
        *v284, *v287, *v300, *v313, *v384, *v385, *v388, *v391, *v394, *v397, *v400;
    bool v5, v231;
    uint8_t v7, v9, v21, v52, v168, v219, v336, v342, v377, v379;
    struct s_14490ce70_36 *v8, *v12, *v33, *v55, *v57, *v85, *v133, *v165, *v201, *v218, *v294, *v308,
        *v316, *v325, *v327, *v346, *v351, *v357, *v368, *v375, *v376;
    struct s_14490ce70_37 *v11;
    int32_t v13, v37, v54, v58, v59, v60, v69, v71, v84, v104, v105, v132, v215, v216, v295, v315, v320,
        v321, v324, v328, v341, v343, v348, v349, v350, v365;
    struct s_14490ce70_39 *v16;
    struct s_14490ce70_41 *v24;
    struct s_14490ce70_40 *v25;
    struct class_1463ce850 *v26;
    struct class_1463ce850 *v27;
    uint16_t v32, v47, v140, v285, v338;
    uint128_t v34, v35, v36, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v108, v109, v110, v111, v112, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v139,
        v141, v143, v145, v146, v147, v148, v149, v151, v152, v153, v154, v155, v156, v157, v158, v161,
        v162, v163, v172, v174, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v237, v238, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v303, v307, v309, v310, v311, v322, v323, v356, v358, v359, v360,
        v361, v362, v366, v367, v369;
    struct s_14490ce70_44 *v40;
    struct s_14490ce70_45 *v45;
    struct s_14490ce70_46 *v48;
    int16_t v49, v340;
    struct s_14490ce70_47 *v53, *v135, *v200, *v370;
    struct s_14490ce70_51 *v56;
    struct s_14490ce70_52 *v63;
    float v67, v113, v114, v159, v160, v164, v167, v173, v175, v209, v213, v302, v354, v363;
    struct s_14490ce70_53 *v72;
    struct s_14490ce70_54 *v96;
    struct s_14490ce70_38 *v106, *v169, *v208, *v212, *v306, *v318, *v355, *v364;
    struct s_14490ce70_55 *v134;
    struct s_14490ce70_48 *v137;
    struct s_14490ce70_50 *v138;
    struct s_14490ce70_56 *v166;
    struct s_14490ce70_58 *v205;
    struct s_14490ce70_59 *v217;
    struct s_14490ce70_61 *v222;
    struct s_14490ce70_60 *v223;
    struct s_144f62a80_2 *v225;
    struct s_144f62a80_2 *v227;
    struct class_14669a6e0 *v235;
    struct class_1466228f0 *v256;
    struct class_1463ce850 *v292;
    struct class_1463ce850 *v293;
    struct s_14490ce70_65 *v297;
    struct s_14490ce70_66 *v304;
    struct s_14490ce70_67 *v317;
    struct s_14490ce70_68 *v326;
    struct s_14490ce70_62 *v330;
    struct s_14490ce70_63 *v337;
    struct s_14490ce70_64 *v339;
    struct s_14490ce70_71 *v344;
    struct s_14490ce70_72 *v347;
    struct s_14490ce70_73 *v352;
    struct s_14490ce70_69 *v353;
    struct s_14490ce70_75 *v380;
    struct s_14490ce70_74 *v381;
    struct s_14490ce70_43 *v383;
    uint8_t local_3e48[16];
    uint64_t local_3e20;
    uint8_t local_3e18[16];
    uint64_t local_3e00;
    uint8_t local_3df8[16];
    uint64_t local_3de0;
    uint8_t local_3dd8[16];
    uint128_t local_3dc8;
    uint128_t local_3db8;
    uint8_t local_3da8[64];
    uint8_t local_3d68[144];
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint8_t local_3c88[24];
    uint8_t local_3c70[12];
    uint8_t local_3c60[24];
    uint8_t local_3c48[15192];

    __chkstk();
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (__builtin_expect(!!(v1 > 12), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v2 != 0 && v2 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return;
        }
        *(uint64_u *)&local_3c48[15184] = 0;
        local_3e00 = (uint64_t)&a2->f0x8_32;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3, 0);
        v5 = (uint8_t)sub_140026c90(((void *)(*(uint64_u *)&local_3c48[15184]))) != 0;
        v6 = v5 ? (uint64_t)0x4448 : 72;
        v7 = this->f0x574_8;
        *(uint64_u *)&local_3d68[72] = v5 ? (uint64_t)0x7ffffe : 0x79993;
        local_3e20 = *(uint64_u *)&local_3c48[15184];
        if (v7 == 0) {
            if (0.1f > this->f0x564_f32) {
                sub_145464ab0(((struct s_1401936f0_32 *)(local_3e00)));
                v8 = (struct s_14490ce70_36 *)a2->f0x38_64;
                if (v8 != NULL) {
                    v9 = (int32_t)a2->f0x14_32 > 0;
                    for (;;) {
                        a2->f0x10_32 = 0;
                        if ((v9 & 1) != 0) {
                            v10 = ((char *)((void *)v8)) + 112;
                            for (;;) {
                                v11 = (struct s_14490ce70_37 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)v10 * v11->f0x14_32 + v11->f0x8_64;
                                v13 = a2->f0x8_32;
                                v12 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                if (lshr32(v12->f0x8c_32, (uint32_t)(v13 != 0)) & 1) {
                                    v14 = 0xffff000000000000;
                                } else {
                                    v14 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v13 << 1) + 240) << 48;
                                }
                                v15 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v13 << 3) + 40))), *(uint16_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v13 << 1) + 40));
                                v16 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                                if (v16 == NULL) {
                                    v17 = 0;
                                } else {
                                    v18 = v16->f0x10_32;
                                    v17 = v18 + (v18 == 0);
                                }
                                sub_140193c00(((uint64_t)(local_3da8)), ((struct s_140193c00_1 *)(local_3e20)), ((uint64_t)(uint16_t)v15 << 32) | (v17 | v14));
                                v19 = *(ptr_u *)local_3da8;
                                if (((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 52))(v19, *(uint32_u *)&local_3da8[8])   & 0x3f)) & v6) != 0) {
                                    *(uint32_u *)(a2->f0x40_64 + 44) = 0x3e4ccccd;
                                }
                                v20 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                                a2->f0x10_32 = v20;
                                v8 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                if ((int32_t)v20 >= (int32_t)a2->f0x14_32) break;
                                v10 = ((char *)((void *)v8)) + (v20 << 1) + 112;
                            }
                            if (v8 == NULL) break;
                        }
                        v8 = (struct s_14490ce70_36 *)v8->f0x20_64;
                        a2->f0x38_64 = (uint64_t)v8;
                        if (v8 == NULL) break;
                        v21 = v8->f0x8b_8;
                        a2->f0x10_32 = 0;
                        a2->f0x14_32 = v21;
                        if (v21 == 0) {
                            v22 = 1;
                            for (;;) {
                                v23 = v8->f0x8b_8;
                                if (v22 < v23) break;
                                v8 = (struct s_14490ce70_36 *)v8->f0x20_64;
                                if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b30;
                                while (v8->f0x8b_8 == 0 || v8->f0x4c_8 == 1) {
                                    v8 = (struct s_14490ce70_36 *)v8->f0x20_64;
                                    if (v8 == NULL) break;
                                }
                            continue_b30:
                                if (v8 == NULL) {
                                    a2->f0x10_32 = v21;
                                    a2->f0x38_64 = 0;
                                    goto break_b67;
                                }
                                v22 = 0;
                            }
                            a2->f0x10_32 = v22;
                            *(uint64_u *)local_3e18 = v22;
                            v24 = (struct s_14490ce70_41 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + (*(uint64_u *)local_3e18 << 1) + 112) * v24->f0x14_32 + v24->f0x8_64;
                            a2->f0x14_32 = v23;
                            a2->f0x38_64 = (uint64_t)v8;
                            v9 = 1;
                        } else {
                            v25 = (struct s_14490ce70_40 *)sub_145165400();
                            a2->f0x40_64 = v8->f0x70_16 * v25->f0x14_32 + v25->f0x8_64;
                            v9 = 1;
                        }
                    }
                }
            }
        }
    break_b67:
        v26 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        if (((uint32_t (*)(FD_ANYARGS))v26->vt->vf32)(v26, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 1) {
            v27 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            if (((uint32_t (*)(FD_ANYARGS))v27->vt->vf32)(v27, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 0) {
                v28 = *(ptr_u *)&local_3c48[15184];
                break;
            }
        }
        v29 = this->f0x3f0_32;
        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
        if (*(uint16_u *)(v30 + 8) == (uint16_t)(v29 >> 16)) {
            v31 = *(ptr_u *)v30;
            if (v31 != NULL) {
                v32 = this->f0x3f4_16;
                if (v32 != 0xfffe) {
                    sub_1403dc2f0(v31, v32);
                }
            }
        }
        sub_145464ab0(((struct s_1401936f0_32 *)(local_3e00)));
        v33 = (struct s_14490ce70_36 *)a2->f0x38_64;
        if (v33 == NULL) {
            v28 = *(ptr_u *)&local_3c48[15184];
        } else {
            v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v35 = v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_3d68[128] = v34;
            *(uint128_t *)&local_3d68[112] = v35;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
            *(uint128_t *)&local_3d68[96] = v_fmuladd32x4(v35, v34, v34);
            *(uint128_t *)&local_3d68[80] = v36;
            for (;;) {
                v37 = a2->f0xc_32;
                if (lshr32(v33->f0x8c_32, (uint32_t)(v37 != 0)) & 1) {
                    *(uint16_u *)local_3df8 = 0xffff;
                } else {
                    *(uint16_u *)local_3df8 = *(uint16_u *)(a2->f0x40_64 + ((int64_t)v37 << 1) + 240);
                }
                v38 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v37 << 3) + 40))), *(uint16_u *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)v37 << 1) + 40));
                v39 = (uint32_t)v38;
                v40 = ((struct s_140cf3250_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v42 = v40->f0x10_32;
                    v41 = v42 + (v42 == 0);
                }
                v43 = (uint32_t)(uint16_t)v41 << 4;
                v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v43;
                if (*(uint16_u *)(v44 + 8) != (uint16_t)(v41 >> 16)) {
                    *(uint32_u *)local_3e18 = 0;
                } else {
                    v45 = ((struct class_146208640 *)(*(ptr_u *)v44));
                    if (v45 == NULL) {
                        *(uint32_u *)local_3e18 = 0;
                    } else {
                        v46 = VCALL(v45, 22)(v45, __noarg, v39);
                        *(uint32_u *)local_3e18 = 0;
                        if (__builtin_expect(!!((uint8_t)v46 != 0), 0)) {
                            v47 = (uint16_t)sub_140193d70(v45, v41 | (((uint64_t)(uint16_t)v38 << 32) | ((uint64_t)*(uint16_u *)local_3df8 << 48)), 1);
                            if (v47 != 0xffff) {
                                v48 = (struct s_14490ce70_46 *)v45->f0x1a8_64;
                                v49 = *(uint16_u *)(v48->f0x28_64 + ((uint32_t)((uint64_t)v47 * 5) << 4) + 72);
                                if (__builtin_expect(!!(v49 != -1), 1)) {
                                    v50 = *(uint32_u *)(v48->f0x20_64 + (int64_t)v49 * 112 + 8);
                                    if (v50 == 0xb85cc15b) {
                                        *(uint32_u *)local_3e18 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                                        goto L_b90;
                                    }
                                    *(uint32_u *)local_3e18 = v50;
                                    if (v50 == 0x835fafc3) goto L_b135;
                                }
                            }
                            if (this->f0x4f0_f32 > 4.0f) {
                                v51 = *(uint32_u *)local_3e18;
                                if (v51 == 0x70e8de62 || v51 == 0x5a323121) goto L_b135;
                            }
                            *(uint32_u *)local_3e18 = 0;
                            goto L_b90;
                        L_b135:
                            a2->f0x10_64 = 0;
                            sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x38_64)));
                            a2->f0x40_64 = 0;
                            goto L_b168;
                        }
                    }
                }
            L_b90:
                v52 = this->f0x60_8;
                if (v52 == 0) {
                    v53 = (struct s_14490ce70_47 *)this->f0x20_64;
                    a2->f0x10_32 = 0;
                    v54 = a2->f0x14_32;
                    if (__builtin_expect(!!(v54 >= 1), 1)) {
                        v55 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v56 = (struct s_14490ce70_51 *)sub_145165400();
                        a2->f0x40_64 = v55->f0x70_16 * v56->f0x14_32 + v56->f0x8_64;
                        v57 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v58 = 0;
                        v59 = v54;
                        do {
                            if (this->f0x3a8_32 == 1) {
                                v60 = *(uint32_u *)local_3e00;
                                if (__builtin_expect(!!(lshr32(v57->f0x8c_32, (uint32_t)(v60 != 0)) & 1), 1)) {
                                    v61 = 0xffff000000000000;
                                } else {
                                    v61 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v60 << 1) + 240) << 48;
                                }
                                v62 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v60 << 3) + 40))), *(uint16_u *)(((char *)((void *)v57)) + ((uint64_t)(uint32_t)v60 << 1) + 40));
                                v63 = ((struct s_14155a610_80 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                                if (v63 == NULL) {
                                    v64 = 0;
                                } else {
                                    v65 = v63->f0x10_32;
                                    v64 = v65 + (v65 == 0);
                                }
                                sub_140193c00(((uint64_t)(local_3da8)), ((struct s_140193c00_1 *)(local_3e20)), ((uint64_t)(uint16_t)v62 << 32) | (v64 | v61));
                                v66 = *(ptr_u *)local_3da8;
                                v67 = *(float_u *)(a2->f0x40_64 + 44);
                                if (((uint64_t)0x6000 >> (VCALL(v66, 52)(v66, *(uint32_u *)&local_3da8[8])   & 0x3f)) & 1) {
                                    if (this->f0x4b4_f32 > 0.1f) {
                                        *(float_u *)(a2->f0x40_64 + 44) = f32_min_x86(0.05f, v67);
                                        v58 = a2->f0x10_32;
                                        v57 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        v59 = a2->f0x14_32;
                                        goto L_b114;
                                    }
                                }
                                v68 = *(ptr_u *)local_3da8;
                                if (((uint64_t)1536 >> (VCALL(v68, 52)(v68, *(uint32_u *)&local_3da8[8])   & 0x3f)) & 1) {
                                    if (!(this->f0x4b4_f32 > 0.1f)) {
                                        v58 = a2->f0x10_32;
                                        v57 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        v59 = a2->f0x14_32;
                                    } else {
                                        *(float_u *)(a2->f0x40_64 + 44) = f32_min_x86(0.05f, v67);
                                        v58 = a2->f0x10_32;
                                        v57 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        v59 = a2->f0x14_32;
                                    }
                                } else {
                                    v58 = a2->f0x10_32;
                                    v57 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                    v59 = a2->f0x14_32;
                                }
                            }
                        L_b114:
                            v69 = v58 + 1;
                            v70 = *(uint32_u *)(((char *)((void *)v57)) + ((int64_t)(int32_t)a2->f0xc_32 << 2) + 48);
                            v71 = a2->f0x8_32;
                            *(uint32_u *)(((char *)((void *)v57)) + ((int64_t)v71 << 2) + 48) = v53->f0x770_32;
                            *(uint32_u *)(((char *)((void *)v57)) + ((int64_t)(1 - v71) << 2) + 48) = v70;
                            v57->f0x40_8 = 1;
                            *(uint32_u *)(a2->f0x40_64 + 60) = v53->f0x774_32;
                            a2->f0x10_32 = v69;
                            if (v69 < v59) {
                                v72 = (struct s_14490ce70_53 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v57)) + ((int64_t)v69 << 1) + 112) * v72->f0x14_32 + v72->f0x8_64;
                            }
                            v58 = v69;
                        } while (v58 < v59);
                    }
                    if (v53->f0x7f4_8 == 1) {
                        v73 = (void *)local_3e20;
                        v74 = *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
                        v75 = *(uint128_t *)(((char *)(v74)) + 80);
                        v76 = *(uint128_t *)(((char *)(v74)) + 96);
                        v77 = *(uint128_t *)(((char *)(v74)) + 112);
                        v78 = *(uint128_t *)(((char *)(v74)) + 128);
                        VCALL(v73, 19)(v73, &local_3cb8, 1);
                        v79 = local_3cb8;
                        VCALL(v73, 17)(v73, local_3da8);
                        v80 = *(uint128_t *)local_3da8;
                        v81 = *(uint128_t *)&local_3da8[16];
                        v82 = *(uint128_t *)&local_3da8[32];
                        a2->f0x10_32 = 0;
                        v83 = *(uint128_t *)&local_3da8[48];
                        v84 = a2->f0x14_32;
                        if (v84 >= 1) {
                            v85 = (struct s_14490ce70_36 *)a2->f0x38_64;
                            v86 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v81, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79);
                            v87 = (uint32_t)v86;
                            v88 = v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v80, v83)));
                            v89 = v_shuffle32x4(v88, v83, 0, 1, 2, 7);
                            v90 = v_fround_rtz32x4(v_fmul32x4(v89, *(uint128_u *)&local_3d68[96]));
                            v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                            v92 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v83), 0, 1, 2, 7);
                            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v95 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v93, v93, 1, 3), v92), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v94, v94, 1, 3), v_fneg32x4(v78)));
                            v96 = (struct s_14490ce70_54 *)sub_145165400();
                            v97 = v_shuffle32x4(v75, v77, 0, 4, 1, 5);
                            v98 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
                            v99 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
                            v100 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
                            v101 = (uint32_t)v95;
                            v102 = v_shuffle32x4(v_shuffle32x4(v75, v77, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            a2->f0x40_64 = v85->f0x70_16 * v96->f0x14_32 + v96->f0x8_64;
                            v103 = v_fmuladd32x4(v102, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                            *(uint128_t *)local_3e18 = v103;
                            *(uint128_t *)local_3df8 = v103 & 0x80000000;
                            v104 = 0;
                            v105 = v84;
                            do {
                                v106 = (struct s_14490ce70_38 *)a2->f0x40_64;
                                v107 = a2->f0x8_32;
                                v108 = *(uint128_t *)(((char *)((void *)v106)) + 64);
                                if (v107 != 0) {
                                    v108 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v109 = v_shuffle64x2(v108, v108, 1, 2);
                                if (0.8f > f32_max_x86(as_f32((uint32_t)(v109 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v109))) {
                                    v110 = (uint32_t)v108;
                                    v111 = v_fmuladd32x4(v102, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                                    v112 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
                                    if ((v_fcmp_uge32x4(0, v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v113 = v53->f0x7f8_f32;
                                        v114 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v111) * *(float_u *)local_3e18), (uint128_t)v53->f0x7fc_32, (uint128_t)as_u32(v113)));
                                        v115 = (uint128_t)as_u32(v114 * 0.31830987f);
                                        v116 = v_fround_rdn32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0));
                                        v117 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v116, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0));
                                        v118 = v_fmul32x4(v117, v117);
                                        v119 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        if ((v_fcmp_uge32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v116) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v117), v119, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v119, v117)), v112) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v120 = v_shuffle32x4((uint128_t)as_u32(v113), (uint128_t)as_u32(v113), 0, 0, 0, 0);
                                            v121 = (uint128_t)as_u32(v113 * 0.31830987f);
                                            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                                            v123 = v_fround_rdn32x4(v122);
                                            v124 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fround_rne32x4(v122), v120);
                                            v125 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v123, u128(0x3f0000003f000000, 0x3f0000003f000000)), v120);
                                            v126 = v_fmul32x4(v125, v125);
                                            v127 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v128 = v_fmul32x4(v124, v124);
                                            v129 = (uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v123) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v125), v127, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v127, v125));
                                            v130 = ((uint32_t)v_fmul32x4(v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124) & 0x7fffffff) | (uint32_t)*(uint128_u *)local_3df8;
                                            local_3cc8 = v_fmuladd32x4(v77, 0, v_fmuladd32x4(v76, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
                                            sub_140874e00(v106, v107, &local_3cc8);
                                            v131 = a2->f0x38_64 + 140;
                                            *(uint16_u *)v131 = *(uint16_u *)v131 | 0x400;
                                            *(uint8_t *)(a2->f0x40_64 + (int32_t)a2->f0x8_32 + 252) = 8;
                                            v104 = a2->f0x10_32;
                                            v105 = a2->f0x14_32;
                                        }
                                    }
                                }
                                v132 = v104 + 1;
                                a2->f0x10_32 = v132;
                                if (v132 < v105) {
                                    v133 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                    v134 = (struct s_14490ce70_55 *)sub_145165400();
                                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v133)) + ((int64_t)v132 << 1) + 112) * v134->f0x14_32 + v134->f0x8_64;
                                }
                                v104 = v132;
                            } while (v104 < v105);
                        }
                    }
                } else if (v52 == 1) {
                    v135 = (struct s_14490ce70_47 *)this->f0x20_64;
                    v136 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v43;
                    if (*(uint16_u *)(v136 + 8) != (uint16_t)(v41 >> 16)) {
                        *(uint128_t *)local_3d68 = 0;
                    } else {
                        v137 = ((struct s_14002cd70_0 *)(*(ptr_u *)v136));
                        if (v137 == NULL) {
                            *(uint128_t *)local_3d68 = 0;
                        } else {
                            v138 = ((struct s_140940800_62 *)(*(ptr_u *)(v137->f0x8_64 + 32)));
                            if (v138 == NULL || (uint16_t)v38 == 0xfffe) {
                                v139 = 0;
                            } else if (v138->f0x10_8 != 6) {
                                v139 = 0;
                            } else {
                                v140 = (uint16_t)sub_1403dc2f0(v137, (uint16_t)v38);
                                if (v140 == 0xffff) {
                                    v139 = 0;
                                } else if (v140 >= v138->f0x9a_16) {
                                    v139 = 0;
                                } else {
                                    v139 = *(uint128_t *)(v138->f0x78_64 + ((uint32_t)v140 << 6) + 48);
                                }
                            }
                            v141 = (uint32_t)v139;
                            v142 = v41 | ((uint64_t)*(uint16_u *)local_3df8 << 48) | ((uint64_t)(uint16_t)v38 << 32);
                            v143 = *(uint128_t *)(((char *)((void *)v137)) + 128);
                            v144 = (uint32_t)(uint16_t)*(uint128_t *)&local_3d68[80] | 0x10000;
                            v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v146 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v145, v145, 1, 3), v143);
                            v147 = *(uint128_t *)&local_3d68[128];
                            v148 = v_fmuladd32x4(v147, *(uint128_u *)&local_3d68[112], v147);
                            v149 = v_fround_rtz32x4(v_fmul32x4(v146, v148));
                            v150 = v_truncsats32to16x4(v_ftosi_rtz32x4(v149));
                            v151 = ((uint128_t)v150 << 64) | v150;
                            v152 = v_shuffle32x4(v_shuffle32x4(v146, v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), v146), 4, 5, 2, 3), v151, 0, 1, 2, 4);
                            v153 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v137)) + 112), 4, 5, 6, 3), v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v137)) + 96), 4, 5, 6, 3), v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v137)) + 80), v152)));
                            v154 = v_shuffle32x4(v153, v151, 0, 1, 2, 4);
                            v155 = v_fround_rtz32x4(v_fmul32x4(v154, v148));
                            v156 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v155));
                            v157 = v_shuffle32x4(v_shuffle32x4(v153, v_fmuladd32x4(v_fneg32x4(v155), u128(0x4200000042000000, 0x4200000042000000), v154), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v152), 0, 1, 2, 7);
                            v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v157, v157, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)local_3da8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v158, v158, 1, 3), v157);
                            sub_14026e850(local_3d68, v137, v142, ((uint64_t)(local_3da8)), v144);
                        }
                    }
                    if (!(v135->f0x68_f32 > 1e-6f)) {
                        v159 = 0.0f;
                        v160 = 0.43633232f;
                    } else if (!(v135->f0x6c_f32 > this->f0x52c_f32)) {
                        v159 = 0.0f;
                        v160 = 0.43633232f;
                    } else {
                        v161 = *(uint128_t *)local_3d68;
                        v162 = v_fmul32x4(v161, v161);
                        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                        v164 = as_f32(rsqrtss((uint32_t)v163));
                        v159 = f32_min_x86(f32_max_x86((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v163)), 0, 32) & insert128(v163, as_u32(f32_fma(f32_fma(v164 * v164 * as_f32((uint32_t)v163), -0.5f, 0.5f), v164, v164) * as_f32((uint32_t)v163)), 0, 32))) - v135->f0x60_f32) / v135->f0x64_f32, 0.0f), 1.0f);
                        v160 = 0.43633232f;
                    }
                    a2->f0x10_32 = 0;
                    *(ptr_u *)local_3df8 = v135;
                    if ((int32_t)a2->f0x14_32 >= 1) {
                        v165 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v166 = (struct s_14490ce70_56 *)sub_145165400();
                        v167 = v159 * 0.017453292f;
                        v168 = (v159 > 1e-6f) & *(uint8_t *)local_3e18;
                        a2->f0x40_64 = v165->f0x70_16 * v166->f0x14_32 + v166->f0x8_64;
                        for (;;) {
                            v169 = (struct s_14490ce70_38 *)a2->f0x40_64;
                            v170 = a2->f0x8_32;
                            if ((((int32_t)v169->f0x4c_32 < 2) & v168) != 1) {
                                v171 = v170;
                            } else {
                                v172 = *(uint128_t *)(((char *)((void *)v169)) + 64);
                                if (v170 != 0) {
                                    v172 = v172 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v173 = as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v172, v172, 1, 2))));
                                if (!(v173 > v160)) {
                                    v171 = v170;
                                } else {
                                    v174 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
                                    v175 = v173 - f32_max_x86(f32_max_x86(0.0f, f32_fma(-v167, *(float_u *)(*(uint64_u *)local_3df8 + 104), v173)), v160);
                                    v176 = (uint128_t)as_u32(v175 * 0.31830987f);
                                    v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                                    v178 = (uint128_t)as_u32(v175 * 0.5f);
                                    v179 = v_ftosi_rtz32x4(v_fadd32x4(v177, (v177 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                    v180 = v_sitof32x4(v179);
                                    v181 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v180, v_fmuladd32x4(v180, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v178, v178, 0, 0, 0, 0)));
                                    v182 = v_fmul32x4(v181, v181);
                                    v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v184 = v_fmuladd32x4(v_fmul32x4(v182, v181), v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v181);
                                    v185 = v179 & u128(0x100000001, 0x100000001);
                                    v186 = v_select32x4(v_eq32x4(v185, 0), v184, v183);
                                    v187 = v_select32x4(v_sub32x4(0, v185), v184, v183);
                                    v188 = v_shuffle32x4(v172, v172, 2, 0, 5, 7);
                                    v189 = v_fmuladd32x4(v188, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v174, 0x3f800000));
                                    v190 = v_select32x4(v_eq32x4(v_sub32x4(v179, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v191 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                                    v194 = rsqrtps(v193);
                                    v195 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v179 & u128(0x200000002, 0x200000002), 0), v186, v186 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v193) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v189)), v190, 0, 1, 2, 7);
                                    v196 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
                                    v197 = v_fneg32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7));
                                    v198 = v_fmuladd32x4(v197, v174, v_fmul32x4(v188, v196));
                                    v199 = v_fadd32x4(v198, v198);
                                    *(uint128_t *)local_3da8 = v_fadd32x4(v_fmuladd32x4(v199, v_shuffle32x4(v190, v190, 3, 3, 7, 7), v172), v_fmuladd32x4(v197, v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v196)));
                                    sub_140874dd0(((struct s_1401936f0_33 *)(v169)), v170, local_3da8);
                                    v171 = *(uint32_u *)local_3e00;
                                }
                            }
                            v200 = (struct s_14490ce70_47 *)this->f0x20_64;
                            v201 = (struct s_14490ce70_36 *)a2->f0x38_64;
                            if ((this->f0x56d_8 & 1) != 0) {
                                if (lshr32(v201->f0x8c_32, (uint32_t)(v171 != 0)) & 1) {
                                    v202 = (int32_t)v171;
                                    v203 = 0xffff000000000000;
                                } else {
                                    v202 = (int32_t)v171;
                                    v203 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + (v202 << 1) + 240) << 48;
                                }
                                v204 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + (v202 << 3) + 40))), *(uint16_u *)(((char *)((void *)v201)) + ((uint64_t)v171 << 1) + 40));
                                v205 = ((struct s_140435860_1 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                                if (v205 == NULL) {
                                    v206 = 0;
                                } else {
                                    v207 = v205->f0x10_32;
                                    v206 = v207 + (v207 == 0);
                                }
                                sub_140193c00(((uint64_t)(local_3da8)), ((struct s_140193c00_1 *)(local_3e20)), ((uint64_t)(uint16_t)v204 << 32) | (v206 | v203));
                                if (*(uint8_t *)local_3e18 == 0 || (this->f0x56e_8 & 0x10) != 0) {
                                    v208 = (struct s_14490ce70_38 *)a2->f0x40_64;
                                    v209 = f32_min_x86(v208->f0x2c_f32, v200->f0x70_f32);
                                    v208->f0x2c_f32 = v209;
                                    v201 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                    v171 = a2->f0x8_32;
                                } else {
                                    v210 = *(ptr_u *)local_3da8;
                                    v211 = VCALL(v210, 52)(v210, *(uint32_u *)&local_3da8[8]);
                                    if ((*(uint32_u *)&local_3d68[72] & (uint32_t)((uint64_t)1 << ((uint8_t)v211 & 0x3f))) == 0) {
                                        v201 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        v171 = a2->f0x8_32;
                                    } else {
                                        v212 = (struct s_14490ce70_38 *)a2->f0x40_64;
                                        v213 = f32_max_x86(v212->f0x2c_f32, v200->f0x74_f32);
                                        v212->f0x2c_f32 = v213;
                                        v201 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        v171 = a2->f0x8_32;
                                    }
                                }
                            }
                            *(uint32_u *)(a2->f0x40_64 + 60) = 0;
                            v214 = *(uint32_u *)(((char *)((void *)v201)) + ((int64_t)(int32_t)a2->f0xc_32 << 2) + 48);
                            *(uint32_u *)(((char *)((void *)v201)) + ((int64_t)(int32_t)v171 << 2) + 48) = v200->f0x78_32;
                            *(uint32_u *)(((char *)((void *)v201)) + ((int64_t)(int32_t)(1 - v171) << 2) + 48) = v214;
                            v201->f0x40_8 = 1;
                            v215 = a2->f0x10_32;
                            v216 = v215 + 1;
                            a2->f0x10_32 = v216;
                            if (v216 >= (int32_t)a2->f0x14_32) break;
                            v217 = (struct s_14490ce70_59 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v201)) + ((int64_t)v215 << 1) + 114) * v217->f0x14_32 + v217->f0x8_64;
                        }
                    }
                }
            L_b168:
                v218 = (struct s_14490ce70_36 *)a2->f0x38_64;
                if (v218 == NULL) break;
                v33 = (struct s_14490ce70_36 *)v218->f0x20_64;
                a2->f0x38_64 = (uint64_t)v33;
                if (__builtin_expect(!!(v33 == NULL), 1)) {
                    v28 = *(ptr_u *)&local_3c48[15184];
                    goto break_b281;
                }
                a2->f0x10_32 = 0;
                v219 = v33->f0x8b_8;
                a2->f0x14_32 = v219;
                if (v219 == 0) {
                    v220 = 1;
                    for (;;) {
                        v221 = v33->f0x8b_8;
                        if (v220 < v221) break;
                        v33 = (struct s_14490ce70_36 *)v33->f0x20_64;
                        if (v33 == NULL || a2->f0x18_8 == 0) goto continue_b179;
                        do {
                            if (v33->f0x8b_8 != 0 && v33->f0x4c_8 != 1) goto continue_b179;
                            v33 = (struct s_14490ce70_36 *)v33->f0x20_64;
                        } while (v33 != NULL);
                    L_14490e882:
                        a2->f0x10_32 = v219;
                        a2->f0x38_64 = 0;
                        v28 = *(ptr_u *)&local_3c48[15184];
                        goto break_b281;
                    continue_b179:
                        if (v33 == NULL) goto L_14490e882;
                        v220 = 0;
                    }
                    a2->f0x10_32 = v220;
                    v222 = (struct s_14490ce70_61 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v33)) + ((uint64_t)v220 << 1) + 112) * v222->f0x14_32 + v222->f0x8_64;
                    a2->f0x14_32 = v221;
                    a2->f0x38_64 = (uint64_t)v33;
                } else {
                    v223 = (struct s_14490ce70_60 *)sub_145165400();
                    a2->f0x40_64 = v33->f0x70_16 * v223->f0x14_32 + v223->f0x8_64;
                }
            }
            v28 = *(ptr_u *)&local_3c48[15184];
        }
        break;
    case 1:
        v224 = this->f0x568_32;
        this->f0x568_32 = (this->f0x60_8 != 3 ? v224 : v224 | 0x20000) & 0xfffffeff;
        return;
    case 3:
        if ((this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0x3ecccccd00000001;
            a2->f0x18_64 = (uint64_t)this;
        }
    case 2:
        this->f0x568_32 = (this->f0x568_32 & 0xfffdfeff) | 0x100;
        return;
    case 4:
        *(uint64_u *)&local_3c48[15184] = 0;
        v225 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v226 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v226)) + ((uint64_t)*(uint8_t *)(((char *)(v226)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v225, 0);
        sub_144910c10(this, ((struct class_146699020 *)(*(uint64_u *)&local_3c48[15184])), ((struct s_1407f5510_32 *)(a2->f0x8_64)));
        v28 = *(ptr_u *)&local_3c48[15184];
        break;
    case 5: case 6: case 7: case 8: case 9: case 10:
        return;
    case 11:
        *(uint64_u *)&local_3c48[15184] = 0;
        v227 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v228 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v228)) + ((uint64_t)*(uint8_t *)(((char *)(v228)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v227, 0);
        v229 = sub_140026c90(((void *)(*(uint64_u *)&local_3c48[15184])));
        v230 = *(uint64_u *)&local_3c48[15184];
        v231 = (uint8_t)v229 != 0;
        *(uint64_u *)local_3e18 = v231 ? (uint64_t)0x4448 : 72;
        *(uint64_u *)local_3df8 = v231 ? (uint64_t)0x7ffffe : 0x79993;
        v232 = this->f0x20_64;
        local_3e20 = v230;
        local_3e00 = v232;
        v233 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v234 = sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v233)) + ((uint64_t)*(uint8_t *)(((char *)(v233)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
        ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_3c60))->ctor(v234);
        ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_3c60))->vf6(((struct s_1400481d0_1 *)(local_3c70)), 0);
        v235 = ((struct class_14669a6e0 *)(*(ptr_u *)local_3c70));
        v236 = *(uint32_u *)&local_3c70[8];
        if (__builtin_expect(!!(v236 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v235->f0x8_64)))), 0)) {
            v237 = u128(0x3f80000000000000, 0x0);
            v238 = 0;
        } else {
            v239 = v235->vt->vf30(v235, v236);
            v235->vt->vf33(v235, (uint32_t)v239, local_3da8);
            v237 = *(uint128_t *)local_3da8;
            v238 = *(uint128_t *)&local_3da8[16];
        }
        v240 = v_fadd32x4(v237, v237);
        v241 = v_shuffle32x4(v237, v237, 3, 3, 7, 7);
        v242 = v_shuffle32x4(v237, v237, 1, 2, 4, 7);
        v243 = v_shuffle32x4(v237, v237, 2, 0, 5, 7);
        v244 = v_shuffle32x4(v240, v240, 1, 2, 4, 7);
        v245 = v_shuffle32x4(v240, v240, 2, 0, 5, 7);
        v246 = v_fmuladd32x4(v243, v240, v_fmul32x4(v244, v241));
        v247 = v_fmuladd32x4(v_fneg32x4(v241), v245, v_fmul32x4(v242, v240));
        v248 = v_fmuladd32x4(v_fneg32x4(v245), v243, v_fneg32x4(v_fmuladd32x4(v242, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v249 = v_shuffle32x4(v246, v247, 0, 5, 2, 3);
        v250 = v_shuffle32x4(v248, v249, 4, 5, 2, 3);
        *(uint128_t *)local_3d68 = v_shuffle32x4(v247, v_shuffle32x4(v248, v246, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_3d68[16] = v_shuffle32x4(v246, v_shuffle32x4(v247, v248, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_3d68[32] = v250;
        *(uint128_t *)&local_3d68[48] = v238;
        v235->vt->vf17(v235, local_3da8, v250, v249);
        v251 = *(uint128_t *)local_3d68;
        v252 = *(uint128_t *)&local_3da8[16];
        v253 = *(uint128_t *)&local_3da8[32];
        v254 = *(uint128_t *)local_3da8;
        v255 = *(uint128_t *)&local_3da8[48];
        v256 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        local_3de0 = 0;
        v257 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
        v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
        v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
        v260 = rsqrtps(v259);
        v261 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v259) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v259);
        v262 = rcpps(v261);
        v263 = v_select32x4(v_fcmp_oeq32x4(v261 ^ u128(0x8000000080000000, 0x8000000080000000), v261), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v261, v262, u128(0xbf800000bf800000, 0xbf800000bf800000))), v262, v262));
        v264 = v_fmul32x4(v263, *(uint128_u *)&local_3d68[16]);
        v265 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v252, v_shuffle32x4(v253, v252, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_3d68[48]);
        v266 = v_fmul32x4(v263, v251);
        v267 = v_fmul32x4(v263, *(uint128_u *)&local_3d68[32]);
        v268 = (uint32_t)v266;
        v269 = (uint32_t)v265;
        v270 = (uint32_t)v264;
        *(uint128_t *)local_3d68 = v_fmuladd32x4(v253, v_shuffle32x4(v266, v266, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v266, v266, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v254)));
        v271 = (uint32_t)v267;
        v272 = v_fmuladd32x4(v253, v_shuffle32x4(v265, v265, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmuladd32x4(v254, v_shuffle32x4(v269, v269, 0, 0, 0, 0), v255)));
        v273 = v_shuffle32x4(v272, v255, 0, 1, 2, 7);
        v274 = v_fadd32x4(v261, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&local_3d68[16] = v_shuffle32x4(v_fmuladd32x4(v253, v_shuffle32x4(v264, v264, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v264, v264, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v254))), v274, 0, 1, 2, 4);
        *(uint128_t *)&local_3d68[32] = v_shuffle32x4(v_fmuladd32x4(v253, v_shuffle32x4(v267, v267, 2, 2, 6, 6), v_fmuladd32x4(v252, v_shuffle32x4(v267, v267, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v254))), v274, 0, 1, 2, 6);
        v275 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v276 = v_fround_rtz32x4(v_fmul32x4(v273, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v275), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v275, v275)));
        v277 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v276));
        v278 = v_shuffle32x4(v_shuffle32x4(v272, v_fmuladd32x4(v_fneg32x4(v276), u128(0x4200000042000000, 0x4200000042000000), v273), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v255), 0, 1, 2, 7);
        v279 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v278, v278, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_3d68[48] = v_fmuladd32x4(v_shuffle64x2(v279, v279, 1, 3), 0x4200000042000000, v278);
        v280 = this->f0x3f0_32;
        v281 = (void *)v256->f0x28_64;
        v282 = ((char *)(v281)) + ((uint32_t)(uint16_t)v280 << 4);
        if (*(uint16_u *)(((char *)(v282)) + 8) != (uint16_t)(v280 >> 16)) {
            v283 = (uint64_t)local_3c48;
        } else {
            v284 = *(ptr_u *)v282;
            if (v284 == NULL) {
                v283 = (uint64_t)local_3c48;
            } else {
                v285 = this->f0x3f4_16;
                if (v285 == 0xfffe) {
                    v283 = (uint64_t)local_3c48;
                } else {
                    if ((uint16_t)sub_1403dc2f0(v284, v285) == 0xffff) {
                        v283 = (uint64_t)&a2->f0x8_32;
                        goto L_b184;
                    }
                    v281 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v283 = (uint64_t)&a2->f0x8_32;
                }
                v286 = this->f0x3f0_32;
                v287 = ((char *)(v281)) + ((uint32_t)(uint16_t)v286 << 4);
                if (*(uint16_u *)(((char *)(v287)) + 8) != (uint16_t)(v286 >> 16)) {
                    v288 = 0;
                    local_3de0 = v288;
                } else {
                    v289 = *(uint64_u *)v287;
                    local_3de0 = v289;
                }
            }
        }
    L_b184:
        v290 = local_3e20;
        *(ptr_u *)local_3da8 = this;
        *(uint64_u *)&local_3da8[8] = v290;
        *(ptr_u *)&local_3da8[16] = local_3d68;
        *(ptr_u *)&local_3da8[24] = &local_3de0;
        *(ptr_u *)&local_3da8[32] = ((char *)((void *)a2)) + 8;
        v291 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v291 != 0) {
            if (v291 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                v28 = *(ptr_u *)&local_3c48[15184];
                break;
            }
        }
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        if (a2->f0x38_64 == 0) {
            this->f0x56c_8 = this->f0x56c_8 | 2;
            v28 = *(ptr_u *)&local_3c48[15184];
        } else {
            for (;;) {
                v292 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                if (((uint32_t (*)(FD_ANYARGS))v292->vt->vf32)(v292, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 1) {
                    v293 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    if (((uint32_t (*)(FD_ANYARGS))v293->vt->vf32)(v293, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 0) {
                        v294 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v295 = a2->f0x8_32;
                        if (lshr32(v294->f0x8c_32, (uint32_t)(v295 != 0)) & 1) {
                            v283 = 0xffff000000000000;
                        } else {
                            v283 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v295 << 1) + 240) << 48;
                        }
                        v296 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v295 << 3) + 40))), *(uint16_u *)(((char *)((void *)v294)) + ((uint64_t)(uint32_t)v295 << 1) + 40));
                        v297 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                        if (v297 == NULL) {
                            v298 = 0;
                        } else {
                            v299 = v297->f0x10_32;
                            v298 = v299 + (v299 == 0);
                        }
                        sub_140cf2ee0(((uint64_t)(local_3dd8)), ((struct s_140193c00_1 *)(local_3e20)), ((uint64_t)(uint16_t)v296 << 32) | (v298 | v283));
                        if ((this->f0x568_8 & 0x10) == 0) {
                            v300 = *(ptr_u *)local_3dd8;
                            v301 = VCALL(v300, 52)(v300, *(uint32_u *)&local_3dd8[8]);
                            if ((*(uint32_u *)local_3df8 & (uint32_t)((uint64_t)1 << ((uint8_t)v301 & 0x3f))) != 0) {
                                v302 = *(float_u *)(this->f0x20_64 + 2080);
                                a2->f0x10_32 = 0;
                                if ((int32_t)a2->f0x14_32 >= 1) {
                                    v303 = (uint128_t)as_u32(v302 * v302);
                                    v283 = a2->f0x38_64 + 112;
                                    for (;;) {
                                        v304 = (struct s_14490ce70_66 *)sub_145165400();
                                        a2->f0x40_64 = *(uint16_u *)v283 * v304->f0x14_32 + v304->f0x8_64;
                                        v305 = local_3de0;
                                        if (v305 != 0 && *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40) == v305) {
                                            this->f0x56c_8 = this->f0x56c_8 | 8;
                                        }
                                        v306 = (struct s_14490ce70_38 *)a2->f0x40_64;
                                        v307 = *(uint128_u *)&a2->f0x28_64;
                                        v308 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                        local_3dc8 = *(uint128_t *)(((char *)((void *)v306)) + 16);
                                        local_3db8 = *(uint128_t *)v306;
                                        *(uint128_u *)local_3e48 = v307;
                                        sub_141669ed0(&local_3ca8, &local_3db8, &local_3dc8, v308, *(uint64_u *)local_3e48, *(uint64_u *)&local_3e48[8]);
                                        v309 = local_3ca8;
                                        v310 = v_fmul32x4(v309, v309);
                                        v311 = (uint32_t)v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_shuffle32x4(v303, v303, 0, 0, 0, 0), v_shuffle32x4(v311, v311, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            this->f0x568_8 = this->f0x568_8 | 0x10;
                                            break;
                                        }
                                        v312 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                                        a2->f0x10_32 = v312;
                                        if ((int32_t)v312 >= (int32_t)a2->f0x14_32) break;
                                        v283 = a2->f0x38_64 + (v312 << 1) + 112;
                                    }
                                }
                            }
                        }
                        v313 = *(ptr_u *)local_3dd8;
                        v314 = VCALL(v313, 52)(v313, *(uint32_u *)&local_3dd8[8]);
                        if ((*(uint32_u *)local_3e18 & (uint32_t)((uint64_t)1 << ((uint8_t)v314 & 0x3f))) == 0) goto L_b265;
                        a2->f0x10_32 = 0;
                        v315 = a2->f0x14_32;
                        if (v315 < 1) goto L_b265;
                        v316 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v317 = (struct s_14490ce70_67 *)((void * (*)(FD_ANYARGS))sub_145165400)(1);
                        v318 = (struct s_14490ce70_38 *)(v316->f0x70_16 * v317->f0x14_32 + v317->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v318;
                        v319 = a2->f0x8_32;
                        v320 = 0;
                        v321 = v315;
                        do {
                            v322 = *(uint128_t *)(((char *)((void *)v318)) + 64);
                            if (v319 == 0) {
                                v323 = v322;
                            } else {
                                v323 = v322 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            if (__builtin_expect(!!((int32_t)(uint32_t)(v322 >> 96) <= 2), 1)) {
                                if (as_f32((uint32_t)v_shuffle64x2(v323, v323, 1, 2)) > 0.7f) {
                                    this->f0x56d_8 = this->f0x56d_8 | 0x80;
                                    v320 = a2->f0x10_32;
                                    v321 = a2->f0x14_32;
                                }
                            }
                            v324 = v320 + 1;
                            a2->f0x10_32 = v324;
                            if (v324 < v321) {
                                v325 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                v326 = (struct s_14490ce70_68 *)sub_145165400();
                                v318 = (struct s_14490ce70_38 *)(*(uint16_u *)(((char *)((void *)v325)) + ((int64_t)v324 << 1) + 112) * v326->f0x14_32 + v326->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v318;
                            }
                            v320 = v324;
                        } while (v320 < v321);
                        v283 = (uint32_t)v324;
                        goto L_b265;
                    }
                }
                v327 = (struct s_14490ce70_36 *)a2->f0x38_64;
                v328 = a2->f0xc_32;
                if (lshr32(v327->f0x8c_32, (uint32_t)(v328 != 0)) & 1) {
                    v283 = (v283 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v283 = *(uint16_u *)(a2->f0x40_64 + ((int64_t)v328 << 1) + 240);
                }
                v329 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v328 << 3) + 40))), *(uint16_u *)(((char *)((void *)v327)) + ((uint64_t)(uint32_t)v328 << 1) + 40));
                v330 = ((struct s_140435860_1 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v330 == NULL) {
                    v331 = 0;
                } else {
                    v332 = v330->f0x10_32;
                    v331 = v332 + (v332 == 0);
                }
                v333 = v331 >> 16;
                v334 = (uint32_t)(uint16_t)v331 << 4;
                v335 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v334;
                if (*(uint16_u *)(v335 + 8) != (uint16_t)(v331 >> 16)) {
                    v336 = 0;
                } else {
                    v337 = ((struct class_146208640 *)(*(ptr_u *)v335));
                    if (v337 == NULL) {
                        v336 = 0;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v337, 22))(v337, v334, v333)   == 0) {
                        v336 = 0;
                    } else {
                        v338 = (uint16_t)sub_140193d70(v337, v331 | (((uint64_t)(uint16_t)v329 << 32) | ((uint64_t)(uint16_t)v283 << 48)), 1);
                        if (v338 == 0xffff) {
                            v336 = 0;
                        } else {
                            v339 = (struct s_14490ce70_64 *)v337->f0x1a8_64;
                            v340 = *(uint16_u *)(v339->f0x28_64 + ((uint32_t)((uint64_t)v338 * 5) << 4) + 72);
                            if (v340 == -1) {
                                v336 = 0;
                            } else {
                                v336 = 1;
                                v341 = *(uint32_u *)(v339->f0x20_64 + (int64_t)v340 * 112 + 8);
                                if (v341 < -1201880741) {
                                    if (v341 == -2090881085) goto L_b265;
                                    if (__builtin_expect(!!(v341 != -1527500749), 1)) {
                                        v336 = 0;
                                    }
                                } else if (v341 != -1201880741) {
                                    if (v341 == 1894309474 || v341 == 1513238817) {
                                        if (this->f0x4f0_f32 > 4.0f) goto L_b265;
                                        this->f0x568_64 = this->f0x568_64 | 0x20000000001000;
                                        v336 = 0;
                                    } else {
                                        v336 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                v342 = this->f0x60_8;
                a2->f0x10_32 = 0;
                v343 = a2->f0x14_32;
                if (v342 == 1) {
                    if (v343 >= 1) {
                        v283 = a2->f0x38_64 + 112;
                        for (;;) {
                            v344 = (struct s_14490ce70_71 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)v283 * v344->f0x14_32 + v344->f0x8_64;
                            sub_144910520(((struct s_144910520_0 *)(local_3da8)), v336);
                            v345 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                            a2->f0x10_32 = v345;
                            if ((int32_t)v345 >= (int32_t)a2->f0x14_32) break;
                            v283 = a2->f0x38_64 + (v345 << 1) + 112;
                        }
                    }
                } else if (v342 != 0) {
                    if (v343 >= 1) {
                        v346 = (struct s_14490ce70_36 *)a2->f0x38_64;
                        v347 = (struct s_14490ce70_72 *)sub_145165400();
                        a2->f0x40_64 = v346->f0x70_16 * v347->f0x14_32 + v347->f0x8_64;
                        v283 = local_3de0;
                        v348 = 0;
                        v349 = v343;
                        do {
                            if (v283 != 0 && *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40) == v283) {
                                this->f0x56c_8 = this->f0x56c_8 | 8;
                                v348 = a2->f0x10_32;
                                v349 = a2->f0x14_32;
                            }
                            v350 = v348 + 1;
                            a2->f0x10_32 = v350;
                            if (v350 < v349) {
                                v351 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                v352 = (struct s_14490ce70_73 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v351)) + ((int64_t)v350 << 1) + 112) * v352->f0x14_32 + v352->f0x8_64;
                            }
                            v348 = v350;
                        } while (v348 < v349);
                    }
                } else if (v343 >= 1) {
                    v283 = a2->f0x38_64 + 112;
                    for (;;) {
                        v353 = (struct s_14490ce70_69 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)v283 * v353->f0x14_32 + v353->f0x8_64;
                        sub_144910520(((struct s_144910520_0 *)(local_3da8)), v336);
                        v354 = this->f0x564_f32;
                        if (__builtin_expect(!!(v354 > 0.0f && 0.7f > v354 && this->f0x574_8 == 1 && (this->f0x569_8 & 0x10) == 0), 0)) {
                            v355 = (struct s_14490ce70_38 *)a2->f0x40_64;
                            v356 = *(uint128_u *)&a2->f0x28_64;
                            v357 = (struct s_14490ce70_36 *)a2->f0x38_64;
                            local_3dc8 = *(uint128_t *)(((char *)((void *)v355)) + 16);
                            local_3db8 = *(uint128_t *)v355;
                            *(uint128_u *)local_3e48 = v356;
                            sub_141669ed0(local_3dd8, &local_3db8, &local_3dc8, v357, *(uint64_u *)local_3e48, *(uint64_u *)&local_3e48[8]);
                            v358 = *(uint128_t *)local_3dd8;
                            v359 = v_shuffle32x4(v_fmul32x4(v358, v358), 0, 0, 1, 2, 7);
                            v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
                            sub_144f7ac60(&local_3dc8);
                            v361 = v_shuffle32x4(v_fmul32x4(v358, local_3dc8), 0, 0, 1, 2, 7);
                            v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
                            v363 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7)));
                            if (!(f32_fma(-v363, v363, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7)))) > *(float_u *)(local_3e00 + 2448))) {
                                v283 = (uint64_t)&local_3dc8;
                            } else {
                                v364 = (struct s_14490ce70_38 *)a2->f0x40_64;
                                v365 = a2->f0xc_32;
                                v366 = *(uint128_t *)(((char *)((void *)v364)) + 64);
                                if (__builtin_expect(!!(v365 != 0), 0)) {
                                    v366 = v366 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v367 = *(uint128_u *)&a2->f0x28_64;
                                v368 = (struct s_14490ce70_36 *)a2->f0x38_64;
                                v369 = *(uint128_t *)(((char *)((void *)v364)) + ((int64_t)v365 << 4));
                                local_3dc8 = *(uint128_t *)(((char *)((void *)v364)) + 16);
                                local_3db8 = *(uint128_t *)v364;
                                *(uint128_u *)local_3e48 = v367;
                                sub_141669ed0(local_3c88, &local_3db8, &local_3dc8, v368, *(uint64_u *)local_3e48, *(uint64_u *)&local_3e48[8]);
                                v370 = (struct s_14490ce70_47 *)this->f0x20_64;
                                v371 = v370->f0x9f4_32;
                                v372 = v370->f0x990_32;
                                v373 = v370->f0x9f0_32;
                                local_3c98 = v366;
                                local_3cd8 = v369;
                                sub_144910800(this, ((struct class_146699020 *)(local_3e20)), &local_3cd8, ((struct s_140005a50_0 *)(&local_3c98)), ((uint64_t)(local_3c88)), v372, v373, v371);
                                v283 = (uint64_t)local_3c88;
                            }
                        }
                        v374 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                        a2->f0x10_32 = v374;
                        if ((int32_t)v374 >= (int32_t)a2->f0x14_32) break;
                        v283 = a2->f0x38_64 + (v374 << 1) + 112;
                    }
                }
            L_b265:
                v375 = (struct s_14490ce70_36 *)a2->f0x38_64;
                if (v375 == NULL) break;
                v376 = (struct s_14490ce70_36 *)v375->f0x20_64;
                a2->f0x38_64 = (uint64_t)v376;
                if (v376 == NULL) {
                    this->f0x56c_8 = this->f0x56c_8 | 2;
                    v28 = *(ptr_u *)&local_3c48[15184];
                    goto break_b281;
                }
                a2->f0x10_32 = 0;
                v377 = v376->f0x8b_8;
                a2->f0x14_32 = v377;
                if (v377 == 0) {
                    v378 = 1;
                    for (;;) {
                        v379 = v376->f0x8b_8;
                        if (v378 < v379) break;
                        v376 = (struct s_14490ce70_36 *)v376->f0x20_64;
                        if (v376 == NULL || a2->f0x18_8 == 0) goto continue_b276;
                        do {
                            if (v376->f0x8b_8 != 0 && v376->f0x4c_8 != 1) goto continue_b276;
                            v376 = (struct s_14490ce70_36 *)v376->f0x20_64;
                        } while (v376 != NULL);
                    L_14490f0d9:
                        a2->f0x10_32 = v377;
                        a2->f0x38_64 = 0;
                        this->f0x56c_8 = this->f0x56c_8 | 2;
                        v28 = *(ptr_u *)&local_3c48[15184];
                        goto break_b281;
                    continue_b276:
                        if (v376 == NULL) goto L_14490f0d9;
                        v378 = 0;
                    }
                    a2->f0x10_32 = v378;
                    v380 = (struct s_14490ce70_75 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v376)) + ((uint64_t)v378 << 1) + 112) * v380->f0x14_32 + v380->f0x8_64;
                    a2->f0x14_32 = v379;
                    a2->f0x38_64 = (uint64_t)v376;
                    v283 = v379;
                } else {
                    v381 = (struct s_14490ce70_74 *)sub_145165400();
                    a2->f0x40_64 = v376->f0x70_16 * v381->f0x14_32 + v381->f0x8_64;
                }
            }
            this->f0x56c_8 = this->f0x56c_8 | 2;
            v28 = *(ptr_u *)&local_3c48[15184];
        }
        break;
    case 12:
        if (a2->f0x10_8 != 1) {
            return;
        }
        v382 = this->f0x3f0_32;
        v383 = (struct s_14490ce70_43 *)a2->f0x8_64;
        v384 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v385 = ((char *)(v384)) + ((uint32_t)(uint16_t)v382 << 4);
        if (*(uint16_u *)(((char *)(v385)) + 8) == (uint16_t)(v382 >> 16)) {
            v386 = *(uint64_u *)v385;
            if (v386 != 0) {
                v387 = v383->f0x4_32;
                if (v387 != 0) {
                    v388 = (void *)v383->f0x8_64;
                    v389 = 0;
                    do {
                        v390 = *(uint32_u *)(((char *)(v388)) + (v389 << 2));
                        v391 = ((char *)(v384)) + ((uint32_t)(uint16_t)v390 << 4);
                        if (*(uint16_u *)(((char *)(v391)) + 8) != (uint16_t)(v390 >> 16)) {
                            v392 = 0;
                        } else {
                            v392 = *(uint64_u *)v391;
                        }
                        if (v392 == v386) {
                            a2->f0x10_8 = 0;
                            return;
                        }
                        v389 = v389 + 1;
                    } while (v387 != v389);
                }
            }
        }
        v393 = this->f0x4b8_32;
        v394 = ((char *)(v384)) + ((uint32_t)(uint16_t)v393 << 4);
        if (*(uint16_u *)(((char *)(v394)) + 8) != (uint16_t)(v393 >> 16)) {
            return;
        }
        v395 = *(uint64_u *)v394;
        if (v395 == 0) {
            return;
        }
        v396 = v383->f0x4_32;
        if (v396 == 0) {
            return;
        }
        v397 = (void *)v383->f0x8_64;
        v398 = 0;
        do {
            v399 = *(uint32_u *)(((char *)(v397)) + (v398 << 2));
            v400 = ((char *)(v384)) + ((uint32_t)(uint16_t)v399 << 4);
            if (*(uint16_u *)(((char *)(v400)) + 8) != (uint16_t)(v399 >> 16)) {
                v401 = 0;
            } else {
                v401 = *(uint64_u *)v400;
            }
            if (v401 == v395) {
                a2->f0x10_8 = 0;
                return;
            }
            v398 = v398 + 1;
        } while (v396 != v398);
        return;
    default:
        __unreachable();
    }
break_b281:
    if (v28 != NULL) {
        VCALL(v28, 0)(v28, 0);
    }
    return;
}

uint64_t class_146697e90__vf16(void)
{
    return (uint64_t)&g_149fecd00;
}

void class_146697e90::vf17(uint32_t a2, struct s_14490f1a0_2 *a3)
{
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_141c480e0)(this, a3->f0x0_32, a3->f0x8_64, &g_14676eafc); return;
    case 1:
        sub_14490f200(this, a3->f0x0_32); return;
    case 2:
        sub_1418c10e0(this, a3->f0x0_32); return;
    case 3:
        sub_14212d3b0(this, a3->f0x0_32); return;
    case 4:
        sub_141c41420(this, a3->f0x0_32); return;
    case 5:
        sub_14490ff70(this, a3->f0x0_32); return;
    case 6:
        sub_145e84640(this, a3->f0x0_32); return;
    default:
        __unreachable();
    }
}

void sub_14490f200(struct class_146697e90 *a1, uint32_t a2)
{
    struct s_14490f200_33 *v1, *v85, *v110;
    struct s_144f62a80_2 *v2;
    void *v3, *v10, *v36, *v43, *v79, *v84, *v87, *v105, *v108;
    struct s_14003bdc0_0 *v4;
    struct s_14490f200_36 *v5;
    bool v6;
    struct s_14003bdc0_3 *v7;
    uint32_t v8, v32, v38, v92, v94, v96, v102, v103;
    uint64_t v9, v12, v34, v40, v42, v47, v49, v50, v68, v76, v78, v81, v83, v111;
    uint16_t v11, v37, v41, v44, v48, v75, v80;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v35, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66, v69, v70, v71,
        v72, v97, v98, v99, v109;
    struct s_14490f200_39 *v14;
    struct s_14490f200_48 *v39;
    uint8_t v45;
    struct s_14490f200_51 *v46;
    float v63, v73, v74, v91, v93, v100, v101;
    struct s_141aafb00_0 *v64;
    struct class_1466228f0 *v67;
    struct s_14490f200_46 *v77, *v82;
    struct s_144f62a80_2 *v86;
    struct s_14490f200_42 *v88;
    struct s_14003bdc0_0 *v89;
    struct s_1418c1490_1 *v90;
    struct s_14003bdc0_3 *v95;
    struct s_144f62a80_2 *v104;
    struct s_14490f200_40 *v106;
    struct s_141266040_0 *v107;
    struct s_144fe46c0_0 *v112;
    uint64_t local_3cf8;
    uint32_t local_3cec;
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint8_t local_3c28[15192];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_14490f200_33 *)a1->f0x20_64;
        *(uint64_u *)&local_3c28[15184] = 0;
        v2 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 52);
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c28)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
        v4 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        a1->f0x56c_8 = a1->f0x56c_8 & 0x3f;
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3c28[15184]))) != 0) {
            v5 = ((struct class_146699020 *)(*(ptr_u *)&local_3c28[15184]));
            v6 = ((uint8_t)((a1->f0x568_32 >> 12) & 1) | a1->f0x574_8) != 0;
            v7 = (struct s_14003bdc0_3 *)sub_141ae9450(0x628cb55f, v6 ? (uint32_t)0x1ddcec4a : 0x2474c7f4);
            if (v7 != NULL) {
                sub_14003bd80(v4, 0x8b6a9ebe, v7);
            }
            if (!v6) {
                if (v1->f0x8c_8 == 1) {
                    v8 = a1->f0x3f0_32;
                    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
                    if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
                        v10 = *(ptr_u *)v9;
                        if (v10 != NULL) {
                            v11 = a1->f0x3f4_16;
                            if (v11 != 0xfffe) {
                                if ((uint16_t)sub_1403dc2f0(v10, v11) == 0xffff) goto L_b92;
                            }
                            v12 = a1->f0x3f0_64;
                            VCALL(v5, 22)(v5, local_3ce8);
                            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8)))) + 123) != 1) {
                                v13 = *(uint128_t *)local_3ce8;
                            } else {
                                v14 = (struct s_14490f200_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8))));
                                v15 = v14->f0x40_32;
                                v16 = v14->f0x44_32;
                                v17 = v14->f0x48_32;
                                VCALL(v5, 17)(v5, local_3ca8);
                                v18 = *(uint128_t *)local_3ca8;
                                v19 = *(uint128_t *)&local_3ca8[32];
                                v20 = *(uint128_t *)&local_3ca8[16];
                                v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                                v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                                v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))))), *(uint128_u *)local_3ce8);
                            }
                            *(ptr_u *)&local_3ce8[40] = ((char *)((void *)a1)) + 1008;
                            sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), &local_3c38);
                            VCALL(v5, 17)(v5, local_3ca8);
                            v23 = local_3c38;
                            v24 = *(uint128_t *)&local_3ca8[48];
                            *(uint128_t *)&local_3ce8[48] = v_sub16x8(v23, v24);
                            v25 = v_shuffle32x4(v_fsub32x4(v23, v24), *(uint128_u *)&local_3ce8[48], 0, 1, 2, 7);
                            v26 = *(uint128_t *)&local_3ca8[16];
                            v27 = *(uint128_t *)&local_3ca8[32];
                            v28 = *(uint128_t *)local_3ca8;
                            v29 = v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v30 = rcpps(v29);
                            sub_1415d4170(v5, &local_3c48);
                            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), local_3c48);
                            v32 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8)))) + 56);
                            if (v32 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
                                v33 = 0;
                            } else {
                                v34 = VCALL(v5, 30)(v5, v32);
                                VCALL(v5, 33)(v5, (uint32_t)v34, local_3ca8);
                                v33 = *(uint128_t *)&local_3ca8[16];
                            }
                            sub_1415d4170(v5, &local_3c58);
                            v35 = v_fmul32x4(v33, local_3c58);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v36 = (void *)*(uint64_t __seg_gs *)0x58;
                                v37 = *(uint16_u *)(*(uint64_u *)v36 + 5026);
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    if (v37 == 0) goto L_b56;
                                    local_3cf8 = 0;
                                    v38 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                    v39 = NULL;
                                    goto L_b60;
                                }
                                if (v37 == 0) goto L_b56;
                                local_3cf8 = 0;
                                v38 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            } else {
                                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b56;
                                local_3cf8 = 0;
                                v38 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            }
                            v39 = NULL;
                            goto L_b60;
                        L_b56:
                            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                            v41 = *(uint16_u *)v40;
                            *(uint16_u *)v40 = (uint32_t)v41 + 1;
                            if (v41 == 0) {
                                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                                v39 = (struct s_14490f200_48 *)&g_14aad4568;
                                local_3cf8 = v42;
                                v38 = 0;
                            } else {
                                v39 = (struct s_14490f200_48 *)&g_14aad4568;
                                local_3cf8 = v40;
                                v38 = 0;
                            }
                        L_b60:
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                sub_1455db994();
                                v43 = (void *)*(uint64_t __seg_gs *)0x58;
                                v44 = *(uint16_u *)(*(uint64_u *)v43 + 4994);
                                if (*(uint8_t *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v38 = v38;
                                    if (v44 == 0) goto L_b69;
                                    v45 = 1;
                                    v46 = NULL;
                                    v47 = 0;
                                    goto L_b73;
                                }
                                v38 = v38;
                                if (v44 == 0) goto L_b69;
                                v45 = 1;
                            } else {
                                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) goto L_b69;
                                v45 = 1;
                            }
                            v46 = NULL;
                            v47 = 0;
                            goto L_b73;
                        L_b69:
                            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                            v48 = *(uint16_u *)v47;
                            *(uint16_u *)v47 = (uint32_t)v48 + 1;
                            if (v48 == 0) {
                                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                                v46 = (struct s_14490f200_51 *)&g_14a95de00;
                                v38 = v38;
                                v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                                v45 = 0;
                            } else {
                                v46 = (struct s_14490f200_51 *)&g_14a95de00;
                                v45 = 0;
                            }
                        L_b73:
                            v49 = (uint32_t)(uint16_t)v12 << 4;
                            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v49;
                            if (*(uint16_u *)(v50 + 8) == (uint16_t)(v12 >> 16) && *(uint64_u *)v50 != 0) {
                                v51 = v_shuffle32x4(v28, v27, 0, 4, 1, 5);
                                v52 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
                                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v25);
                                v55 = (uint32_t)v54;
                                v56 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = v_shuffle32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v28, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v51, v52, 0, 4, 1, 5)))))), 0, 0, 1, 2, 7);
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                if (0.15f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                                    v60 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                    v63 = as_f32(rsqrtss((uint32_t)v62));
                                    if (100.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)), 0, 32) & insert128(v62, as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * as_f32((uint32_t)v62), 0.5f), v63, v63) * as_f32((uint32_t)v62)), 0, 32)))) {
                                        *(ptr_u *)&local_3ce8[24] = v46;
                                        v64 = ((struct s_141aafb00_0 *)(*(ptr_u *)&local_3ce8[40]));
                                        *(ptr_u *)&local_3ce8[32] = v39;
                                        local_3cec = v38;
                                        *(uint64_u *)&local_3ce8[16] = v12;
                                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v65);
                                        sub_141aafb00(v64, local_3ce8);
                                        v66 = *(uint128_t *)local_3ce8;
                                        v67 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                        v68 = *(uint64_u *)&local_3ce8[16];
                                        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_3c68 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v66);
                                        sub_1402396c0(local_3ca8, ((struct s_14002cd70_0 *)(*(uint64_u *)(v67->f0x28_64 + v49))), v68, &local_3c68, (uint32_t)(uint16_t)v65 | 0x10000);
                                        v70 = *(uint128_t *)local_3ca8;
                                        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                        v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                                        v74 = as_f32(rsqrtss(as_u32(v73)));
                                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v73), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73), 0, 32))) > v1->f0x80_f32) {
                                            *(uint128_t *)local_3ce8 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            a1->f0x56c_8 = a1->f0x56c_8 | 0x40;
                                            sub_144fe4690(v4, 0x4cf4d692, local_3ce8);
                                        }
                                        v46 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_3ce8[24]));
                                        v38 = local_3cec;
                                        v39 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_3ce8[32]));
                                    }
                                }
                            }
                            if (v45 == 0) {
                                v75 = *(uint16_u *)v47;
                                *(uint16_u *)v47 = v75 - 1;
                                if (v75 == 1) {
                                    v76 = v46->f0x18_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v77 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v77->f0x1440_8 = 1;
                                        v78 = sub_1400063f0();
                                        v77->f0x1438_64 = v78;
                                        v38 = v38;
                                    } else {
                                        v78 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v78 != v76) {
                                        sub_1402c59f0(v46);
                                        v38 = v38;
                                    }
                                }
                            }
                            if (__builtin_expect(!!((uint8_t)v38 == 0), 0)) {
                                v79 = (void *)local_3cf8;
                                v80 = *(uint16_u *)v79;
                                *(uint16_u *)v79 = v80 - 1;
                                if (v80 == 1) {
                                    v81 = v39->f0x18_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v82 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v82->f0x1440_8 = 1;
                                        v83 = sub_1400063f0();
                                        v82->f0x1438_64 = v83;
                                    } else {
                                        v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v83 != v81) {
                                        sub_1402c59f0(v39);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b92:
            sub_144ff7ca0(v4, 0x7faab4bd);
            sub_144e4df00(v4, 0x8f43c03f, a1->f0x548_32);
        }
        if ((*(uint8_t *)(a1->f0x20_64 + 2515) == 1 && a1->f0x574_8 != 1) || (a1->f0x56e_8 & 8) != 0) {
            if (a1->f0x4b8_32 != 0) {
                sub_14003bda0(v4, 0xac9f1c38, a1->f0x4b8_64);
            }
        }
        a1->f0x568_8 = a1->f0x568_8 & 0xdf;
        sub_141c48ac0(a1, ((struct s_141c4aa00_1 *)(local_3c28)));
        v84 = *(ptr_u *)&local_3c28[15184];
        break;
    case 1:
        v85 = (struct s_14490f200_33 *)a1->f0x20_64;
        *(uint64_u *)&local_3c28[15184] = 0;
        v86 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 52);
        v87 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c28)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v87)) + ((uint64_t)*(uint8_t *)(((char *)(v87)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v86, 0);
        v88 = ((struct s_14490f200_42 *)(*(ptr_u *)&local_3c28[15184]));
        if ((uint8_t)sub_1418c1450(a1, ((struct s_1418c1be0_1 *)(local_3c28))) != 0) {
            v84 = *(ptr_u *)&local_3c28[15184];
        } else {
            sub_1418c1630(a1, ((struct s_1418c1630_1 *)(local_3c28)));
            v89 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            if ((a1->f0x56e_8 & 8) != 0) {
                if (a1->f0x4b8_32 != 0) {
                    sub_14003bda0(v89, 0xac9f1c38, a1->f0x4b8_64);
                }
            }
            sub_1418c2270(a1, ((struct s_1418c1be0_1 *)(local_3c28)), a1->f0x40_32);
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3c28[15184]))) != 0) {
                v90 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c28[15184]));
                a1->f0x26c_32 = v85->f0x88_32;
                sub_1418c1490(a1, v90);
                v91 = a1->f0x48_f32;
                v92 = a1->f0x56c_32;
                if (((uint8_t)v92 & 0x40) == 0) {
                    v93 = v91;
                    v94 = v92;
                } else if (!(v91 >= 0.0f)) {
                    v93 = v91;
                    v94 = v92;
                } else {
                    v95 = (struct s_14003bdc0_3 *)sub_141ae9450(0x628cb55f, 0x2474c7f4);
                    if (v95 != NULL) {
                        sub_14003bd80(v89, 0x8b6a9ebe, v95);
                    }
                    sub_144ff7ca0(v89, 0x3b8d5aa8);
                    v96 = a1->f0x56c_32 & 0xffffffbf;
                    a1->f0x56c_32 = v96;
                    v93 = a1->f0x48_f32;
                    v94 = v96;
                }
                if (v93 > 0.3f) {
                    if ((v94 >> 17) & 1) {
                        v97 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v88->f0x3b30_64 + 8)))) + 64);
                        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                        v101 = as_f32(rsqrtss(as_u32(v100)));
                        if (!(v85->f0x80_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v100), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v101 * v101 * v100, -0.5f, 0.5f), v101, v101) * v100), 0, 32))))) goto L_b38;
                    }
                    *(uint128_t *)local_3ca8 = 0;
                    sub_144fe4690(v89, 0x4cf4d692, local_3ca8);
                }
            }
        L_b38:
            v102 = a1->f0x56c_32;
            if ((v102 >> 8) & 1) {
                v103 = v102;
            } else if (!(a1->f0x538_f32 > v85->f0x7c_f32)) {
                v103 = v102;
            } else {
                v103 = v102 | 0x100;
            }
            v84 = *(ptr_u *)&local_3c28[15184];
            a1->f0x56c_32 = v103 & 0xffff7fff;
        }
        break;
    case 2:
        *(uint64_u *)&local_3c28[15184] = 0;
        v104 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 52);
        v105 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3c28)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v105)) + ((uint64_t)*(uint8_t *)(((char *)(v105)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v104, 0);
        v106 = ((struct s_14490f200_40 *)(*(ptr_u *)&local_3c28[15184]));
        *(uint32_u *)local_3ca8 = 0;
        v107 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        sub_141266040(v107, 0x6401b9d4, local_3ca8);
        a1->f0x56c_32 = (a1->f0x56c_32 & 0xffffefff) | ((uint32_t)(*(uint32_u *)local_3ca8 == 0xcdd95bc1) << 12);
        a1->f0x569_8 = a1->f0x569_8 & 0xfd;
        sub_1418c1be0(a1, ((struct s_1418c1be0_1 *)(local_3c28)), v107);
        v108 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v106->f0x3b30_64 + 8))));
        v109 = VCALL(v108, 23)(v108);
        v110 = (struct s_14490f200_33 *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v108, 17))(v108)   != 0) {
            v111 = VCALL(v108, 16)(v108);
            if (as_f32((uint32_t)v109) > 0.3f && (uint8_t)v111 == 0) {
                a1->f0x61_8 = 6;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(v106->f0x3b30_64 + 8)))) != 0 && (a1->f0x56d_8 & 0x10) != 0) {
            a1->f0x61_8 = 6;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        if ((a1->f0x56a_8 & 4) == 0) {
            if (!(a1->f0x53c_f32 > v110->f0x84_f32)) {
                v84 = *(ptr_u *)&local_3c28[15184];
                break;
            }
            if ((a1->f0x56e_8 & 2) != 0) {
                v84 = *(ptr_u *)&local_3c28[15184];
                break;
            }
        }
        a1->f0x61_8 = 2;
        v84 = *(ptr_u *)&local_3c28[15184];
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        break;
    case 3: case 4: case 5:
        return;
    case 6:
        v112 = (struct s_144fe46c0_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 52);
        *(uint128_t *)local_3c28 = 0;
        sub_144fe4690(v112, 0x4cf4d692, local_3c28);
        a1->f0x56c_32 = a1->f0x56c_32 & 0xfffffe3f;
        return;
    default:
        __unreachable();
    }
    if (v84 != NULL) {
        VCALL(v84, 0)(v84, 0);
    }
    return;
}

void sub_14490ff70(struct class_146697e90 *a1, uint32_t a2)
{
    uint32_t local_14;

    if (a2 == 2) {
        local_14 = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, &local_14);
        if (a1->f0x48_f32 > 0.5f && local_14 == 0xcdd95bc1) {
            a1->f0x61_8 = 6;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    }
    return;
}

int32_t sub_14490ffd0(struct class_146697e90 *a1, struct s_14490ffd0_1 *a2)
{
    struct s_14490ffd0_32 *v1;
    void *v2, *v5;
    uint32_t v3, v7, v8;
    uint64_t v4;
    uint16_t v6;

    v1 = (struct s_14490ffd0_32 *)a1->f0x20_64;
    v2 = (void *)a2->f0x3b50_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 63))(v2)   != 0) {
        return 2;
    }
    v3 = a1->f0x3f0_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return 0;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x3f4_16;
    if (v6 != 0xfffe) {
        if (__builtin_expect(!!((uint16_t)sub_1403dc2f0(v5, v6) == 0xffff), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) != 0 || a1->f0x574_8 != 0) {
        return 0;
    }
    if (v1->f0x8d_8 == 1) {
        if ((a1->f0x56e_8 & 8) != 0) {
            return 1;
        }
    }
    v7 = v1->f0x99c_32;
    if (v7 - 1 < 2) {
        v8 = v7;
    } else {
        v8 = v1->f0x9a0_32 != 0;
    }
    return v8;
}

void sub_1449100b0(struct class_146697e90 *a1, struct s_1449100b0_1 *a2)
{
    struct class_14669c498 *v1;
    uint32_t v2, v3, v7, v8, v14;
    struct class_1466d09d0 *v4;
    struct class_14633d7c0 *v5;
    struct s_1449100b0_35 *v6;
    struct s_1449100b0_33 *v9;
    struct s_1449100b0_34 *v10;
    int32_t v11, v12;
    struct s_14003bdc0_0 *v13;
    uint8_t local_50[8];
    uint32_t local_44;
    uint8_t local_40[9];

    v1 = (struct class_14669c498 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
        sub_1411b3760(v1);
    }
    v2 = a2->f0x18_32;
    if (v2 == 0) {
        v3 = a2->f0x14_32;
        *(uint64_u *)local_50 = 0xffffffff3f800000;
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v4 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v4))->ctor();
                    v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v5 != NULL) {
                        v5->f0x8_64 = 0x100000001;
                        v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v5->f0x10_64 = (uint64_t)v4;
                    }
                } else {
                    v5 = NULL;
                }
                v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v6, 1)(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v6, 2)(v6);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v4;
                *(ptr_u *)&g_14abcdcb0 = v5;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v9 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        if (sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0x10_64)), v9->f0x18_16, v3) != 0) {
            local_44 = v3;
            sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 24)), ((struct s_140086830_43 *)(local_40)), &local_44, ((struct s_14001b020_1 *)(local_50)));
            if (*(uint8_t *)&local_40[8] == 0) {
                v10 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_40));
                v10->f0x0_f32 = f32_min_x86(v10->f0x0_f32, *(float_u *)local_50);
                v11 = v10->f0x4_32;
                v12 = *(uint32_u *)&local_50[4];
                v10->f0x4_32 = v11 > v12 ? v11 : v12;
            }
        }
    } else {
        v1->f0x54_32 = v2;
    }
    v13 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144ff7ca0(v13, 0x5f5f00a3);
    sub_14003bd80(v13, 0x61e34840, ((struct class_14667eb80 *)(v1)));
    v14 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v14 != 1) {
        return;
    }
    v1->vt->vf0_deleting_dtor(v1, 1); return;
}

uint64_t sub_1449102d0(struct class_146697e90 *a1)
{
    float v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x48_f32;
    if (__builtin_expect(!!(v1 != 0.0f), 1)) {
        v2 = a1->f0x3ac_32;
        v3 = a1->f0x3a8_32;
        v4 = a1->f0x3b0_32;
    } else {
        v3 = (uint32_t)sub_145f319d0(((struct s_14039dc10_41 *)(a1->f0x20_64)));
        v2 = 3;
        v4 = 1;
    }
    sub_1449104c0(a1, !(0.6f > a1->f0x524_f32) ? v2 : 1);
    sub_1449104e0(a1, v3);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144910500)(a1, v4)));
}

void sub_144910350(struct class_146697e90 *a1)
{
    sub_1449104c0(a1, 1);
    sub_1449104e0(a1, 3);
    sub_144910500(a1, 1); return;
}

void sub_144910390(struct s_144910390_0 *a1, void *a2)
{
    struct s_144910390_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;
    uint128_t v8, v9, v11;
    struct s_144910390_33 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = a1->f0x0_64;
    *(uint128_t *)a2 = 0;
    v3 = (uint32_t)(uint16_t)v2 << 4;
    v4 = v1->f0x28_64 + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v6 = v2 >> 32;
    if (__builtin_expect(!!((uint16_t)(v2 >> 32) != 0xfffe), 1)) {
        if ((uint16_t)sub_1403dc2f0(v5, v6) == 0xffff) {
            return;
        }
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
        if (__builtin_expect(!!(*(uint16_u *)(v7 + 8) != (uint16_t)(v2 >> 16) || *(uint64_u *)v7 == 0), 0)) {
            local_68 = 0;
            *(uint128_t *)a2 = local_68;
            return;
        }
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
    sub_141aafb00(a1, &local_58);
    v9 = local_58;
    v10 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
    sub_1402396c0(&local_68, ((struct s_14002cd70_0 *)(*(uint64_u *)(v10->f0x28_64 + v3))), v2, &local_48, (uint32_t)(uint16_t)v8 | 0x10000);
    *(uint128_t *)a2 = local_68;
    return;
}

void sub_1449104c0(struct class_146697e90 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x3ac_32 != a2), 0)) {
        a1->f0x3ac_32 = a2;
    }
    return;
}

void sub_1449104e0(struct class_146697e90 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x3a8_32 != a2), 0)) {
        a1->f0x3a8_32 = a2;
        a1->f0x56c_8 = a1->f0x56c_8 | 0x10;
    }
    return;
}

void sub_144910500(struct class_146697e90 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x3b0_32 != a2), 0)) {
        a1->f0x3b0_32 = a2;
        a1->f0x56c_8 = a1->f0x56c_8 | 0x20;
    }
    return;
}

void sub_144910520(struct s_144910520_0 *a1, uint8_t a2)
{
    struct s_144910520_32 *v1;
    uint64_t v2, v7, v9, v11, v33, v35, v38, v40;
    struct s_144910520_33 *v3, *v4, *v13, *v21;
    struct s_144910520_34 *v5, *v31, *v36;
    uint32_t v6, v32, v37;
    struct s_140cf2ee0_1 *v8;
    struct s_144910520_35 *v10;
    uint32_t v12, v17, v18, v20, v41;
    uint128_t v14, v24, v25, v26, v27, v28, v29, v30;
    void *v15, *v16, *v19, *v22, *v23, *v34;
    struct s_144910520_36 *v39;
    uint8_t local_38[12];

    v1 = (struct s_144910520_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)a1->f0x18_64;
    if (v2 != 0 && (v3 = ((struct s_144910520_33 *)(a1->f0x20_64)), *(uint64_u *)(((char *)((void *)v3)) + ((int64_t)(int32_t)v3->f0x4_32 << 3) + 32) == v2)) {
        v1->f0x56c_8 = v1->f0x56c_8 | 8;
    }
    if (a2 == 0) {
        return;
    }
    v4 = (struct s_144910520_33 *)a1->f0x20_64;
    v5 = (struct s_144910520_34 *)v4->f0x30_64;
    v6 = v4->f0x0_32;
    if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
        v7 = 0xffff000000000000;
    } else {
        v7 = (uint64_t)*(uint16_u *)(v4->f0x38_64 + ((int64_t)v6 << 1) + 240) << 48;
    }
    v8 = (struct s_140cf2ee0_1 *)a1->f0x8_64;
    v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v4)) + ((int64_t)v6 << 3) + 32))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v4)) + ((int64_t)(int32_t)v4->f0x0_32 << 3) + 32)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x10_32;
        v11 = v12 + (v12 == 0);
    }
    sub_140cf2ee0(((uint64_t)(local_38)), v8, ((uint64_t)(uint16_t)v9 << 32) | (v11 | v7));
    v13 = (struct s_144910520_33 *)a1->f0x20_64;
    v14 = *(uint128_t *)(v13->f0x38_64 + 64);
    if (v13->f0x0_32 != 0) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) > 0.6f)) {
        return;
    }
    v15 = *(ptr_u *)local_38;
    if (!(((uint64_t)0x78893 >> (VCALL(v15, 52)(v15, *(uint32_u *)&local_38[8])   & 0x3f)) & 1)) {
        v16 = *(ptr_u *)local_38;
        if (((uint64_t)4352 >> (VCALL(v16, 52)(v16, *(uint32_u *)&local_38[8])   & 0x3f)) & 1) {
            v17 = v1->f0x56c_32;
            if ((v17 >> 13) & 1) {
                v18 = v17;
                goto L_b15;
            }
        }
        v19 = *(ptr_u *)local_38;
        if (!(((uint64_t)0x6600 >> (VCALL(v19, 52)(v19, *(uint32_u *)&local_38[8])   & 0x3f)) & 1)) {
            return;
        }
        v20 = v1->f0x56c_32;
        if (!((v20 >> 13) & 1)) {
            return;
        }
        v21 = (struct s_144910520_33 *)a1->f0x20_64;
        v22 = (void *)a1->f0x10_64;
        v23 = (void *)v21->f0x38_64;
        v24 = v_fsub32x4(*(uint128_t *)(((char *)(v23)) + ((int64_t)(int32_t)v21->f0x0_32 << 4)), *(uint128_u *)(((char *)(v22)) + 48));
        v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)v22), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)(v22)) + 16)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)(v22)) + 32)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v30, u128(0x3e8000003eb33333, 0x3ecccccd3e800000))) & 7) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xbecccccdbeb33333, 0xbd4ccccdbecccccd), v30)) & 7) != 0) {
            return;
        }
        v1->f0x56c_32 = v20 | 4;
        v31 = (struct s_144910520_34 *)v21->f0x30_64;
        v32 = v21->f0x4_32;
        if (lshr32(v31->f0x8c_32, (uint32_t)(v32 != 0)) & 1) {
            v33 = 0xffff000000000000;
        } else {
            v33 = (uint64_t)*(uint16_u *)(((char *)(v23)) + ((int64_t)v32 << 1) + 240) << 48;
        }
        v34 = *(ptr_u *)(((char *)((void *)v21)) + ((int64_t)v32 << 3) + 32);
        v35 = *(uint16_u *)(((char *)((void *)v31)) + ((uint64_t)(uint32_t)v32 << 1) + 40);
        goto L_b27;
    }
    v18 = v1->f0x56c_32;
L_b15:
    v1->f0x56c_32 = v18 | 4;
    v21 = (struct s_144910520_33 *)a1->f0x20_64;
    v36 = (struct s_144910520_34 *)v21->f0x30_64;
    v37 = v21->f0x4_32;
    if (lshr32(v36->f0x8c_32, (uint32_t)(v37 != 0)) & 1) {
        v33 = 0xffff000000000000;
    } else {
        v33 = (uint64_t)*(uint16_u *)(v21->f0x38_64 + ((int64_t)v37 << 1) + 240) << 48;
    }
    v34 = *(ptr_u *)(((char *)((void *)v21)) + ((int64_t)v37 << 3) + 32);
    v35 = *(uint16_u *)(((char *)((void *)v36)) + ((uint64_t)(uint32_t)v37 << 1) + 40);
L_b27:
    v38 = sub_1401c0010(v34, v35);
    v39 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v21)) + ((int64_t)(int32_t)v21->f0x4_32 << 3) + 32)));
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v41 = v39->f0x10_32;
        v40 = v41 + (v41 == 0);
    }
    v1->f0x4b8_64 = ((uint64_t)(uint16_t)v38 << 32) | (v33 | v40);
    return;
}

void sub_144910800(struct class_146697e90 *a1, struct s_144910800_1 *a2, void *a3, struct s_144910800_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v2, v3, v57;
    struct s_144910800_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55;
    bool v53;
    float v54;
    uint64_t v56;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = (struct s_144910800_32 *)a5;
    VCALL(a2, 17)(a2, local_108);
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_108[16];
    v7 = *(uint128_t *)&local_108[48];
    v8 = *(uint128_t *)local_108;
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v9, v15));
    v18 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fmul32x4(v10, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v15), v10, v_fmul32x4(v11, v16));
    v20 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rcpps(v22);
    v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v7), *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
    v26 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
    v27 = (uint32_t)v25;
    v28 = rcpps(v13);
    VCALL(a2, 19)(a2, &local_118, 1, v25);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v28, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fneg32x4(local_118));
    v30 = a4->f0x0_32;
    v31 = a4->f0x4_32;
    v32 = a4->f0x8_32;
    VCALL(a2, 17)(a2, local_108);
    v33 = *(uint128_t *)&local_108[16];
    v34 = *(uint128_t *)local_108;
    v35 = *(uint128_t *)&local_108[32];
    v36 = v4->f0x8_32;
    v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v39 = v4->f0x0_32;
    v40 = v4->f0x4_32;
    VCALL(a2, 17)(a2, local_108, v35, v37);
    v41 = *(uint128_t *)&local_108[16];
    v42 = *(uint128_t *)local_108;
    v43 = *(uint128_t *)&local_108[32];
    local_138 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 0, 4, 1, 5))));
    v44 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v46 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 0, 4, 1, 5))));
    v47 = v_shuffle32x4(v29, 0, 0, 1, 6, 3);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    local_128 = v46;
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51);
    v53 = 1.1754944e-38f <= as_f32((uint32_t)v50);
    v54 = as_f32((uint32_t)v52) * as_f32((uint32_t)v50);
    v55 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v52, v47), 0x3f800000);
    local_148 = v55;
    sub_1415d4170(a2, local_158);
    v56 = sub_14212d870(local_158, &local_148, &local_138, &local_128, (uint32_t)-(int32_t)v53 & as_u32(v54), v2, v3, 0);
    local_178 = v46;
    local_168 = v55;
    if ((uint8_t)sub_145f319e0(&local_168, &local_178, v1) == 0) {
        if (a1->f0x574_8 != 0) {
            a1->f0x574_8 = 0;
            a1->f0x56e_8 = a1->f0x56e_8 | 0x20;
        }
    }
    if ((uint8_t)v56 != 0) {
        v57 = a1->f0x568_32;
        if (!((v57 >> 12) & 1)) {
            a1->f0x568_32 = v57 | 0x1000;
            a1->f0x56e_8 = a1->f0x56e_8 | 0x20;
        }
    }
    return;
}

void sub_144910c10(struct class_146697e90 *a1, struct s_144910c10_1 *a2, struct s_144910c10_2 *a3)
{
    uint64_t v1, v3, v4, v5, v13, v16, v21, v31;
    struct class_1463ce850 *v2;
    uint32_t v6, v27, v28;
    void *v7, *v9;
    uint128_t v8, v10, v11, v12, v18, v19, v20, v22, v23, v24, v25, v26, v29, v30, v32, v33;
    float v14;
    struct s_144910c10_32 *v15;
    struct s_1402396c0_1 *v17;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    if (a3->f0x0_32 == 0) {
        return;
    }
    v1 = a3->f0x30_64;
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (uint32_t)(uint16_t)v1 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)v4;
    }
    if (((uint32_t (*)(FD_ANYARGS))v2->vt->vf32)(v2, v5)   != 1) {
        return;
    }
    if (a1->f0x420_32 != 0) {
        v6 = a1->f0x3f0_32;
        if (((v6 != 0) & (v6 != (uint32_t)v1)) != 0) {
            return;
        }
    }
    v7 = ((char *)((void *)a3)) + 32;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_c8 = *(uint128_t *)v7;
    v9 = ((char *)((void *)a3)) + 16;
    v10 = *(uint128_t *)v9;
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v10));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    local_d8 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    sub_144910f70(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), v1, &local_d8, &local_c8, 2);
    v14 = a1->f0x564_f32;
    if (!(v14 > 0.0f)) {
        return;
    }
    if (!(0.7f > v14) || a1->f0x574_8 != 1) {
        return;
    }
    if ((a1->f0x569_8 & 0x10) != 0) {
        return;
    }
    v15 = (struct s_144910c10_32 *)a1->f0x20_64;
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v16 + 8) != (uint16_t)(v1 >> 16)) {
        local_138 = 0;
    } else {
        v17 = ((struct s_14002cd70_0 *)(*(ptr_u *)v16));
        if (v17 == NULL) {
            local_138 = 0;
        } else {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
            v19 = *(uint128_t *)v9;
            v20 = v_fround_rtz32x4(v_fmul32x4(v19, v11));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v20, u128(0xc2000000c2000000, 0xc2000000c2000000), v19), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
            sub_1402396c0(&local_138, v17, v1, &local_e8, (uint32_t)(uint16_t)v18 | 0x10000);
        }
    }
    VCALL(a2, 22)(a2, local_f8);
    v24 = *(uint32_u *)local_f8;
    v25 = *(uint32_u *)&local_f8[4];
    v26 = *(uint32_u *)&local_f8[8];
    VCALL(a2, 17)(a2, local_b8);
    v27 = v15->f0x990_32;
    v28 = v15->f0x9f4_32;
    local_108 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), *(uint128_u *)&local_b8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_b8)))), local_138);
    local_118 = *(uint128_t *)v7;
    v29 = *(uint128_t *)v9;
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v11));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v30, u128(0xc2000000c2000000, 0xc2000000c2000000), v29), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    sub_144910800(a1, a2, &local_128, ((struct s_140005a50_0 *)(&local_118)), ((uint64_t)(&local_108)), v27, 0x3f800000, v28);
    return;
}

void sub_144910f70(struct s_144910f70_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144910f70_32 *v2;
    uint64_t v3, v4, v6, v18, v26;
    void *v5;
    uint128_t v7, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_144910f70_33 *v11;
    struct s_144910f70_35 *v12;
    uint16_t v17;

    v1 = a5;
    v2 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = v2->f0x28_64 + v3;
    if (__builtin_expect(!!(*(uint16_u *)(v4 + 8) == (uint16_t)(a2 >> 16)), 0)) {
        v5 = *(ptr_u *)v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint16_t)(a2 >> 32) != 0xfffe) {
                if ((uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a2 >> 32)) == 0xffff) goto L_14491129b;
                v2 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
            a1->f0x0_64 = a2;
            v6 = v2->f0x28_64 + v3;
            if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
                v7 = 0x3f800000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0x3f80000000000000;
                v10 = 0;
            } else {
                v11 = ((struct s_144910f70_33 *)(*(ptr_u *)v6));
                if (v11 == NULL) {
                    v7 = 0x3f800000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0x3f80000000000000;
                    v10 = 0;
                } else {
                    v12 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v12 == NULL), 1)) {
                        v13 = 0x3f800000;
                        v14 = 0x3f80000000000000;
                        v15 = u128(0x3f800000, 0x0);
                        v16 = 0;
                    } else if (v12->f0x10_8 != 6) {
                        v13 = 0x3f800000;
                        v14 = 0x3f80000000000000;
                        v15 = u128(0x3f800000, 0x0);
                        v16 = 0;
                    } else if ((uint16_t)(a2 >> 32) != 0xfffe) {
                        v17 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v17 == 0xffff) {
                            v13 = 0x3f800000;
                            v14 = 0x3f80000000000000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0;
                        } else if (v17 >= v12->f0x9a_16) {
                            v13 = 0x3f800000;
                            v14 = 0x3f80000000000000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0;
                        } else {
                            v18 = v12->f0x78_64 + ((uint32_t)v17 << 6);
                            v13 = *(uint128_t *)v18;
                            v14 = *(uint128_t *)(v18 + 16);
                            v15 = *(uint128_t *)(v18 + 32);
                            v16 = *(uint128_t *)(v18 + 48);
                        }
                    } else {
                        v13 = 0x3f800000;
                        v14 = 0x3f80000000000000;
                        v15 = u128(0x3f800000, 0x0);
                        v16 = 0;
                    }
                    v19 = *(uint128_t *)(((char *)((void *)v11)) + 128);
                    v20 = *(uint128_t *)(((char *)((void *)v11)) + 80);
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
                    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
                    v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
                    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                    v27 = ((uint128_t)v26 << 64) | v26;
                    v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
                    v29 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
                    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
                    v35 = rcpps(v34);
                    v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
                    v37 = v_fmul32x4(v13, v36);
                    v38 = v_fmul32x4(v14, v36);
                    v39 = v_fmul32x4(v15, v36);
                    v40 = (uint32_t)v37;
                    v41 = (uint32_t)v38;
                    v42 = (uint32_t)v39;
                    v43 = (uint32_t)v16;
                    v44 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
                    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
                    v46 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
                    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v24));
                    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                    v7 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)));
                    v8 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
                    v9 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
                    v10 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                }
            }
            v49 = *(uint128_t *)a3;
            v50 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v52 = v_shuffle32x4(v_fsub32x4(v49, v10), v_sub16x8(v49, v10), 0, 1, 2, 7);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
            v55 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v8, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = (uint32_t)v54;
            v57 = rcpps(v55);
            *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v50, v51, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v57, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)));
            v58 = *(uint128_t *)a4;
            v59 = v_shuffle32x4(v_fmul32x4(v58, v7), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v58, v9), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v58, v8), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7));
            a1->f0x30_32 = v1;
            return;
        }
    }
L_14491129b:
    a1->f0x0_64 = 0xffffffff00000000;
    v64 = *(uint128_t *)a3;
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    a1->f0x30_32 = v1;
    return;
}
