#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_14183b370.h"
#include "americas/src/sub_story/game/stats/stats_141a93410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87e0.h"
#include "americas/src/sub_story/game/animation/animation_141b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b060.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdae20.h"
#include "americas/src/sub_story/game/frontend/frontend_14207fd40.h"
#include "americas/src/sub_story/game/control/control_1422f9e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/frontend/frontend_14270f140.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/task/ai_142cf9820.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141694e30(struct s_141694e30_0 *a1, struct s_141694e30_1 *a2)
{
    uint32_t v1, v13, v17, v19, v25, v28, v30, v36, v88, v94, v97, v98, v100, v102, v104, v105, v132,
        v134, v141, v142, v143, v144, v146, v155, v158, v159, v162, v169, v170, v171, v177, v179, v183,
        v198, v220, v223, v226, v227, v234, v241, v244, v246, v248, v249, v259, v267, v278, v280, v281,
        v282, v283, v284, v294;
    struct s_141694e30_32 *v2;
    uint64_t v3, v7, v8, v16, v20, v29, v39, v40, v44, v87, v93, v115, v116, v118, v119, v121, v125, v126,
        v130, v131, v133, v138, v139, v145, v147, v153, v160, v164, v176, v178, v180, v185, v194, v197,
        v199, v222, v224, v235, v242, v245, v264, v266, v268, v269, v293;
    struct s_141694e30_33 *v4;
    struct s_141fdae20_0 *v5;
    uint128_t v6, v34, v37, v38, v42, v43, v45, v46, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v91, v110, v111, v112, v113, v114, v117, v122, v123, v124, v127, v149,
        v150, v174, v187, v188, v189, v190, v191, v192, v193, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v229, v231, v232, v233, v237, v238, v254, v255, v256, v258,
        v270, v287, v288, v291;
    struct s_141694e30_34 *v9;
    float v10, v14, v15, v18, v26, v27, v35, v41, v67, v73, v129, v148, v200, v201, v202, v236, v251,
        v252, v257, v286, v292;
    uint8_t v11, v12, v22, v95, v156, v167, v265;
    struct s_141694e30_1 *v21, *v101, *v182;
    void *v23, *v24, *v47, *v106, *v140, *v161, *v186, *v203, *v204, *v228, *v240, *v250, *v274;
    struct s_141694e30_38 *v31, *v33;
    struct s_141694e30_39 *v32;
    struct s_141694e30_37 *v50, *v219;
    struct s_144e40a00_0 *v74;
    int64_t v86, v120;
    struct s_141694e30_43 *v89;
    struct s_141694e30_45 *v90;
    struct s_141694e30_46 *v92;
    struct s_141694e30_47 *v96;
    struct s_141694e30_48 *v99;
    struct s_141694e30_49 *v103;
    struct s_141694e30_50 *v107;
    struct s_142cf9820_0 *v108;
    struct s_141694e30_53 *v109;
    struct s_141694e30_44 *v128;
    struct s_1406b8d70_0 *v135;
    bool v136, v181, v253;
    struct s_141694e30_36 *v137;
    struct s_141694e30_64 *v151;
    int32_t v152;
    struct s_141694e30_65 *v154;
    struct s_141694e30_66 *v157;
    struct s_141694e30_67 *v163;
    struct s_1450cb0e0_0 *v165;
    struct s_141694e30_68 *v166;
    struct s_141694e30_69 *v168;
    struct class_1462b03e0 *v172;
    struct s_140871920_16 *v173;
    struct s_141ac87e0_1 *v175;
    struct s_141694e30_74 *v184;
    struct s_141694e30_70 *v195;
    struct s_141694e30_71 *v196;
    struct s_1401ff310_0 *v218;
    struct s_145454950_0 *v221;
    struct s_141694e30_42 *v225;
    struct s_141694e30_54 *v230;
    struct s_141b68330_0 *v239;
    struct s_141694e30_55 *v243;
    struct s_141694e30_56 *v247;
    struct s_141694e30_59 *v260;
    struct s_141694e30_60 *v261;
    struct s_140872830_2 *v262;
    struct class_14626cb90 *v263;
    v256_t v271, v272, v273;
    struct s_14033c5e0_0 *v275;
    struct s_141694e30_77 *v276;
    struct s_141694e30_78 *v277;
    struct s_141694e30_79 *v279;
    struct s_141694e30_82 *v285;
    struct s_141ac87e0_0 *v289;
    struct s_141ac87e0_1 *v290;
    uint8_t local_1165;
    uint32_t local_1164;
    uint8_t local_1160[4];
    uint32_t local_115c;
    uint8_t local_1158[16];
    uint8_t local_1148[68];
    uint8_t local_1104[28];
    uint8_t local_10e8[16];
    uint128_t local_10d8;
    uint8_t local_10c8[16];
    uint8_t local_10b8[8];
    uint64_t local_10b0;
    uint32_t local_10a4;
    uint32_t local_10a0;
    uint32_t local_109c;
    uint8_t local_1098[16];
    uint8_t local_1088[32];
    uint8_t local_1068[16];
    uint8_t local_1058[48];
    uint128_t local_1028;
    uint128_t local_1018;
    uint128_t local_1008;
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e30[8];
    uint8_t local_e08[280];
    uint8_t local_cd8[88];
    uint64_t local_bd8;
    uint8_t local_7b0[56];
    uint8_t local_778[32];

    __chkstk();
    v1 = a2->f0x9c_32;
    v2 = (struct s_141694e30_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((v2->f0x4ac_32 & 0xf) == 6) {
            return;
        }
    }
    v3 = sub_144e52850(v1);
    v4 = (struct s_141694e30_33 *)sub_144e63d10(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141fdae20_0 *)sub_144da10f0(v1);
    *(ptr_u *)&local_1088[24] = v5;
    ((void (*)(FD_ANYARGS))sub_141fdae20)(v5,   &v6);
    *(uint32_u *)local_1104 = v6;
    *(ptr_u *)&local_1148[48] = v4;
    if ((v4->f0xb79_8 & 8) == 0) {
        *(uint32_u *)local_1160 = 0;
    } else {
        v7 = ((uint64_t)(sub_1450021b0(v4->f0x688_64)));
        if (v7 == 0) {
            *(uint32_u *)local_1160 = 0;
        } else {
            v8 = ((uint64_t)(sub_1450021f0(v4->f0x234_32, v4->f0xb30_32)));
            *(uint32_u *)local_1160 = (v8 & 0xffffffffffffff00) | (uint8_t)(v7 == v8);
        }
    }
    *(ptr_u *)&local_10c8[8] = local_e08;
    sub_1451f5530(((struct s_1404610f0_1 *)(local_e08)));
    a1->f0x0_8 = 0;
    *(uint64_u *)local_e30 = 8;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_cd8)), a2);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_cd8)), 0);
    *(ptr_u *)local_1058 = local_778;
    *(uint64_u *)&local_1058[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1058)));
    v9 = ((struct s_141694e30_34 *)(*(ptr_u *)local_1058));
    if (v9 == NULL) {
        if ((uint8_t)v3 != 0) {
            v10 = 100.0f;
        } else {
            v10 = 50.0f;
        }
        *(uint32_u *)local_1160 = 0;
        v11 = 0;
        v12 = v3;
        v13 = 0;
        v14 = 0.0f;
    } else {
        local_1165 = v3;
        if ((uint8_t)v3 != 0) {
            v15 = 100.0f;
        } else {
            v15 = 50.0f;
        }
        *(uint64_u *)&local_10c8[8] = *(uint64_u *)&local_10c8[8] + 256;
        *(uint64_u *)&local_1104[4] = 0;
        *(uint32_u *)&local_1104[24] = 0;
        local_1164 = 0;
        *(ptr_u *)&local_1104[12] = a1;
        *(ptr_u *)&local_1058[24] = &local_bd8;
        local_115c = 0xff7fffff;
        v16 = (uint64_t)local_1058;
        v17 = v6;
        v18 = 0.0f;
        v14 = 0.0f;
        do {
            v19 = v9->f0x664_32;
            v20 = ((uint64_t)(sub_14507deb0(v19)));
            v21 = (struct s_141694e30_1 *)sub_1451f53e0(v19);
            if (v21 == NULL) {
                v22 = *(uint8_t *)(v20 + 341);
                v16 = (v16 & 0xffffffffffffff00) | ((v22 == 15) | ((v22 & 0xfe) == 6));
            } else {
                if (v21 == a2) goto continue_b149;
                v16 = (v16 & 0xffffffffffffff00) | v21->f0x30_8;
            }
            v23 = ((char *)((void *)v9)) + 1360;
            sub_140f6b510(((struct s_140acc9a0_0 *)(v23)), &local_10d8);
            v24 = ((char *)((void *)v9)) + 1424;
            v25 = v9->f0x674_32;
            local_fa8 = *(uint128_t *)v24;
            sub_140aa8120(&local_fa8, v25, local_1158);
            sub_144e3ba40(v9->f0x650_64, &local_10b0);
            sub_144e3ba40(v9->f0x658_64, local_10c8);
            v26 = v9->f0x66c_f32;
            v27 = v9->f0x670_f32;
            v28 = (uint32_t)(uint8_t)v16 - 1;
            local_109c = as_u32(v27);
            if (v28 > 3) goto continue_b149;
            v29 = *(int32_u *)(g_14675a020 + ((uint64_t)v28 << 2)) + (uint64_t)g_14675a020;
            switch ((uint64_t)v28) {
            case 0:
                local_1164 = (v29 & 0xffffffffffffff00) | 1;
                v18 = f32_max_x86(v18, v26);
                goto L_b29;
            case 1:
                v30 = v21->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v30) != 0) {
                    if (((uint64_t)(sub_144de6230(v30))) == (uint64_t)a2) goto continue_b149;
                }
                v31 = (struct s_141694e30_38 *)sub_144dd79f0(a2->f0x9c_32);
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v33 = (struct s_141694e30_38 *)v31->f0x11e8_64;
                    if (v33 == NULL) {
                        v32 = NULL;
                    } else {
                        v32 = (struct s_141694e30_39 *)v33->f0x18_64;
                    }
                }
                if ((void *)v32 == v21) goto continue_b149;
                if (v32 != NULL) {
                    if ((uint8_t)(v21->f0xfa_8 - 12) <= 2 && v32->f0x30_8 == 2) {
                        if ((uint8_t)(v32->f0xfa_8 - 12) <= 2) {
                            if ((uint8_t)sub_14138ba40(v21, v32) != 0) goto continue_b149;
                        }
                    }
                }
                v34 = *(uint128_t *)local_1158;
                *(uint32_u *)local_1088 = 0;
                *(uint32_u *)local_1098 = 0;
                *(uint32_u *)local_10b8 = 0;
                local_e48 = v34;
                sub_14207fd40(a2, v21, v27, &local_e48, ((uint64_t)(local_1088)), ((uint64_t)(local_1098)), ((uint64_t)(local_10b8)));
                v35 = *(float_u *)local_1088;
                if (v35 > 0.25f) {
                    v36 = v9->f0x674_32;
                    local_ff8 = *(uint128_t *)v24;
                    sub_140aa8120(&local_ff8, v36, &local_e58);
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v21->f0x9c_32))), local_cd8);
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_e68);
                    v37 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_cd8, local_e68), local_e58), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.5f) {
                        v39 = *(uint64_u *)local_10c8;
                        v40 = local_10b0;
                        local_e78 = *(uint128_t *)local_1158;
                        v41 = as_f32((uint32_t)sub_143ba8380(a2, v21, v40, v39, *(uint32_u *)local_1098, ((uint64_t)(&local_e78)), 1, v35));
                        if (!(v41 > 0.0f)) goto continue_b149;
                        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
                            v42 = local_10d8;
                            v43 = *(uint128_t *)local_1158;
                            *(ptr_u *)local_cd8 = a2;
                            *(ptr_u *)&local_cd8[8] = v21;
                            *(float_u *)&local_cd8[16] = v41;
                            *(ptr_u *)local_1148 = local_cd8;
                            *(ptr_u *)&local_1148[8] = (void *)sub_143ba8af0;
                            *(ptr_u *)&local_1148[16] = (void *)sub_1424f6b80;
                            *(uint128_t *)&local_cd8[32] = v42;
                            *(uint128_t *)&local_cd8[48] = v43;
                            *(uint64_u *)&local_cd8[64] = v40;
                            *(uint64_u *)&local_cd8[72] = v39;
                            *(float_u *)&local_cd8[80] = v26;
                            *(float_u *)&local_cd8[84] = v27;
                            v44 = (uint64_t)sub_140004380;
                        } else {
                            v45 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            *(uint32_u *)&local_1148[60] = v17;
                            *(float_u *)&local_1148[64] = v14;
                            *(float_u *)&local_1148[40] = v15;
                            local_1008 = v45;
                            sub_144dc3790(&local_1008, local_10e8);
                            v46 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                            v47 = ((char *)((void *)v21)) + 64;
                            v48 = *(uint128_t *)v47;
                            v16 = *(uint64_u *)atan2f;
                            v49 = ((fn_t)v16)(&local_1008, local_10e8);
                            v50 = (struct s_141694e30_37 *)v21->f0x20_64;
                            v51 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                            v52 = *(uint128_t *)(((char *)((void *)v50)) + 48);
                            v53 = *(uint128_t *)(((char *)((void *)v50)) + 64);
                            v54 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                            v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v_fadd32x4(v53, v52));
                            v56 = (uint32_t)v55;
                            v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v58 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v21)) + 96), v_fmuladd32x4(v46, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v51)));
                            v59 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
                            v60 = v_shuffle32x4(v58, v51, 0, 1, 2, 7);
                            v61 = v_fround_rtz32x4(v_fmul32x4(v60, v59));
                            v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                            v63 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v51, v_shuffle32x4(v62, v62, 0, 0, 0, 0)), 0, 1, 2, 7);
                            v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v65 = *(uint128_t *)local_10e8;
                            *(uint128_t *)&local_1058[32] = v65;
                            v66 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63), v65);
                            v67 = as_f32((uint32_t)v49) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v66, v66, 1, 1, 3, 3), u128(0x8000000080000000, 0x8000000080000000), v59));
                            v68 = (uint32_t)-(int32_t)(0.0f <= 3.1415927f + v67);
                            v69 = v_select32x4(v68, insert128(v49, as_u32(v67), 0, 32), insert128(v49, as_u32(v67 + 6.2831855f), 0, 32));
                            v70 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v67 <= 3.1415927f), 0, 32), v69, insert128(v49, as_u32(v67 + -6.2831855f), 0, 32));
                            v71 = v_fsub32x4(v53, v52);
                            v72 = ((fn_t)v16)(v71, v_shuffle32x4(v71, v71, 1, 1, 3, 3), v69, v68);
                            local_1018 = v51;
                            sub_144dc3790(&local_1018, &local_e88);
                            v73 = f32_max_x86(as_f32((uint32_t)v70 ^ 0x80000000), as_f32((uint32_t)v70));
                            if (!(as_f32((uint32_t)v72) > v73)) {
                                if (!(v73 > 3.1415927f - as_f32((uint32_t)v72))) {
                                    v74 = (struct s_144e40a00_0 *)sub_1450bb780(v21->f0x9c_32);
                                    if (!(as_f32((uint32_t)v70) > 0.0f)) {
                                        sub_144e40a00(v74, &local_eb8);
                                        v75 = v_fmul32x4(local_eb8, *(uint128_u *)v47);
                                    } else {
                                        sub_144e40a00(v74, &local_ea8);
                                        v75 = v_fmul32x4(*(uint128_u *)v47 ^ u128(0x8000000080000000, 0x8000000080000000), local_ea8);
                                    }
                                    v17 = *(uint32_u *)&local_1148[60];
                                    v15 = *(float_u *)&local_1148[40];
                                    v14 = *(float_u *)&local_1148[64];
                                    goto L_b199;
                                }
                            }
                            v76 = v_fsub32x4(*(uint128_t *)&local_1058[32], local_e88);
                            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                            v80 = rsqrtps(v79);
                            v81 = v_fcmp_olt32x4(0, v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v21->f0x9c_32))), &local_e98);
                            v75 = v_fmul32x4(v81, local_e98);
                            v17 = *(uint32_u *)&local_1148[60];
                            v15 = *(float_u *)&local_1148[40];
                            v14 = *(float_u *)&local_1148[64];
                        L_b199:
                            v82 = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > 5.0f)) goto continue_b149;
                            v84 = local_10d8;
                            v85 = *(uint128_t *)local_1158;
                            *(ptr_u *)local_cd8 = a2;
                            *(ptr_u *)&local_cd8[8] = v21;
                            *(float_u *)&local_cd8[16] = v41;
                            *(ptr_u *)local_1148 = local_cd8;
                            *(ptr_u *)&local_1148[8] = (void *)sub_143ba8aa0;
                            *(ptr_u *)&local_1148[16] = (void *)sub_1424f6b80;
                            *(uint128_t *)&local_cd8[32] = v84;
                            *(uint128_t *)&local_cd8[48] = v85;
                            *(uint64_u *)&local_cd8[64] = v40;
                            *(uint64_u *)&local_cd8[72] = v39;
                            *(float_u *)&local_cd8[80] = v26;
                            *(float_u *)&local_cd8[84] = v27;
                            v44 = (uint64_t)sub_140004380;
                        }
                        *(uint64_u *)&local_1148[24] = v44;
                        v86 = 4;
                        v87 = (uint64_t)local_1148;
                        sub_1402e5b80(v86, ((struct s_140007b80_0 *)(v87)));
                        goto continue_b149;
                    }
                }
                v88 = a2->f0x9c_32;
                v89 = (struct s_141694e30_43 *)sub_144de6230(v88);
                if (v89 == NULL || v89->f0x30_8 != 2) {
                    if (v27 > 0.5f) {
                        v90 = (struct s_141694e30_45 *)sub_140871a00();
                        if (v90 != NULL) {
                            v91 = *(uint128_t *)local_1158;
                            v92 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v93 = *(uint64_u *)local_10c8;
                            local_ec8 = local_10d8;
                            local_ed8 = v91;
                            v94 = (uint32_t)(((uint64_t)v21 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
                            local_10a0 = (*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v94 << 2)) & 0xfffe0000) | v94;
                            ((struct class_146212630 *)((struct class_146212630 *)v90))->ctor(&local_10a0, &local_ed8, &local_ec8, v27, v93, v17);
                            v90->f0xea_8 = 1;
                            v95 = a2->f0x30_8;
                            v96 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v95 << 3))));
                            v97 = (uint32_t)(((uint64_t)a2 - v96->f0x0_64) / v96->f0x8_32) & 0x1ffff;
                            v90->f0xb4_32 = (((uint32_t)v95 & 0x1f) << 17) | v97 | ((*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2)) << 5) & 0xffc00000);
                            sub_140871790(a2->f0x9c_32, v90);
                            v16 = 0x1ffff;
                        }
                        v98 = a2->f0x9c_32;
                        v99 = (struct s_141694e30_48 *)sub_144f03110(v98);
                        if (v99 == NULL) {
                            v100 = v98;
                            v101 = a2;
                        } else {
                            v102 = v99->f0x50_32;
                            if (v102 == 0x1ffff) goto L_b91;
                            v103 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v104 = v102 & 0x1ffff;
                            v105 = *(uint32_u *)(v103->f0x28_64 + ((uint64_t)v104 << 2));
                            if ((~v105 & v103->f0x30_32) != 0) goto L_b91;
                            if ((v105 & 0x7fe0000) != (v102 & 0xfffe0000)) goto L_b91;
                            v106 = (void *)v103->f0x0_64;
                            if (v106 == NULL) goto L_b91;
                            v101 = ((struct s_1400016d0_33 *)(((char *)(v106)) + v104 * v103->f0x8_32));
                            v100 = v101->f0x9c_32;
                        }
                        if ((uint8_t)sub_144e52850(v100) != 0) {
                            if (sub_144e58980(v100) != 0) {
                                v107 = (struct s_141694e30_50 *)sub_144eb3750(v21->f0x9c_32);
                                if (v107 != NULL) {
                                    v108 = (struct s_142cf9820_0 *)sub_144f013e0(v107->f0x9c_32);
                                    if (v108 != NULL) {
                                        sub_142cf9820(v108, v101);
                                    }
                                }
                            }
                        }
                    }
                L_b91:
                    if ((v21->f0xfa_8 & 0xfe) != 12) goto continue_b149;
                    if ((uint8_t)(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1148[48] + 2344) + 12) - 1) > 1) goto continue_b149;
                    v109 = ((struct s_14022a9b0_33 *)(*(ptr_u *)&local_1148[48]));
                    if (sub_1450021f0(v109->f0x234_32, v109->f0xb30_32) != 0) goto continue_b149;
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v21->f0x9c_32))), local_10e8);
                    v110 = *(uint128_t *)local_10e8;
                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 0.0001f)) goto continue_b149;
                    v113 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v110, *(uint128_u *)(*(uint64_u *)&local_1148[48] + 1568)), *(uint128_u *)local_1158), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > 0.5f)) goto continue_b149;
                    v115 = *(uint64_u *)local_10c8;
                    v116 = local_10b0;
                    local_ee8 = *(uint128_t *)local_1158;
                    v117 = sub_143ba8380(a2, v21, v116, v115, *(uint32_u *)local_1098, ((uint64_t)(&local_ee8)), 1, v35);
                    sub_14016a100(((struct s_14016a100_0 *)(local_1068)), a2, 0xfa0cc6e4);
                    v118 = *(uint64_u *)local_1068;
                    *(ptr_u *)local_1148 = v21;
                    *(uint32_u *)&local_1148[8] = v117;
                    *(ptr_u *)local_cd8 = local_1148;
                    *(ptr_u *)&local_cd8[8] = (void *)sub_143ba8c50;
                    *(ptr_u *)&local_cd8[16] = (void *)sub_1403a85f0;
                    *(uint64_u *)&local_1148[16] = v118;
                    *(ptr_u *)&local_1148[24] = a2;
                    v119 = (uint64_t)sub_140004380;
                    *(uint64_u *)&local_cd8[24] = v119;
                    v120 = 4;
                    v121 = (uint64_t)local_cd8;
                } else {
                    if ((uint64_t)v21 == ((uint64_t)(sub_144de6230(v88)))) goto continue_b149;
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v21->f0x9c_32))), &local_ef8);
                    v122 = local_ef8;
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    if (*(float_u *)&g_14abbe224 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)))) goto continue_b149;
                    v125 = *(uint64_u *)local_10c8;
                    v126 = local_10b0;
                    local_f08 = *(uint128_t *)local_1158;
                    v127 = sub_143ba8380(a2, v21, v126, v125, *(uint32_u *)local_1098, ((uint64_t)(&local_f08)), 1, v35);
                    v128 = (struct s_141694e30_44 *)sub_144dd1230(v21->f0x9c_32);
                    if (v128 == NULL) {
                        v129 = as_f32((uint32_t)v127);
                    } else {
                        if ((v128->f0x10_8 & 1) != 0) {
                            v127 = insert128(v127, as_u32(as_f32((uint32_t)v127) * 0.1f), 0, 32);
                        }
                        v129 = as_f32((uint32_t)v127);
                    }
                    sub_14016a100(((struct s_14016a100_0 *)(local_10e8)), a2, 0xfa0cc6e4);
                    v130 = *(uint64_u *)local_10e8;
                    *(ptr_u *)local_1148 = v21;
                    *(float_u *)&local_1148[8] = v129;
                    *(ptr_u *)local_cd8 = local_1148;
                    *(ptr_u *)&local_cd8[8] = (void *)sub_143ba8c50;
                    *(ptr_u *)&local_cd8[16] = (void *)sub_1403a85f0;
                    *(uint64_u *)&local_1148[16] = v130;
                    *(ptr_u *)&local_1148[24] = a2;
                    v131 = (uint64_t)sub_140004380;
                    *(uint64_u *)&local_cd8[24] = v131;
                    v120 = 4;
                    v121 = (uint64_t)local_cd8;
                }
                break;
            case 2:
                *(ptr_u *)local_10b8 = v21;
                v132 = a2->f0x9c_32;
                v133 = sub_144e238f0(v132);
                v134 = v21->f0x9c_32;
                v135 = (struct s_1406b8d70_0 *)sub_144fab120(v134);
                v136 = (uint8_t)v133 == 0;
                if (!v136 && v135 != NULL) {
                    if (*(uint8_t *)(((char *)(sub_1406b8d70(v135))) + 115) == 1) {
                        v137 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v138 = v137->f0x0_64;
                        v139 = v137->f0x8_32;
                        v21 = ((struct s_1400016d0_33 *)(((char *)((void *)v21)) - v138));
                        v140 = (void *)v137->f0x28_64;
                        v141 = (uint32_t)(((uint64_t)a2 - v138) / v139) & 0x1ffff;
                        v142 = (*(uint32_u *)(((char *)(v140)) + ((uint64_t)v141 << 2)) & 0xfffe0000) | v141;
                        v143 = (uint32_t)((uint64_t)v21 / v139) & 0x1ffff;
                        v144 = *(uint32_u *)(((char *)(v140)) + ((uint64_t)v143 << 2));
                        *(ptr_u *)local_1148 = a1;
                        *(uint32_u *)&local_1148[8] = v142;
                        *(uint32_u *)&local_1148[12] = (v144 & 0xfffe0000) | v143;
                        *(ptr_u *)local_cd8 = local_1148;
                        *(ptr_u *)&local_cd8[8] = (void *)sub_143ba8d30;
                        *(ptr_u *)&local_cd8[16] = (void *)sub_1422f9e30;
                        v145 = (uint64_t)sub_140004380;
                        *(uint64_u *)&local_cd8[24] = v145;
                        v120 = 4;
                        v121 = (uint64_t)local_cd8;
                        break;
                    }
                }
                if ((*(uint8_t *)(sub_144e63d10(v132) + 564) & 0x40) != 0) goto continue_b149;
                if ((*(uint8_t *)(sub_144e63d10(v134) + 564) & 0x40) != 0) goto continue_b149;
                if ((uint8_t)sub_140e697b0(v132, v21) != 0) goto continue_b149;
                v146 = v21->f0x9c_32;
                v147 = ((uint64_t)(sub_144d9f7c0(v146)));
                if (v147 == 0) {
                    v148 = 0.0f;
                    v147 = v16;
                } else {
                    v149 = cosf(*(uint32_u *)(v147 + 3888));
                    v148 = as_f32((uint32_t)v149) * *(float_u *)(v147 + 3844);
                }
                local_10a4 = as_u32(v148);
                if (!v136) {
                    v150 = *(uint128_t *)local_1158;
                    local_f18 = local_10d8;
                    local_f28 = v150;
                    sub_141b68330(((struct s_14011d5f0_32 *)(a1)), ((struct s_140005030_32 *)(local_e30)), a2, v21, v27, v17, v148, ((uint64_t)(&local_f28)), ((uint64_t)(&local_f18)));
                    v16 = v147;
                    goto continue_b149;
                }
                if ((uint8_t)sub_144e238f0(v146) == 0) {
                    v151 = (struct s_141694e30_64 *)sub_144da10f0(a2->f0x9c_32);
                    if (v151 != NULL && (int8_t)v151->f0x191_8 <= -1) {
                        v152 = v151->f0x188_32;
                        if (v152 >= 1) {
                            v153 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v151)) + (v153 << 2) + 290) << 16 == 0xcf0000) {
                                    v16 = v147;
                                    goto continue_b149;
                                }
                                v153 = v153 + 1;
                            } while ((uint64_t)v152 != v153);
                        }
                    }
                    *(uint8_t *)local_1148 = 0;
                    v154 = (struct s_141694e30_65 *)sub_144f03110(v146);
                    if (v154 != NULL) {
                        v155 = v154->f0x50_32;
                        if (v155 == 0x1ffff) {
                            v156 = 0;
                            *(uint8_t *)local_1148 = v156;
                        } else {
                            v157 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v158 = v155 & 0x1ffff;
                            v159 = *(uint32_u *)(v157->f0x28_64 + ((uint64_t)v158 << 2));
                            if ((~v159 & v157->f0x30_32) != 0) {
                                v160 = 0;
                            } else if ((v159 & 0x7fe0000) != (v155 & 0xfffe0000)) {
                                v160 = 0;
                            } else {
                                v161 = (void *)v157->f0x0_64;
                                if (v161 == NULL) {
                                    v160 = 0;
                                } else {
                                    v160 = sub_144da28f0(*(uint32_u *)(((char *)(v161)) + v158 * v157->f0x8_32 + 156));
                                }
                            }
                            *(uint8_t *)local_1148 = v160;
                        }
                    }
                    sub_1412c9820(a2, ((uint64_t)(&local_109c)), local_10b8, local_1158, ((uint64_t)(&local_10d8)), ((uint64_t)(local_1104)), ((uint64_t)(&local_10a4)), ((uint64_t)(local_1148)));
                    v162 = v21->f0x9c_32;
                    v163 = (struct s_141694e30_67 *)sub_1450f21c0(v162);
                    if (v163 == NULL) {
                        v147 = (uint32_t)*(uint64_u *)&local_1104[4];
                        *(uint64_u *)&local_1104[4] = (uint32_t)v147;
                    } else if ((uint8_t)sub_144ead4e0(v163->f0x8_64, ((void *)(v163->f0x28_64))) == 0) {
                        v147 = (uint32_t)*(uint64_u *)&local_1104[4];
                        *(uint64_u *)&local_1104[4] = (uint32_t)v147;
                    } else if ((uint32_t)sub_144dc06c0(v163->f0x4ec_32) > 100) {
                        v147 = (uint32_t)*(uint64_u *)&local_1104[4];
                        *(uint64_u *)&local_1104[4] = (uint32_t)v147;
                    } else {
                        if ((uint8_t)sub_144e23920(v162) == 0) {
                            v164 = sub_144ef6280(v162);
                            if (v164 != 0) {
                                if ((*(uint8_t *)(v164 + 146) & 4) != 0 || (*(uint8_t *)(v164 + 286) & 4) != 0) goto L_b176;
                            }
                            ((struct class_14626f710 *)((struct class_14626f710 *)local_cd8))->ctor_2(a2, v21);
                            sub_140dbdf50(((struct s_140185da0_0 *)(local_7b0)));
                            sub_140dbe000(((struct class_14625c0a0 *)(local_cd8)), ((struct s_140057960_0 *)(local_7b0)));
                            *(ptr_u *)local_cd8 = (void *)&g_1467149b0;
                            v165 = (struct s_1450cb0e0_0 *)local_bd8;
                            if (v165 != NULL) {
                                sub_1450cb0e0(v165, ((void *)(*(uint64_u *)&local_1058[24])));
                            }
                            local_bd8 = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)local_cd8))->dtor();
                            v147 = (uint64_t)local_7b0;
                        }
                    L_b176:
                        v147 = (v147 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)&local_1104[4] & 1) != 0) {
                            *(uint64_u *)&local_1104[4] = (uint32_t)v147;
                        } else {
                            v166 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v167 = a2->f0x30_8;
                            v168 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v167 << 3))));
                            v169 = (uint32_t)(((uint64_t)v21 - v166->f0x0_64) / v166->f0x8_32) & 0x1ffff;
                            v170 = (uint32_t)(((uint64_t)a2 - v168->f0x0_64) / v168->f0x8_32) & 0x1ffff;
                            v171 = (((uint32_t)v167 & 0x1f) << 17) | v170 | ((*(uint32_u *)(v168->f0x28_64 + ((uint64_t)v170 << 2)) << 5) & 0xffc00000);
                            ((struct class_146211010 *)((struct class_146211010 *)local_cd8))->ctor(v171, (*(uint32_u *)(v166->f0x28_64 + ((uint64_t)v169 << 2)) & 0xfffe0000) | v169, 0.0f);
                            v172 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                            v172->vt->vf1(v172, local_cd8, 0, v171);
                            if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
                                v173 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_cd8)));
                                sub_140871790(a2->f0x9c_32, v173);
                            }
                            sub_140557e50(((struct class_146209880 *)(local_cd8)));
                            *(uint64_u *)&local_1104[4] = (uint32_t)v147;
                        }
                    }
                } else {
                    v174 = *(uint128_t *)local_1158;
                    v175 = ((struct s_140481a60_33 *)(*(ptr_u *)&local_1088[24]));
                    local_f38 = local_10d8;
                    local_f48 = v174;
                    ((void (*)(FD_ANYARGS))sub_141ac87e0)(a1, v175, a2, v21, v27, v17, v148, &local_f48, &local_f38,   &v176);
                    *(uint32_u *)&local_1104[24] = (v176 & 0xffffffffffffff00) | 1;
                }
                v177 = a2->f0x9c_32;
                v178 = ((uint64_t)(sub_144f03110(v177)));
                v179 = v21->f0x9c_32;
                v180 = ((uint64_t)(sub_144f03110(v179)));
                v181 = v178 == 0;
                if (v181 || v180 == 0) {
                    if ((v180 | v178) == 0) {
                        v16 = v147;
                        goto continue_b149;
                    }
                    v182 = v178 != 0 ? a2 : v21;
                    v21 = v181 ? a2 : v21;
                    v183 = v182->f0x9c_32;
                    v184 = (struct s_141694e30_74 *)sub_144d9f7c0(v183);
                    v185 = sub_144e6ea40(v183);
                    if (((v185 == 0) | (v184 == NULL)) != 0) {
                        v16 = v147;
                        goto continue_b149;
                    }
                    v184->f0x12e0_8 = 1;
                    *(uint64_u *)&local_1148[40] = v185;
                    if ((uint8_t)sub_14020cf90(((void *)(v184->f0x12d8_64)), v21) != 0) {
                        v16 = v147;
                        goto continue_b149;
                    }
                    v186 = ((char *)((void *)v184)) + 4816;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(v182->f0x9c_32) + 8),   &v187);
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(v21->f0x9c_32) + 8),   &v188);
                    sub_142ca9830(v182, v187, v21, v188, ((uint64_t)(local_1158)), *(uint32_u *)&g_14a94fc1c, ((uint64_t)(local_cd8)), ((uint64_t)(local_1148)), ((uint64_t)(local_10e8)), ((uint64_t)(local_1068)));
                    v189 = *(uint128_t *)local_cd8;
                    v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                    v193 = rsqrtps(v192);
                    *(uint128_t *)local_1088 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v189);
                    sub_142ca9770(((struct s_142ca9770_0 *)(v186)), v21, local_1088);
                    local_fc8 = *(uint128_t *)local_10e8;
                    sub_143ba8de0(v182, v21, &local_fc8);
                    v194 = sub_1450db1b0(v182->f0x9c_32);
                } else {
                    v195 = (struct s_141694e30_70 *)sub_144d9f7c0(v177);
                    v16 = sub_144e6ea40(v177);
                    v196 = (struct s_141694e30_71 *)sub_144d9f7c0(v179);
                    v197 = sub_144e6ea40(v179);
                    if (((v197 == 0) | (v16 == 0) | ((v196 == NULL) | (v195 == NULL))) != 0) goto continue_b149;
                    *(uint64_u *)&local_1148[40] = v197;
                    v195->f0x12e0_8 = 1;
                    v196->f0x12e0_8 = 1;
                    if ((uint8_t)sub_14020cf90(((void *)(v195->f0x12d8_64)), v21) != 0) goto continue_b149;
                    if ((uint8_t)sub_14020cf90(((void *)(v196->f0x12d8_64)), a2) != 0) goto continue_b149;
                    v198 = a2->f0x9c_32;
                    v199 = sub_1450db1b0(v198);
                    v200 = *(float_u *)&g_14a94fc14;
                    v201 = *(float_u *)&g_14a94fc18;
                    if ((uint8_t)v199 != 0) {
                        v202 = v200;
                    } else {
                        v202 = v201;
                    }
                    if ((uint8_t)sub_1450db1b0(v21->f0x9c_32) == 0) {
                        v200 = v201;
                    }
                    v203 = ((char *)((void *)v195)) + 4816;
                    v204 = ((char *)((void *)v196)) + 4816;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(v198) + 8),   &v205);
                    v206 = insert128(v205, as_u32(as_f32((uint32_t)v205) * v202), 0, 32);
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(v21->f0x9c_32) + 8),   &v207);
                    sub_142ca9830(a2, v206, v21, insert128(v207, as_u32(as_f32((uint32_t)v207) * v200), 0, 32), ((uint64_t)(local_1158)), *(uint32_u *)&g_14a94fc1c, ((uint64_t)(local_cd8)), ((uint64_t)(local_1148)), ((uint64_t)(local_10e8)), ((uint64_t)(local_1068)));
                    v208 = *(uint128_t *)local_cd8;
                    v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v212 = rsqrtps(v211);
                    *(uint128_t *)local_1088 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v208);
                    v213 = *(uint128_t *)local_1148;
                    v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    v217 = rsqrtps(v216);
                    *(uint128_t *)local_1098 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213);
                    sub_142ca9770(((struct s_142ca9770_0 *)(v203)), v21, local_1088);
                    sub_142ca9770(((struct s_142ca9770_0 *)(v204)), a2, local_1098);
                    local_fd8 = *(uint128_t *)local_10e8;
                    sub_143ba8de0(a2, v21, &local_fd8);
                    local_fe8 = *(uint128_t *)local_1068;
                    sub_143ba8de0(v21, a2, &local_fe8);
                    if ((uint8_t)sub_1450db1b0(a2->f0x9c_32) != 0) {
                        v147 = v198;
                        goto L_b207;
                    }
                    v194 = sub_1450db1b0(v21->f0x9c_32);
                    v147 = v198;
                }
                if ((uint8_t)v194 == 0) {
                    v16 = v147;
                    goto continue_b149;
                }
                v16 = *(uint64_u *)&local_1148[40];
            L_b207:
                v218 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v16)));
                if ((uint8_t)sub_1401ff310(v218, 0xa0911163) == 0) {
                    v16 = v147;
                    goto continue_b149;
                }
                if ((uint8_t)sub_1401ff310(v218, 0x8b2004c2) == 0) {
                    v16 = v147;
                    goto continue_b149;
                }
                sub_1401ff510(v218, 0xacd5c4a8);
                sub_143ba9070(__noarg, sub_1401ff510(v218, 0x8b2004c2));
                v16 = v147;
                goto continue_b149;
            case 3:
                v219 = (struct s_141694e30_37 *)v21->f0x20_64;
                if (v219 != NULL && v219->f0xa0_8 == 2) goto L_b29;
                v220 = a2->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v220) != 0 && *(uint32_u *)&local_e30[4] != *(uint32_u *)local_e30) {
                    v221 = (struct s_145454950_0 *)sub_144f20050(v220);
                    if (v221 != NULL) {
                        ((void * (*)(FD_ANYARGS))sub_145454950)(v221, local_cd8, 32);
                        v222 = *(uint64_u *)&local_cd8[8];
                        v16 = *(uint64_u *)&local_cd8[16];
                        while (v222 != v16) {
                            v223 = *(uint32_u *)v222;
                            v224 = (uint64_t)v223 & 0x1ffff;
                            if (v224 == 0x1ffff) goto continue_b51;
                            v225 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v223 >> 17) & 0x1f) << 3))));
                            if (v225 == NULL) goto continue_b51;
                            v226 = *(uint32_u *)(v225->f0x28_64 + (v224 << 2));
                            if (((v226 >> 17) & 0x3ff) != v223 >> 22) goto continue_b51;
                            v227 = v225->f0x30_32;
                            if ((v226 & v227) != v227) goto continue_b51;
                            v228 = (void *)v225->f0x0_64;
                            if (v228 == NULL) goto continue_b51;
                            *(uint64_u *)local_cd8 = v222;
                            v229 = local_10d8;
                            v230 = ((struct s_1400016d0_33 *)(((char *)(v228)) + (uint32_t)v224 * v225->f0x8_32));
                            for (;;) {
                                local_fb8 = *(uint128_t *)(((char *)((void *)v230)) + 112);
                                sub_144dc3790(&local_fb8, local_1148);
                                v231 = v_fsub32x4(*(uint128_t *)local_1148, v229);
                                v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) > 25.0f) goto L_b123;
                                v234 = v230->f0x9c_32;
                                if ((uint64_t)v21 == ((uint64_t)(sub_144de6230(v234)))) {
                                    v235 = ((uint64_t)(sub_144d9f7c0(v234)));
                                    if (v235 == 0) {
                                        v236 = 0.0f;
                                        v235 = v16;
                                    } else {
                                        v237 = cosf(*(uint32_u *)(v235 + 3888));
                                        v236 = as_f32((uint32_t)v237) * *(float_u *)(v235 + 3844);
                                    }
                                    v238 = *(uint128_t *)local_1158;
                                    v239 = ((struct s_14011d5f0_32 *)(*(ptr_u *)&local_1104[12]));
                                    local_f58 = local_10d8;
                                    local_f68 = v238;
                                    sub_141b68330(v239, ((struct s_140005030_32 *)(local_e30)), a2, v230, v27, v17, v236, ((uint64_t)(&local_f68)), ((uint64_t)(&local_f58)));
                                    v16 = v235;
                                    goto L_b123;
                                }
                                v240 = (void *)(v222 + 4);
                                for (;;) {
                                    if ((uint64_t)v240 == v16) {
                                        *(uint64_u *)local_cd8 = v222;
                                        goto L_b123;
                                    }
                                    v241 = *(uint32_u *)v240;
                                    v242 = (uint64_t)v241 & 0x1ffff;
                                    if (v242 != 0x1ffff) {
                                        v243 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v241 >> 17) & 0x1f) << 3))));
                                        if (v243 != NULL) {
                                            v244 = *(uint32_u *)(v243->f0x28_64 + (v242 << 2));
                                            if (((v244 >> 17) & 0x3ff) != v241 >> 22) {
                                                v245 = 0;
                                                goto continue_b113;
                                            }
                                            v246 = v243->f0x30_32;
                                            if ((v244 & v246) != v246) {
                                                v245 = 0;
                                                goto continue_b113;
                                            }
                                            v245 = v243->f0x8_32 * (uint32_t)v242 + v243->f0x0_64;
                                            goto continue_b113;
                                        }
                                    }
                                    v245 = 0;
                                continue_b113:
                                    if (v245 == 0) {
                                        v240 = ((char *)(v240)) + 4;
                                    } else {
                                        break;
                                    }
                                }
                                if ((uint32_t)v242 == 0x1ffff) goto L_b123;
                                v247 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v241 >> 17) & 0x1f) << 3))));
                                if (v247 == NULL) goto L_b123;
                                v248 = *(uint32_u *)(v247->f0x28_64 + (v242 << 2));
                                if (((v248 >> 17) & 0x3ff) != v241 >> 22) goto L_b123;
                                v249 = v247->f0x30_32;
                                if ((v248 & v249) != v249) goto L_b123;
                                v250 = (void *)v247->f0x0_64;
                                if (v250 == NULL) goto L_b123;
                                v230 = ((struct s_1400016d0_33 *)(((char *)(v250)) + v247->f0x8_32 * (uint32_t)v242));
                                v222 = (uint64_t)v240;
                            }
                        continue_b51:
                            v222 = v222 + 4;
                        }
                    L_b123:
                        a1 = ((struct s_141694e30_0 *)(*(ptr_u *)&local_1104[12]));
                    }
                }
                v251 = 1.0f - *(float_u *)&local_1158[8];
                v252 = v27 * as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v251 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v251)), 0, 32)));
                v253 = v20 == 0;
                if (!v253 && (*(uint32_u *)(*(uint64_u *)&local_1148[48] + 564) & 0x20) != 0 && *(uint8_t *)(v20 + 342) == 1) {
                    v254 = *(uint128_t *)local_1158;
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_f78);
                    v255 = v_shuffle32x4(v_fmul32x4(v254, local_f78), 0, 0, 1, 2, 7);
                    v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                    v257 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7)));
                    if (0.0f > v257) {
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v258);
                        v252 = f32_max_x86(0.0f, f32_fma(v257, as_f32((uint32_t)v258), v252));
                    }
                }
                v259 = v21->f0x9c_32;
                v260 = (struct s_141694e30_59 *)sub_1450da490(v259);
                if (v260 != NULL) {
                    if ((uint8_t)sub_144f982f0(v260->f0xa24_32 + 2000) != 0) {
                        v261 = (struct s_141694e30_60 *)sub_144fc0920(v259);
                        if (v261 != NULL) {
                            v262 = (struct s_140872830_2 *)sub_140113b30(v261->f0x14_32, ((void *)(v261->f0x18_64)));
                            if (v262 != NULL) {
                                v263 = (struct class_14626cb90 *)sub_140871a00();
                                if (v263 != NULL) {
                                    ((struct class_14626cb90 *)(v263))->ctor_2(v262, v21);
                                    sub_14082e1f0(v263, -1.0f);
                                    sub_140871790(a2->f0x9c_32, v263);
                                }
                            }
                        }
                    }
                }
                v18 = f32_max_x86(v18, v26);
                if (!v253 && v252 > v15 && *(uint8_t *)(v20 + 342) == 1 && (*(uint8_t *)(*(uint64_u *)&local_1148[48] + 564) & 0x20) != 0) {
                    if (v21->f0xc0_16 != 12 && v21->f0xc2_16 != 12) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_1148[48] + 2937) & 8) != 0) {
                            if ((uint64_t)v21 == ((uint64_t)(sub_1450021b0(*(uint64_u *)(*(uint64_u *)&local_1148[48] + 1672))))) goto L_141696265;
                        }
                        v264 = ((uint64_t)(sub_144de6230(v21->f0x9c_32)));
                        v265 = ((uint64_t)v21 != v264) | (v264 == 0);
                        if (v265 != 0) {
                            v266 = (v264 & 0xffffffffffffff00) | v265;
                            local_1164 = (v266 & 0xffffffffffffff00) | 1;
                            goto continue_b149;
                        }
                    }
                }
            L_141696265:
                v267 = *(uint32_u *)&g_14a94378c;
                if (a1->f0x114_32 + 1 >= v267) {
                    v268 = v267;
                    local_1164 = (v268 & 0xffffffffffffff00) | 1;
                    goto continue_b149;
                }
                a1->f0x114_32 = v267;
                v269 = sub_144f51b50(v21->f0x9c_32);
                if ((uint8_t)v269 == 0) {
                    local_1164 = (v269 & 0xffffffffffffff00) | 1;
                    goto continue_b149;
                }
                *(ptr_u *)local_cd8 = v21;
                local_1164 = (v269 & 0xffffffffffffff00) | 1;
                sub_141a93410(a2, local_cd8, local_1158, &local_10d8, ((uint64_t)(local_1104)));
                goto continue_b149;
            default:
                __unreachable();
            }
            sub_1402e5b80(v120, ((struct s_140007b80_0 *)(v121)));
            goto continue_b149;
        L_b29:
            if (*(uint8_t *)local_1160 == 0) goto continue_b149;
            v14 = v26 + v14;
            if (v26 > as_f32(local_115c)) {
                v270 = *(uint128_t *)v23;
                local_115c = as_u32(v26);
                *(uint128_t *)local_e08 = v270;
                *(uint128_t *)&local_e08[16] = *(uint128_t *)(((char *)((void *)v9)) + 1376);
                *(uint128_t *)&local_e08[32] = *(uint128_t *)(((char *)((void *)v9)) + 1392);
                *(uint128_t *)&local_e08[48] = *(uint128_t *)(((char *)((void *)v9)) + 1408);
                v271 = *(v256_u *)v24;
                v272 = *(v256_u *)(((char *)((void *)v9)) + 1456);
                *(v256_u *)&local_e08[112] = *(v256_u *)(((char *)((void *)v9)) + 1472);
                *(v256_u *)&local_e08[96] = v272;
                *(v256_u *)&local_e08[64] = v271;
                *(uint128_t *)&local_e08[144] = *(uint128_u *)(((char *)((void *)v9)) + 1504);
                *(uint128_t *)&local_e08[160] = *(uint128_t *)(((char *)((void *)v9)) + 1520);
                *(uint128_t *)&local_e08[176] = *(uint128_t *)(((char *)((void *)v9)) + 1536);
                *(uint128_t *)&local_e08[192] = *(uint128_u *)(((char *)((void *)v9)) + 1552);
                *(uint128_t *)&local_e08[208] = *(uint128_u *)(((char *)((void *)v9)) + 1568);
                *(uint128_t *)&local_e08[224] = *(uint128_t *)(((char *)((void *)v9)) + 1584);
                *(uint64_u *)&local_e08[240] = v9->f0x640_64;
                *(uint32_u *)&local_e08[248] = v9->f0x648_32;
                *(uint32_u *)&local_e08[252] = v9->f0x64c_32;
                v273 = *(v256_u *)&v9->f0x650_64;
                v274 = *(ptr_u *)&local_10c8[8];
                *(v256_u *)(((char *)(v274)) + 16) = *(v256_u *)(((char *)((void *)v9)) + 1632);
                *(v256_u *)v274 = v273;
            }
        continue_b149:
            v275 = (struct s_14033c5e0_0 *)sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1058)));
            v9 = ((struct s_141694e30_34 *)(*(ptr_u *)local_1058));
        } while (v9 != NULL);
        v12 = local_1165;
        v11 = *(uint32_u *)&local_1104[24];
        v13 = local_1164;
        *(uint32_u *)local_1160 = ((uint64_t)v275 & 0xffffffffffffff00) | (uint8_t)(v18 > 1.0f);
        v10 = v15;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
    if (((v11 | v12) & 1) == 0) {
        v276 = (struct s_141694e30_77 *)sub_144de6230(a2->f0x9c_32);
        if (v276 == NULL) {
            v10 = 50.0f;
        } else if (v276->f0x30_8 != 4) {
            v10 = 50.0f;
        } else {
            local_1164 = v13;
            *(ptr_u *)&local_1104[12] = a1;
            local_1165 = v12;
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_cd8)), v276);
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_cd8)), 0);
            *(ptr_u *)local_cd8 = local_778;
            *(uint64_u *)&local_cd8[8] = 0;
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cd8)));
            v277 = ((struct s_141694e30_78 *)(*(ptr_u *)local_cd8));
            v278 = *(uint32_u *)local_1104;
            while (v277 != NULL) {
                v279 = (struct s_141694e30_79 *)sub_1451f53e0(v277->f0x664_32);
                if (v279 == NULL) {
                    v280 = 0;
                } else {
                    if ((void *)v279 == a2) goto continue_b233;
                    v280 = v279->f0x30_8;
                }
                sub_140f6b510(((struct s_140acc9a0_0 *)(((char *)((void *)v277)) + 1360)), local_1148);
                v281 = v277->f0x674_32;
                local_1028 = *(uint128_t *)(((char *)((void *)v277)) + 1424);
                sub_140aa8120(&local_1028, v281, local_1058);
                if (v280 != 3) goto continue_b233;
                v282 = v277->f0x670_32;
                v283 = a2->f0x9c_32;
                if ((*(uint8_t *)(sub_144e63d10(v283) + 564) & 0x40) != 0) goto continue_b233;
                if ((*(uint8_t *)(sub_144e63d10(v279->f0x9c_32) + 564) & 0x40) != 0) goto continue_b233;
                if ((uint8_t)sub_140e697b0(v283, v279) != 0) goto continue_b233;
                v284 = v279->f0x9c_32;
                v285 = (struct s_141694e30_82 *)sub_144d9f7c0(v284);
                if (v285 == NULL) {
                    v286 = 0.0f;
                } else {
                    v287 = cosf(v285->f0xf30_32);
                    v286 = as_f32((uint32_t)v287) * v285->f0xf04_f32;
                }
                if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) goto continue_b233;
                if ((uint8_t)sub_144e238f0(v284) != 0) {
                    v288 = *(uint128_t *)local_1058;
                    v289 = ((struct s_14007cb40_32 *)(*(ptr_u *)&local_1104[12]));
                    v290 = ((struct s_140481a60_33 *)(*(ptr_u *)&local_1088[24]));
                    local_f88 = *(uint128_t *)local_1148;
                    local_f98 = v288;
                    sub_141ac87e0(v289, v290, a2, v279, v282, v278, v286, ((uint64_t)(&local_f98)), ((uint64_t)(&local_f88)));
                }
            continue_b233:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cd8)));
                v277 = ((struct s_141694e30_78 *)(*(ptr_u *)local_cd8));
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
            v10 = 50.0f;
            v12 = local_1165;
            v13 = local_1164;
        }
    }
    if (*(uint32_u *)&local_e08[272] != 0) {
        if (*(uint32_u *)&local_e08[276] != 0) {
            if (v14 > v10) {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v291);
                v292 = v14 * *(float_u *)&g_149e39518 / as_f32((uint32_t)v291);
                v293 = ((uint64_t)(sub_1451f53e0(*(uint32_u *)&local_e08[276])));
                *(ptr_u *)local_cd8 = a2;
                *(uint64_u *)&local_cd8[8] = v293;
                *(float_u *)&local_cd8[16] = v292;
                *(ptr_u *)local_778 = local_cd8;
                *(ptr_u *)&local_778[8] = (void *)sub_143ba90e0;
                *(ptr_u *)&local_778[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_778[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_778)));
            }
        }
    }
    if ((v12 & (uint8_t)v13 & *(uint8_t *)local_1160) != 1) {
        return;
    }
    v294 = *(uint32_u *)&g_14abbef40;
    if (v294 <= *(uint32_u *)&g_149299750 + 1000) {
        return;
    }
    *(uint32_u *)&g_149299750 = v294;
    return;
}
