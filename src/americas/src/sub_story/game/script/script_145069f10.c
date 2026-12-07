#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a23a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1402bc1c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/system/system_144dd9d10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a0f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450092a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506cb20.h"
#include "americas/src/sub_story/game/script/script_14506cb70.h"
#include "americas/src/sub_story/game/script/script_14506cc70.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"
#include "americas/src/sub_story/game/network/network_1455c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"

void sub_145069f10(struct s_145069f10_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v13, v15;
    uint32_t v3, v4, v5, v9, v11, v12;
    int32_t v6, v7, v8, v10;
    struct s_145069f10_32 *v14;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_14506a1e0), 1)) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_14506a1e0)(224);
    } else if (v1 != (uint64_t)class_1461dda40__vf3) {
        if (v1 != (uint64_t)sub_14506a1f0) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_14506a1f0)(240);
        }
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))class_1461dda40__vf3)((struct class_1461dda40 *)(uint64_t)80);
    }
    v3 = a1->f0x2c_32;
    v4 = a1->f0x34_32;
    v5 = (uint32_t)v2 - v3;
    v6 = v5 >= v4 ? v4 : v5;
    v7 = v6 / a2;
    v8 = v6 % a2;
    v10 = (v8 < a3 ? v8 : a3) + v3 + v7 * a3;
    v9 = (v8 > a3) + (uint32_t)v7;
    if (v10 >= (int32_t)(v10 + v9)) {
        return;
    }
    v11 = v10;
    v12 = v9;
    do {
        v13 = *(uint64_u *)(a1->f0x0_64 + 72);
        if (v13 != (uint64_t)class_1461dda40__vf9) {
            if (__builtin_expect(!!(v13 != (uint64_t)sub_14506a160), 0)) {
                if (v13 != (uint64_t)sub_1401a23a0) {
                    v14 = (struct s_145069f10_32 *)((fn_t)v13)(a1, v11);
                } else {
                    v14 = (struct s_145069f10_32 *)sub_1401a23a0(a1, v11);
                }
            } else {
                v14 = (struct s_145069f10_32 *)sub_14506a160(a1, v11);
            }
        } else {
            v14 = (struct s_145069f10_32 *)class_1461dda40__vf9((struct class_1461dda40 *)a1, v11);
        }
        if (v14 == NULL) goto continue_b14;
        if ((v14->f0x34_8 & 1) == 0) goto continue_b14;
        if ((uint8_t)sub_145044930(v14->f0x30_8, v14->f0x9c_32) != 0 || (v14->f0xb0_8 & 1) != 0) goto continue_b14;
        v15 = *(uint64_u *)(a1->f0x0_64 + 64);
        if (__builtin_expect(!!(v15 != (uint64_t)class_1461dda40__vf8), 0)) {
            if (v15 != (uint64_t)sub_1401a26c0) {
                if (v15 != (uint64_t)sub_1401a2420) {
                    ((fn_t)v15)(a1, v14, v11);
                } else {
                    sub_1401a2420(a1, v14);
                }
            } else {
                sub_1401a26c0(a1, v14);
            }
        } else {
            class_1461dda40__vf8((struct class_1461dda40 *)a1, v14);
        }
    continue_b14:
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}

void *class_1461dda40__vf9(struct class_1461dda40 *self, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3, v7, v8;
    struct s_14506a0b0_32 *v6;

    v1 = (uint64_t)self->vt->vf3__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461dda40__vf3), 0)) {
        v2 = ((fn_t)v1)(self, class_1461dda40__vf3);
    } else {
        v2 = class_1461dda40__vf3();
    }
    if ((uint32_t)v2 <= a2) {
        return NULL;
    }
    v3 = *(uint32_u *)&g_14aa557d8;
    v4 = a2 - v3;
    if (a2 >= v3) {
        v5 = *(uint32_u *)(g_14aa55bf0 + (v4 << 2));
    } else {
        v5 = *(uint32_u *)(g_14aa557dc + ((uint64_t)a2 << 2));
    }
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = (uint32_t)v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == ((uint32_t)v5 & 0xfffe0000)) {
            return (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    return NULL;
}

int32_t class_1461dda40__vf3(void)
{
    return *(uint32_u *)&g_14aa55bec + *(uint32_u *)&g_14aa557d8;
}

void *sub_14506a160(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_14506a160_32 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14506a1e0), 0)) {
        v2 = ((fn_t)v1)(a1, sub_14506a1e0);
    } else {
        v2 = sub_14506a1e0();
    }
    if ((uint32_t)v2 <= a2) {
        return NULL;
    }
    v3 = *(uint32_u *)(g_14aa553c8 + ((uint64_t)a2 << 2));
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_14506a1e0(void)
{
    return *(uint32_u *)&g_14aa553c4;
}

int32_t sub_14506a1f0(void)
{
    return *(uint32_u *)&g_14aa56000;
}

uint64_t class_1461dda40__vf8(struct class_1461dda40 *self, struct s_14506a200_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v25, v42, v44, v60, v61, v80, v140, v143, v154, v155, v158, v162, v163, v193, v202, v203,
        v209, v214, v242, v255, v270, v274, v275, v277, v278, v279, v280, v281, v283, v284, v287, v288,
        v289, v290, v291, v295, v312;
    uint64_t v2, v3, v7, v8, v24, v27, v32, v36, v37, v65, v67, v68, v73, v75, v77, v106, v107, v150,
        v167, v171, v173, v175, v177, v179, v180, v181, v257, v259, v262, v309, v310, v313, v314;
    struct s_14506a200_33 *v4;
    bool v5, v63, v92, v120, v184, v297;
    void *v6, *v187, *v205, *v243, *v276, *v285, *v293;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v19, v30, v48, v51, v54, v55, v88, v89, v90, v108,
        v109, v112, v113, v114, v115, v116, v117, v118, v119, v122, v123, v125, v126, v127, v129, v130,
        v134, v144, v145, v146, v152, v157, v186, v191, v201, v204, v207, v210, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235, v237, v239,
        v241, v244, v246, v261, v273, v282, v286, v301, v302, v303, v304, v305, v307, v311;
    struct s_14506c580_1 *v10;
    float v18, v22, v28, v29, v31, v35, v39, v43, v47, v49, v50, v52, v53, v56, v57, v58, v59, v78, v79,
        v81, v87, v91, v93, v94, v95, v97, v100, v101, v102, v105, v121, v128, v131, v132, v133, v136,
        v138, v147, v148, v151, v164, v165, v168, v169, v182, v183, v185, v188, v189, v190, v192, v197,
        v200, v206, v208, v216, v234, v236, v238, v240, v245, v247, v248, v249, v252, v254, v258, v265,
        v266, v268, v269, v292, v298, v299, v306, v308;
    struct s_14506a200_36 *v20;
    struct s_14506a200_34 *v21;
    uint8_t v23, v38, v64, v83, v85, v98, v99, v103, v104, v110, v137, v141, v153, v159, v194, v211, v250,
        v251, v260, v267, v294, v296;
    struct s_14506a200_37 *v26;
    struct s_144dd9c90_0 *v33;
    struct s_14506a200_38 *v34;
    struct s_144e40a00_0 *v40;
    struct s_144fe4920_0 *v41;
    struct s_14506a200_58 *v45;
    struct s_14506a200_60 *v46;
    struct s_14506a200_39 *v62;
    struct s_14506a200_40 *v66;
    struct s_14506a200_66 *v69;
    struct s_14506a200_41 *v70;
    uint8_t v71;
    struct s_14506a200_42 *v72, *v74;
    struct s_14506a200_57 *v76;
    struct s_14506a200_68 *v82;
    struct s_14506a200_63 *v84;
    struct s_144e40a00_0 *v86;
    struct s_1454943e0_0 *v96;
    struct s_144e40a00_0 *v111;
    struct s_14506a200_43 *v124;
    struct s_14506a200_44 *v135;
    struct s_14506a200_62 *v139;
    struct s_144e40a00_0 *v142;
    struct s_14506a200_45 *v149;
    int32_t v156, v166, v170, v172, v174, v176, v178, v196, v199, v213, v253, v256;
    struct s_14506a200_53 *v160;
    struct s_14506a200_55 *v161;
    struct s_14506a200_70 *v195;
    struct s_14506a200_71 *v198;
    struct s_14506a200_69 *v212;
    struct s_14506a200_64 *v215;
    struct s_14506a200_46 *v263;
    struct s_14506a200_48 *v264;
    struct s_14506a200_49 *v271;
    struct s_14506a200_50 *v272;
    struct s_144e40a00_0 *v300;
    uint8_t local_328[108];
    uint8_t local_2b9[161];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[12];
    uint8_t local_174[12];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_144ec37c0(&local_f8);
    local_148 = local_f8;
    sub_144f3ce30(local_218, &local_148);
    *(v256_u *)&local_2b9[129] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b9[113] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b9[81] = v256(0, 0, 0, 0);
    v1 = a2->f0x9c_32;
    *(uint64_u *)&local_328[96] = sub_144db7a10(v1);
    v2 = sub_14515d910(v1);
    v3 = a2->f0x38_64;
    *(uint64_u *)&local_328[56] = v2;
    v4 = (struct s_14506a200_33 *)sub_14506c3d0(v1);
    v5 = v4 == NULL;
    if (v5) {
        *(uint64_u *)&local_2b9[65] = 0;
        *(uint64_u *)&local_328[80] = 0;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)(v4->f0x0_64 + 352);
        if (v7 != (uint64_t)sub_144e6da50) {
            v6 = (void *)((fn_t)v7)(v4);
        } else {
            v6 = (void *)v4 + 432;
        }
        v8 = sub_14506c950(v4->f0xb0_64);
        *(uint64_u *)&local_2b9[65] = v8;
        *(uint64_u *)&local_328[80] = (v8 & 0xffffffffffffff00) | v4->f0x120_8;
    }
    v9 = *(uint128_t *)local_218;
    *(uint64_u *)local_174 = 0;
    *(uint32_u *)&local_174[8] = 0;
    local_108 = v9;
    sub_14506c580(&local_1d8, a2, &local_108, local_174);
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 13) < 2), 0)) {
        local_158 = *(uint64_u *)local_218;
        v10 = (struct s_14506c580_1 *)sub_1407582f0(a2, &local_158);
        if (v10 != NULL) {
            v11 = *(uint128_t *)local_218;
            *(uint64_u *)local_180 = 0;
            *(uint32_u *)&local_180[8] = 0;
            local_118 = v11;
            sub_14506c580(&local_1d8, v10, &local_118, local_180);
        }
    }
    v12 = *(uint128_t *)local_218;
    v13 = local_1d8;
    *(ptr_u *)&local_2b9[57] = v6;
    v14 = v_fsub32x4(v13, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32(rcpss(rsqrtss((uint32_t)v17)));
    v19 = insert128(v17, as_u32(v18), 0, 32);
    if (__builtin_expect(!!(v5), 0)) {
        v20 = *(ptr_u *)&local_328[96];
        v21 = *(ptr_u *)&local_328[56];
    } else {
        v22 = v4->f0x198_f32;
        v21 = *(ptr_u *)&local_328[56];
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v20 = *(ptr_u *)&local_328[96];
        v19 = (uint128_t)as_u32(f32_max_x86(0.0f, v18 - v22));
    }
    v23 = 1;
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v24 = 0;
    } else {
        v25 = v20->f0x220_32;
        v24 = (rbp & 0xffffffffffffff00) | (uint8_t)((v25 & 0x88000) == 0x8000);
        if (v3 != 0) {
            if (*(uint8_t *)(v3 + 342) == 1) {
                v23 = 0;
            } else {
                v23 = !((v25 >> 19) & 1);
            }
        }
    }
    v26 = (struct s_14506a200_37 *)sub_144dd1230(a2->f0x9c_32);
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        *(uint32_u *)&local_328[64] = 0;
        v27 = 0;
    } else {
        v27 = (__clobbered_rdx & 0xffffffffffffff00) | v26->f0x10_8;
        *(uint32_u *)&local_328[64] = ((uint64_t)v26 & 0xffffffffffffff00) | ((v26->f0x18_f32 > -100000000.0f) & (v26->f0x14_32 != 0));
    }
    v28 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
    v29 = f32_fma(as_f32((uint32_t)v19), -0.04f, 1.0f);
    if (__builtin_expect(!!(2500.0f > v28), 0)) {
        *(float_u *)&local_2b9[113] = 100000000.0f - v28;
        v30 = 0x4cbebc20;
    } else {
        v30 = 0x451c4000;
    }
    v31 = f32_max_x86(0.0f, v29);
    if (__builtin_expect(!!(!v5), 0)) {
        if ((((uint8_t)v27 ^ 1) & 1) != 0) {
            v32 = *(uint64_u *)(v4->f0x0_64 + 352);
            if (v32 != (uint64_t)sub_144e6da50) {
                v33 = (struct s_144dd9c90_0 *)((fn_t)v32)(v4, v27, v30);
            } else {
                v33 = (void *)v4 + 432;
            }
            v34 = (struct s_14506a200_38 *)sub_144dd9c70(v33, 0xcadd9676);
            if (v34 != NULL) {
                v27 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 | (uint8_t)sub_1401a3280(v34->f0xec_32));
            } else {
                v27 = (uint32_t)v27;
            }
            v21 = *(ptr_u *)&local_328[56];
        }
    }
    *(uint32_u *)&local_2b9[29] = v27;
    v35 = f32_fma(as_f32((uint32_t)v19), -0.02f, 1.0f);
    if (__builtin_expect(!!(v31 > 0.0f), 0)) {
        sub_1401a2b20(local_208);
        if (*(float_u *)local_208 > 0.0f) {
            sub_144dece10(local_1b8, a2);
            v36 = sub_144d9d7a0(*(uint16_u *)local_1b8, *(uint16_u *)&local_1b8[2]);
            v3 = ((uint64_t)(uint32_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 ^ 1);
        } else {
            v3 = 0;
        }
        v21 = *(ptr_u *)&local_328[56];
        local_128 = local_1d8;
        v37 = sub_1402ba870(&local_128, 5, 1.5f);
        *(uint32_u *)&local_328[52] = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | (uint8_t)v3);
    } else {
        *(uint32_u *)&local_328[52] = 0;
    }
    v38 = (uint8_t)v24 | v23;
    v39 = f32_max_x86(0.0f, v35);
    if (__builtin_expect(!!(((~v38 | *(uint8_t *)&local_328[80]) & 1) == 0), 0)) {
        if (*(uint64_u *)&local_328[96] != 0) {
            v40 = *(ptr_u *)&local_328[96];
            if ((a2->f0xec_32 & 0x80000) != 0) {
                sub_144e40a00(v40, local_208);
                v21 = *(ptr_u *)&local_328[56];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_208)) & 7) != 0) {
                    v41 = *(ptr_u *)&local_328[96];
                    goto L_b180;
                }
            }
        }
        if (v21 == NULL || a2->f0xfa_8 != 8) goto L_b29;
        v42 = v21->f0x94_32;
        if (v42 == 0) goto L_b29;
        v3 = 0;
        v43 = 0.0f;
        v44 = v42;
        do {
            v45 = *(ptr_u *)(v21->f0x98_64 + (v3 << 3));
            if (v45 == NULL) goto continue_b171;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    v21 = *(ptr_u *)&local_328[56];
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v46 = (struct s_14506a200_60 *)v45->f0x1188_64;
            if (v46 == NULL) {
                v46 = *(ptr_u *)&g_14a01fe40;
            }
            v44 = v21->f0x94_32;
            v43 = f32_max_x86(v43, v46->f0x14_f32);
        continue_b171:
            v3 = v3 + 1;
        } while (v3 < v44);
        if (!(v43 > 0.05f)) goto L_b29;
        v47 = v39 * f32_min_x86(1.0f, v43 * 0.4f);
        *(float_u *)&local_2b9[129] = v47;
        goto L_b29;
    }
    v41 = *(ptr_u *)&local_328[96];
L_b180:
    sub_144fe4920(v41, &local_198);
    if (__builtin_expect(!!(!v5), 0)) {
        v48 = local_198;
        if (sub_144dd9c90(VCALL(v4, 44)(v4), 0x4866e845) != 0) {
            v49 = v4->f0x644_f32;
            v50 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v19), -0.013333334f, 1.0f));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(*(uint64_u *)&local_328[96] + 8),   &v51);
            if ((*(uint8_t *)&local_328[80] & 1) != 0) {
                v52 = 100000000.0f;
                v53 = v52 * as_f32((uint32_t)sub_1401a2e00(v4));
                *(float_u *)&local_2b9[157] = v53 * v50;
            } else {
                v54 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = f32_max_x86(f32_min_x86(1.0f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) * 0.4f), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000))), v49) * 0.1f) * (1.0f + f32_min_x86(as_f32((uint32_t)v51) * 0.0001f, 1.0f));
                if (v56 > 1.0f) {
                    v57 = 1.0f;
                    v58 = v57 * as_f32((uint32_t)sub_1401a2e00(v4));
                    *(float_u *)&local_2b9[157] = v58 * v50;
                } else if (!(v56 > 0.0f)) {
                    *(float_u *)&local_2b9[157] = v56 * v50;
                } else {
                    v59 = v56 * as_f32((uint32_t)sub_1401a2e00(v4));
                    *(float_u *)&local_2b9[157] = v59 * v50;
                }
            }
        }
    }
    if ((*(uint8_t *)&local_328[80] & 1) != 0) {
        v60 = 0x3f800000;
        *(uint32_u *)&local_2b9[129] = v60;
    } else {
        v61 = as_u32(v39);
        *(uint32_u *)&local_2b9[129] = v61;
    }
L_b29:
    v62 = (struct s_14506a200_39 *)sub_1450572a0(a2->f0x9c_32);
    v63 = v62 == NULL;
    if (v63) {
        *(uint32_u *)&local_328[76] = 0;
    } else {
        if ((v62->f0x10_8 & 0xc) != 0) {
            v64 = 1;
        } else {
            if (!v5) {
                v65 = *(uint64_u *)(v4->f0x0_64 + 352);
                if (v65 != (uint64_t)sub_144e6da50) {
                    v66 = (struct s_14506a200_40 *)((fn_t)v65)(v4);
                    if (v66 == NULL) goto L_b37;
                } else {
                    v66 = (void *)v4 + 432;
                }
                v67 = *(uint64_u *)(v66->f0x0_64 + 64);
                if (v67 != (uint64_t)class_146629d10__vf8) {
                    v68 = ((fn_t)v67)(v66, 1);
                } else {
                    v68 = class_146629d10__vf8((struct class_146629d10 *)v66, 1);
                }
                if (__builtin_expect(!!((uint8_t)v68 != 0), 0)) {
                    v69 = (struct s_14506a200_66 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x1324c9da);
                    if (v69 != NULL && *(uint32_u *)(v69->f0x68_64 + 24) == 1) {
                        if ((((25.0f > as_f32((uint32_t)v19)) | *(uint8_t *)&local_328[80]) & 1) == 0) {
                            v64 = 1;
                            goto L_b43;
                        }
                        v64 = 1;
                        goto L_b153;
                    }
                }
            }
        L_b37:
            v70 = (struct s_14506a200_41 *)sub_144eb3780(a2->f0x9c_32);
            if (v70 == NULL) {
                v64 = 0;
            } else {
                v71 = v70->f0x40_8;
                v21 = (struct s_14506a200_34 *)(uint64_t)(uint32_t)v71;
                if (v71 < 0) {
                    v64 = 0;
                } else {
                    v72 = (struct s_14506a200_42 *)sub_144db6390((void *)v70 + 64, (uint32_t)v71);
                    if (v72 != NULL) {
                        v73 = sub_144e23920(v72->f0x9c_32);
                        v64 = (uint8_t)v73 ^ 1;
                    } else {
                        v74 = (struct s_14506a200_42 *)sub_14506c510((void *)v70 + 64, (uint32_t)v71);
                        if (v74 != NULL) {
                            v75 = sub_144e23920(v74->f0x9c_32);
                            v64 = (uint8_t)v75 ^ 1;
                        } else {
                            v64 = 0;
                        }
                    }
                }
            }
        }
        if ((((25.0f > as_f32((uint32_t)v19)) | *(uint8_t *)&local_328[80]) & 1) != 0) {
            if (__builtin_expect(!!(!v5), 0)) {
            L_b153:
                v76 = (struct s_14506a200_57 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xcc927556);
                if (v76 != NULL) {
                    if ((uint8_t)sub_1401a2cc0(v76->f0x14_32, v76->f0x18_64) != 0) goto L_b155;
                }
            }
            v77 = sub_1401a2d00(v62, v64);
            if ((((uint8_t)v77 | *(uint8_t *)&local_328[80]) & 1) == 0) goto L_b43;
        L_b155:
            if ((*(uint8_t *)&local_328[80] & 1) != 0) {
                v78 = 100000000.0f;
                *(float_u *)&local_2b9[117] = v78;
            } else {
                v79 = v39;
                *(float_u *)&local_2b9[117] = v79;
            }
        }
    L_b43:
        if (__builtin_expect(!!(v64 != 0), 0)) {
            v80 = a2->f0x9c_32;
            if ((uint8_t)sub_14506c630(a2->f0x20_64, v80) != 0) {
                v81 = v39;
            } else {
                v81 = 0.0f;
            }
            *(float_u *)&local_2b9[133] = v39;
            *(float_u *)&local_2b9[93] = v81;
            v82 = (struct s_14506a200_68 *)sub_145056860(v80);
            *(uint32_u *)&local_328[76] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v82 != NULL && (int32_t)v82->f0xd4_32 < (int32_t)v82->f0xf8_32) {
                *(float_u *)&local_2b9[149] = v39;
            }
        } else {
            *(uint32_u *)&local_328[76] = 0;
        }
    }
    v83 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)((((uint64_t)v21 & 0xffffffffffffff00) | v83) - 12) < 3), 0)) {
        v84 = (struct s_14506a200_63 *)sub_144e2a320(a2->f0x9c_32);
        if (((v84 == NULL) | ((uint8_t)(v83 - 13) > 1)) == 0) {
            v85 = (uint8_t)sub_14062f270(v84->f0x20_64);
        } else {
            v85 = 0;
        }
        v86 = *(ptr_u *)&local_328[96];
        if (v86 == NULL) {
            v87 = 0.0f;
        } else {
            sub_144e40a00(v86, &local_138);
            v88 = local_138;
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = as_f32((uint32_t)rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)))));
            v87 = f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v91) ^ 0x80000000), v91) * 0.06666667f);
        }
        v92 = v85 != 0;
        if (v92) {
            v93 = v87 * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v19), -0.0025f, 1.0f));
        } else {
            v93 = 0.0f;
        }
        v94 = (v87 + 1.0f) * f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v19), -0.005f, 1.0f));
        if (v92) {
            v95 = v94;
        } else {
            v95 = 0.0f;
        }
        *(float_u *)&local_2b9[109] = v93;
        *(float_u *)&local_2b9[145] = v95;
        *(float_u *)&local_2b9[141] = v94;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_2b9[65] != 0), 0)) {
        v96 = (struct s_1454943e0_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (__builtin_expect(!!(v38 != 0), 0)) {
            if (__builtin_expect(!!(v96 == NULL), 1)) {
                v97 = 0.0f;
            } else {
                v97 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)sub_1454943e0(v96)) != 0.0f) & 0x3f800000);
            }
        } else {
            v97 = 1.0f;
        }
        v98 = *(uint32_u *)&local_2b9[29];
        v99 = *(uint32_u *)&local_328[64];
        if ((*(uint8_t *)&local_328[80] & 1) != 0) {
            v100 = 1.0f;
        } else {
            v100 = 0.0f;
        }
        v101 = v100 + 1.0f;
        v102 = v100 + 100000000.0f;
        v103 = *(uint32_u *)&local_328[52];
        *(float_u *)&local_2b9[81] = v101;
        *(float_u *)&local_2b9[85] = v102;
        v104 = a2->f0xfa_8;
        if (v104 <= 6 && ((uint32_t)98 >> ((uint32_t)v104 & 0x1f)) & 1) {
            *(float_u *)&local_2b9[89] = v102;
            *(float_u *)&local_2b9[137] = v102;
        }
        if (v103 == 0) {
            v105 = 0.0f;
        } else {
            *(float_u *)&local_2b9[121] = v101;
            v105 = 0.0f;
        }
    } else {
        local_168 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_168, local_1b8);
        v106 = *(uint64_u *)(a2->f0x0_64 + 312);
        if (__builtin_expect(!!(v106 != (uint64_t)class_1462e6510__vf39), 0)) {
            ((fn_t)v106)(a2, &local_1e8,   &v107);
        } else {
            ((void * (*)(FD_ANYARGS))class_1462e6510__vf39)((struct class_1462e6510 *)a2, &local_1e8,   &v107);
        }
        v108 = *(uint128_t *)local_1b8;
        v109 = v_fsub32x4(v12, local_1e8);
        v110 = *(uint32_u *)&local_328[52];
        v111 = *(ptr_u *)&local_328[96];
        v112 = v_fsub32x4(v12, v108);
        v113 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v117 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))));
        v118 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))));
        v119 = v_fcmp_olt32x4(v117, v118);
        v120 = v119 == 0;
        if (v119 != 0) {
            v121 = (as_f32((uint32_t)v118) - as_f32((uint32_t)v117)) * 0.06666667f * *(float_u *)&g_14abbef54;
            v122 = ~insert128(v118, (uint32_t)-(int32_t)(v121 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v121)), 0, 32);
        } else {
            v122 = 0;
        }
        if (v111 == NULL) {
            local_1a8 = 0;
            v123 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v111, &local_1a8,   &v107);
            v123 = local_1a8;
        }
        v124 = *(ptr_u *)&local_328[56];
        v125 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = as_f32(rcpss(rsqrtss((uint32_t)v127)));
        v129 = insert128(v127, as_u32(v128), 0, 32);
        if (__builtin_expect(!!(((0.0f > v128) | v110) != 0), 0)) {
            v130 = v129 ^ u128(0x8000000080000000, 0x8000000080000000);
            v131 = f32_max_x86(as_f32((uint32_t)v130), v128);
            v132 = v131 * 0.033333335f;
            if (__builtin_expect(!!(v110 != 0), 0)) {
                v133 = v31 * (1.0f - f32_min_x86(1.0f, v131 * 0.06666667f));
                *(float_u *)&local_2b9[121] = v133;
                v134 = (uint128_t)as_u32(v133);
            } else {
                v134 = insert128(v130, as_u32(v131), 0, 32);
            }
            v135 = (struct s_14506a200_44 *)((v107 & 0xffffffffffffff00) | a2->f0xfa_8);
            v136 = f32_min_x86(1.0f, v132);
            v137 = ((uint8_t)((uint64_t)v135 - 5) > 1) | v5;
            if (__builtin_expect(!!(v137 != 0), 0)) {
                v138 = 0.0f;
                v124 = *(ptr_u *)&local_328[56];
                goto L_b54;
            }
            v139 = (struct s_14506a200_62 *)sub_144dd9c70(VCALL(v4, 44)(v4, v137, v134), 0xc0ecdc9a);
            if (v139 == NULL) {
                v138 = 0.0f;
                v124 = *(ptr_u *)&local_328[56];
                v135 = (struct s_14506a200_44 *)(((uint64_t)v139 & 0xffffffffffffff00) | a2->f0xfa_8);
                goto L_b54;
            }
            v140 = v139->f0x648_32;
            v124 = *(ptr_u *)&local_328[56];
        } else {
            v135 = (struct s_14506a200_44 *)((v107 & 0xffffffffffffff00) | a2->f0xfa_8);
            v141 = ((uint8_t)((uint64_t)v135 - 5) > 1) | v5;
            v136 = f32_min_x86(1.0f, v128 * 0.033333335f);
            if (__builtin_expect(!!(v141 != 0), 1)) {
                v138 = 0.0f;
                goto L_b54;
            }
            v139 = (struct s_14506a200_62 *)sub_144dd9c70(VCALL(v4, 44)(v4, v141), 0xc0ecdc9a);
            if (__builtin_expect(!!(v139 == NULL), 1)) {
                v138 = 0.0f;
                v135 = (struct s_14506a200_44 *)(((uint64_t)v139 & 0xffffffffffffff00) | a2->f0xfa_8);
                goto L_b54;
            }
            v140 = v139->f0x648_32;
        }
        if (__builtin_expect(!!(v140 == 3), 1)) {
            v138 = f32_max_x86(0.0f, v139->f0x628_f32);
            v135 = (struct s_14506a200_44 *)(((uint64_t)v139 & 0xffffffffffffff00) | a2->f0xfa_8);
        } else {
            v138 = 0.0f;
            v135 = (struct s_14506a200_44 *)(((uint64_t)v139 & 0xffffffffffffff00) | a2->f0xfa_8);
        }
    L_b54:
        if (__builtin_expect(!!((uint8_t)(uint64_t)v135 == 1), 1)) {
            v142 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (__builtin_expect(!!(v142 == NULL), 1)) {
                v143 = 0;
            } else {
                sub_144e40a00(v142, local_208);
                v144 = *(uint128_t *)local_208;
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
                v148 = as_f32(rsqrtss(as_u32(v147)));
                if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v147) & as_u32(f32_fma(f32_fma(v148 * v148 * v147, -0.5f, 0.5f), v148, v148) * v147)) > 1.1920929e-7f)) {
                    v143 = 0;
                } else {
                    v143 = 1;
                }
            }
            v124 = *(ptr_u *)&local_328[56];
            v149 = (struct s_14506a200_45 *)sub_140c9b460(a2->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v149 == 0), 0)) {
                v149 = (struct s_14506a200_45 *)a2->f0x20_64;
                if (__builtin_expect(!!(v149 == NULL || (v149->f0x414_8 & 2) == 0), 0)) {
                    v150 = 0;
                } else {
                    v150 = (v24 & 0xffffffffffffff00) | 1;
                }
            } else {
                v150 = (v24 & 0xffffffffffffff00) | 1;
            }
            if (v5) {
                v99 = *(uint32_u *)&local_328[64];
                *(uint128_t *)&local_328[80] = 0;
                v151 = as_f32((uint32_t)v122);
                goto L_b58;
            }
            v143 = !(v4->f0x5e8_f32 > 1.1920929e-7f) ? (uint32_t)(uint8_t)v143 : 1;
            v135 = (struct s_14506a200_44 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x99896358);
            if (__builtin_expect(!!(v135 == NULL), 0)) {
                if (!v63) {
                    *(ptr_u *)local_208 = local_2b9;
                    *(ptr_u *)&local_208[8] = (void *)sub_141f703c0;
                    *(ptr_u *)&local_208[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_208[24] = (void *)sub_140004380;
                    v152 = ((float (*)(FD_ANYARGS))sub_14506ccf0)(v62, local_208,   &v135);
                    v138 = as_f32((uint32_t)v152);
                }
            } else {
                if (__builtin_expect(!!(v135->f0x6b8_32 != 0), 0)) {
                    v138 = f32_max_x86(v138, v135->f0xf84_f32);
                }
                v135 = (struct s_14506a200_44 *)sub_1454c7be0(v135);
                v150 = (v150 & 0xffffffffffffff00) | ((uint8_t)v150 | (uint8_t)(uint64_t)v135);
            }
        } else {
            v143 = 0;
            v150 = 0;
        }
        if (!((((uint8_t)*(uint32_u *)&local_328[76] ^ 1) | v5) == 0)) {
            v149 = (struct s_14506a200_45 *)(((uint64_t)v135 & 0xffffffffffffff00) | (uint8_t)v5);
            v99 = *(uint32_u *)&local_328[64];
            *(uint128_t *)&local_328[80] = 0;
            v151 = as_f32((uint32_t)v122);
        } else {
            v153 = a2->f0xfa_8;
            if (v153 != 0 && (v153 > 7 || !(((uint32_t)140 >> ((uint32_t)v153 & 0x1f)) & 1))) {
                v154 = (uint64_t)v153 - 9;
                *(uint128_t *)&local_328[80] = 0;
                if ((uint8_t)v154 < 3) {
                    v149 = (struct s_14506a200_45 *)(uint64_t)v154;
                } else {
                    v149 = (struct s_14506a200_45 *)sub_144dd09f0(a2->f0x9c_32);
                    if ((uint8_t)(uint64_t)v149 == 0) {
                        v124 = *(ptr_u *)&local_328[56];
                        v151 = as_f32((uint32_t)v122);
                        v99 = *(uint32_u *)&local_328[64];
                        goto L_b58;
                    }
                }
                if ((v153 & 0xfe) == 10) {
                    v124 = *(ptr_u *)&local_328[56];
                    v151 = as_f32((uint32_t)v122);
                    v99 = *(uint32_u *)&local_328[64];
                    goto L_b58;
                }
            }
            v155 = v4->f0x2f8_32;
            *(uint32_u *)&local_2b9[25] = v143;
            v156 = v4->f0x634_32;
            *(uint32_u *)&local_328[72] = v150;
            *(uint128_t *)&local_2b9[1] = v122;
            *(uint32_u *)&local_328[68] = v155;
            ((void (*)(FD_ANYARGS))sub_14083e690)(v4,   &v157);
            v158 = v4->f0x33c_32;
            v159 = 1;
            *(uint32_u *)&local_2b9[73] = v158;
            if (v158 != 3 && v158 != 5) {
                v160 = NULL;
            } else {
                v160 = (struct s_14506a200_53 *)sub_1401a2ae0(v4);
                if (v160 != NULL) {
                    if (*(int32_u *)&g_1475a01b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1475a01b0);
                        if (*(uint32_u *)&g_1475a01b0 == -1) {
                            sub_144f86dc0(&g_1475a0178);
                            sub_1455db934(&g_1475a01b0);
                        }
                    }
                    v161 = (struct s_14506a200_55 *)sub_144ddb100(8);
                    v162 = *(uint32_u *)&g_1475a01b4;
                    v163 = *(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v161->f0xac_32 << 2));
                    if (v162 != (uint32_t)sub_144e66270(v160->f0x138_32) || v163 != *(uint32_u *)&g_1475a01b8) {
                        sub_144dd3330(v160->f0x138_32, &local_1bc);
                        sub_144f86e10(&g_1475a0178, local_1bc);
                        *(uint32_u *)&g_1475a01b4 = (uint32_t)sub_144e66270(v160->f0x138_32);
                        *(uint32_u *)&g_1475a01b8 = v163;
                    }
                    if (*(uint64_u *)&g_1475a0198 != 0) {
                        v157 = insert128(v157, as_u32(as_f32((uint32_t)v157) * as_f32((uint32_t)sub_144d9ff70(&g_1475a0178, *(uint32_u *)&local_328[68]))), 0, 32);
                    }
                    v164 = as_f32((uint32_t)v157) * v4->f0x63c_f32;
                    if (v156 < 0) {
                        v165 = 1.0f;
                    } else {
                        v165 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v156 * 112 + 4);
                    }
                    v157 = insert128(v157, as_u32(v164 * v165), 0, 32);
                    v159 = 0;
                }
            }
            *(float_u *)&local_328[80] = v39;
            *(float_u *)&local_328[104] = v136;
            v166 = (uint32_t)sub_14506c6e0(v4, 0);
            if (v166 > -1) {
                v167 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v166 * 112;
                v168 = *(float_u *)(v167 + 4);
                v169 = *(float_u *)v167;
            } else {
                v168 = 1.0f;
                v169 = 0.0f;
            }
            v170 = (uint32_t)sub_14506c6e0(v4, 1);
            if (v170 > -1) {
                v171 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v170 * 112;
                v168 = v168 * *(float_u *)(v171 + 4);
                v169 = v169 + *(float_u *)v171;
            }
            v172 = (uint32_t)sub_14506c6e0(v4, 2);
            if (v172 > -1) {
                v173 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v172 * 112;
                v168 = v168 * *(float_u *)(v173 + 4);
                v169 = v169 + *(float_u *)v173;
            }
            v174 = (uint32_t)sub_14506c6e0(v4, 3);
            if (v174 > -1) {
                v175 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v174 * 112;
                v168 = v168 * *(float_u *)(v175 + 4);
                v169 = v169 + *(float_u *)v175;
            }
            v176 = (uint32_t)sub_14506c6e0(v4, 4);
            if (v176 > -1) {
                v177 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v176 * 112;
                v168 = v168 * *(float_u *)(v177 + 4);
                v169 = v169 + *(float_u *)v177;
            }
            v178 = (uint32_t)sub_14506c6e0(v4, 5);
            if (v178 > -1) {
                v179 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v178 * 112;
                v168 = v168 * *(float_u *)(v179 + 4);
                v169 = v169 + *(float_u *)v179;
            }
            v180 = sub_14506c6e0(v4, 6);
            *(float_u *)&local_328[52] = v138;
            *(uint128_t *)&local_2b9[33] = v112;
            if ((int32_t)v180 > -1) {
                v181 = *(uint64_u *)&g_149f148e8 + (uint64_t)(uint32_t)v180 * 112;
                v168 = v168 * *(float_u *)(v181 + 4);
                v169 = v169 + *(float_u *)v181;
            }
            *(float_u *)&local_2b9[77] = v31;
            *(uint64_u *)local_208 = 0x140e80000;
            *(uint8_t *)&local_208[8] = 0;
            v182 = as_f32((uint32_t)sub_144db0410(sub_144dafb70(as_f32((uint32_t)v157) * v168, v19, 0.0f), local_208));
            v183 = v182 + 99.0f;
            v184 = v156 < 0;
            if (v184 || !(v183 >= 0.0f) || -60.0f > v182) {
                v124 = *(ptr_u *)&local_328[56];
                if (-60.0f > v182) {
                    v185 = 0.0f;
                    v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                    v138 = *(float_u *)&local_328[52];
                    v39 = *(float_u *)&local_328[80];
                    goto L_b140;
                }
                v186 = exp2f(v182 * 0.1660964f);
                v187 = *(ptr_u *)&g_149f148e8;
                v188 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v183) & v186));
                if (v184) {
                    v189 = 0.0f;
                } else {
                    v189 = *(float_u *)(v187 + (uint64_t)(uint32_t)v156 * 112);
                }
                v190 = v169 + v189 - *(float_u *)(v187 + (int64_t)*(int16_u *)(*(uint64_u *)&g_147591890 + 146) * 112);
                v191 = exp2f(v190 * 0.1660964f);
                v192 = v4->f0x638_f32;
                v193 = -(int32_t)(0.0f <= v190 + 99.0f);
                v185 = as_f32(v193 & (uint32_t)v191) * (v188 * as_f32(-(int32_t)(0.0f <= v192 + 99.0f) & (uint32_t)as_u128(exp2f(v192 * 0.1660964f))));
                if (v159 != 0) {
                    v194 = a2->f0xfa_8;
                    if ((uint8_t)((uint64_t)v194 - 5) < 2) {
                        v195 = (struct s_14506a200_70 *)sub_140768870(v4);
                        if (v195 == NULL) {
                            v39 = *(float_u *)&local_328[80];
                            v124 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v196 = (int16_t)v195->f0xc_16;
                        v197 = (float)v196;
                        v185 = as_f32(-(int32_t)(0.0f <= f32_fma(v197, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v197 * 0.001660964f))) * v185;
                    } else {
                        if (v194 == 8) {
                            v185 = v185 * f32_max_x86(0.05f, f32_min_x86(*(float_u *)&local_328[104] * 0.2f, 1.0f));
                            v39 = *(float_u *)&local_328[80];
                            v124 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        if (v194 != 1) {
                            v39 = *(float_u *)&local_328[80];
                            v124 = *(ptr_u *)&local_328[56];
                            v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                            v138 = *(float_u *)&local_328[52];
                            goto L_b140;
                        }
                        v198 = (struct s_14506a200_71 *)sub_140768840(v4);
                        if (v198 == NULL) {
                            v39 = *(float_u *)&local_328[80];
                            v124 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v199 = (int16_t)v198->f0x16c_16;
                        v200 = (float)v199;
                        v185 = as_f32(-(int32_t)(0.0f <= f32_fma(v200, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v200 * 0.001660964f))) * v185;
                    }
                    v39 = *(float_u *)&local_328[80];
                    v124 = *(ptr_u *)&local_328[56];
                    goto L_b354;
                }
                ((void (*)(FD_ANYARGS))sub_14506cac0)(v4,   &v201);
                v202 = (uint32_t)as_u128(exp2f(as_f32((uint32_t)v201) * 0.1660964f));
                v203 = -(int32_t)(0.0f <= as_f32((uint32_t)v201) + 99.0f);
            } else {
                v204 = exp2f(v182 * 0.1660964f);
                v205 = *(ptr_u *)&g_149f148e8;
                v206 = v169 + *(float_u *)(v205 + (uint64_t)(uint32_t)v156 * 112) - *(float_u *)(v205 + (int64_t)*(int16_u *)(*(uint64_u *)&g_147591890 + 146) * 112);
                v207 = exp2f(v206 * 0.1660964f);
                v208 = v4->f0x638_f32;
                v209 = -(int32_t)(0.0f <= v206 + 99.0f);
                v210 = exp2f(v208 * 0.1660964f);
                v124 = *(ptr_u *)&local_328[56];
                v185 = as_f32(v209 & (uint32_t)v207) * (as_f32((uint32_t)v204) * as_f32(-(int32_t)(0.0f <= v208 + 99.0f) & (uint32_t)v210));
                if (v159 != 0) {
                    v39 = *(float_u *)&local_328[80];
                    v138 = *(float_u *)&local_328[52];
                    v211 = a2->f0xfa_8;
                    if ((uint8_t)((uint64_t)v211 - 5) < 2) {
                        v212 = (struct s_14506a200_69 *)sub_140768870(v4);
                        if (v212 == NULL) {
                            v124 = *(ptr_u *)&local_328[56];
                            v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                            v138 = *(float_u *)&local_328[52];
                            goto L_b140;
                        }
                        v213 = (int16_t)v212->f0xc_16;
                    } else {
                        v214 = *(uint128_t *)&local_2b9[1];
                        if (__builtin_expect(!!(v211 != 1), 0)) {
                            v185 = v185 * f32_max_x86(0.05f, f32_min_x86(*(float_u *)&local_328[104] * 0.2f, 1.0f));
                            v151 = as_f32(v214);
                            goto L_b140;
                        }
                        if (v211 != 1) {
                            v151 = as_f32(v214);
                            goto L_b140;
                        }
                        v215 = (struct s_14506a200_64 *)sub_140768840(v4);
                        if (v215 == NULL) {
                            v124 = *(ptr_u *)&local_328[56];
                            goto L_b354;
                        }
                        v213 = (int16_t)v215->f0x16c_16;
                    }
                    v216 = (float)v213;
                    v185 = as_f32(-(int32_t)(0.0f <= f32_fma(v216, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v216 * 0.001660964f))) * v185;
                    v124 = *(ptr_u *)&local_328[56];
                    v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
                    v138 = *(float_u *)&local_328[52];
                    goto L_b140;
                }
                ((void (*)(FD_ANYARGS))sub_14506cac0)(v4,   &v217);
                v202 = (uint32_t)as_u128(exp2f(as_f32((uint32_t)v217) * 0.1660964f));
                v203 = -(int32_t)(0.0f <= as_f32((uint32_t)v217) + 99.0f);
            }
            v185 = as_f32(v203 & v202) * as_f32((uint32_t)sub_1401a2ba0(v160, *(uint32_u *)&local_328[68])) * v185;
            v39 = *(float_u *)&local_328[80];
            v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
            v138 = *(float_u *)&local_328[52];
            goto L_b140;
        L_b354:
            v151 = as_f32((uint32_t)*(uint128_t *)&local_2b9[1]);
            v138 = *(float_u *)&local_328[52];
        L_b140:
            v218 = v_fsub32x4(v108, local_1e8);
            v149 = *(ptr_u *)&local_2b9[57];
            v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
            v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v222 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v221) & v_fmul32x4(v_fmul32x4(v218, u128(0x447a0000447a0000, 0x447a0000447a0000)), rsqrtps(v221));
            v223 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
            v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
            v225 = v_shuffle32x4(v_fmul32x4(v222, *(uint128_u *)&local_2b9[33]), 0, 0, 1, 2, 7);
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v228 = rcpps(v227);
            v229 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228), v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v230 = v_fsub32x4(v_fmuladd32x4(v222, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v227) & v229, v108), v12);
            v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
            v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = as_f32(rsqrtss((uint32_t)v233));
            v235 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v233)), 0, 32) & insert128(v233, as_u32(f32_fma(f32_fma(-0.5f, v234 * v234 * as_f32((uint32_t)v233), 0.5f), v234, v234) * as_f32((uint32_t)v233)), 0, 32);
            v236 = f32_fma(as_f32((uint32_t)v235), 0.1f, -0.5f);
            v237 = ~insert128(v235, (uint32_t)-(int32_t)(v236 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v236)), 0, 32);
            v238 = f32_fma(as_f32((uint32_t)v237), -99.0f, 100.0f);
            v239 = insert128(0xc2c60000, as_u32(v238), 0, 32);
            *(uint128_t *)&local_328[80] = v237;
            v240 = v238 * v185;
            v241 = insert128(0xc2c60000, as_u32(v240), 0, 32);
            if (v149 == NULL) {
                v143 = *(uint32_u *)&local_2b9[25];
                v150 = *(uint32_u *)&local_328[72];
                v99 = *(uint32_u *)&local_328[64];
            } else {
                v242 = v149->f0x130_32;
                v99 = *(uint32_u *)&local_328[64];
                v143 = *(uint32_u *)&local_2b9[25];
                v150 = *(uint32_u *)&local_328[72];
                if (v242 == 1) {
                    v241 = insert128(0xc2c60000, as_u32(v240 + v240), 0, 32);
                    v149 = (struct s_14506a200_45 *)(uint64_t)v242;
                } else if (v242 != 2) {
                    v149 = (struct s_14506a200_45 *)(uint64_t)v242;
                } else {
                    v241 = insert128(0xc2c60000, as_u32(v240 * 3.0f), 0, 32);
                    v149 = (struct s_14506a200_45 *)(uint64_t)v242;
                }
            }
            if (!(as_f32((uint32_t)v241) * 1000.0f >= 3.0f)) {
                v136 = *(float_u *)&local_328[104];
            } else {
                if (*(uint32_u *)&local_2b9[73] == 3) {
                    v243 = *(ptr_u *)&local_2b9[57];
                    v244 = *(uint128_u *)&local_2b9[33];
                    v149 = (struct s_14506a200_45 *)VCALL(v243, 8)(v243, 1, v239, v229);
                    if ((uint8_t)(uint64_t)v149 != 0) {
                        v245 = as_f32((uint32_t)v241) * 1.5f;
                    } else if (v120) {
                        v245 = as_f32((uint32_t)v241);
                    } else {
                        v245 = f32_fma(v151, -0.5f, 1.0f) * as_f32((uint32_t)v241);
                    }
                    v246 = rcpps(u128(0x40f0000040f00000, 0x40f0000040f00000));
                    v241 = insert128(0xbf4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v244, v244, 2, 2, 2, 2) & 0x7fffffff) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v246), u128(0x40f0000040f00000, 0x40f0000040f00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v246), as_f32((uint32_t)v246))), -0.8f, 1.0f) * v245), 0, 32);
                    v138 = *(float_u *)&local_328[52];
                }
                v247 = *(float_u *)&local_2b9[77];
                *(float_u *)&local_2b9[85] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v247 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)&local_328[68]), insert128(v241, as_u32(as_f32((uint32_t)v241) * f32_fma(v247, 0.8f, 0.19999999f)), 0, 32), v241), v241)) * 1000.0f;
                v136 = *(float_u *)&local_328[104];
            }
        }
    L_b58:
        if (__builtin_expect(!!(v136 > 0.0f), 1)) {
            v248 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v19), -0.005f, 1.0f));
            v149 = (struct s_14506a200_45 *)sub_14506c830(a2->f0x30_8, a2->f0x9c_32, 0);
            if ((uint8_t)(uint64_t)v149 != 0) {
                v249 = 1.0f;
            } else {
                v249 = 0.5f;
            }
            v105 = v136 * v248 * v249;
        } else {
            v105 = 0.0f;
        }
        if (v124 == NULL) {
            v97 = 0.0f;
        } else {
            v250 = a2->f0xfa_8;
            v251 = v250;
            v252 = 1.0f - as_f32((uint32_t)v19) / *(float_u *)(g_14615b6d8 + ((uint64_t)(v250 == 1) << 2));
            if (v252 > 0.0f) {
                v253 = v124->f0x94_32;
                *(uint32_u *)&local_328[68] = v120;
                *(float_u *)&local_328[52] = v138;
                *(float_u *)&local_2b9[33] = v105;
                *(uint32_u *)&local_328[72] = v150;
                if (v253 == 0) {
                    v138 = *(float_u *)&local_328[52];
                    v143 = v143;
                    v254 = 0.0f;
                    v255 = *(uint32_u *)&local_328[68];
                    v99 = *(uint32_u *)&local_328[64];
                } else {
                    v256 = v253 < 4 ? v253 : 4;
                    v257 = v256 + (uint32_t)(v256 == 0);
                    v258 = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)v256;
                    v259 = 0;
                    v260 = 0;
                    v261 = 0;
                    do {
                        v262 = v124->f0x98_64;
                        v263 = *(ptr_u *)(v262 + (v259 << 3));
                        if (v263 == NULL) goto continue_b80;
                        v262 = sub_14506c470(v124, (uint32_t)v259);
                        if ((uint8_t)v262 == 0) goto continue_b80;
                        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                v124 = *(ptr_u *)&local_328[56];
                                sub_1455db934(&g_14a01fe48);
                            }
                        }
                        v264 = (struct s_14506a200_48 *)v263->f0x1188_64;
                        if (v264 == NULL) {
                            v264 = *(ptr_u *)&g_14a01fe40;
                        }
                        v265 = v264->f0x14_f32;
                        v266 = v263->f0x1290_f32;
                        v267 = v263->f0x1190_8 >> 2;
                        v268 = v266 * v265;
                        v269 = f32_min_x86(1.0f, 0.033333335f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v268 < 0.0f), (uint128_t)as_u32(f32_fma(-v266, v265, -0.0f)), (uint128_t)as_u32(v268))));
                        v260 = v260 | v267;
                        v261 = v_select32x4(insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < v269), 0, 32), insert128(0x3f800000, as_u32(f32_fma(v269, v258, as_f32((uint32_t)v261))), 0, 32), v261);
                        v262 = ((uint64_t)v264 & 0xffffffffffffff00) | v267;
                    continue_b80:
                        v259 = v259 + 1;
                    } while (v257 != v259);
                    v138 = *(float_u *)&local_328[52];
                    v143 = v143;
                    v99 = *(uint32_u *)&local_328[64];
                    v255 = *(uint32_u *)&local_328[68];
                    if ((v260 & 1) != 0) {
                        v254 = 1.0f;
                        goto L_b84;
                    }
                    v251 = a2->f0xfa_8;
                    v254 = as_f32((uint32_t)v261);
                }
                if (v251 == 1) {
                    if (((v138 > 0.0f) | *(uint8_t *)&local_328[76]) != 0) {
                        v254 = 1.0f;
                    } else if ((uint8_t)v143 != 0) {
                        v254 = 1.0f;
                    }
                }
            L_b84:
                if ((uint8_t)sub_14506c8b0(a2->f0x9c_32) != 0) {
                    v254 = 1.0f;
                } else if ((uint8_t)sub_14506c7c0(a2->f0x9c_32) != 0) {
                    v254 = 1.0f;
                }
                v270 = a2->f0x9c_32;
                v271 = (struct s_14506a200_49 *)sub_144da0df0(v270);
                if (v271 == NULL || ((uint8_t)v271->f0x28_32 & 4) == 0) {
                    v97 = v252 * (v254 + v254);
                    if (!(v97 > 0.0f)) {
                        v150 = *(uint32_u *)&local_328[72];
                    } else {
                        v272 = (struct s_14506a200_50 *)sub_144fe37f0(v270);
                        if (v272 == NULL) {
                            v273 = 0x41200000;
                            v150 = *(uint32_u *)&local_328[72];
                        } else {
                            v274 = v272->f0x30_32;
                            v150 = *(uint32_u *)&local_328[72];
                            if (v274 == 0) {
                                v275 = 0xffffffff;
                                v276 = (void *)v272->f0x38_64;
                            } else {
                                v277 = v274 - 1;
                                v278 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                                v279 = ((v278 >> 16) ^ v278) * 0x85ebca6b;
                                v280 = ((v279 >> 13) ^ v279) * 0xc2b2ae35;
                                v281 = (v280 >> 16) ^ v280;
                                v276 = (void *)v272->f0x38_64;
                                v282 = (uint8_t)v281 & 0x7f;
                                v283 = v281 >> 7;
                                for (;;) {
                                    v284 = v283 & v277;
                                    v285 = v276 + (uint64_t)v284 * 144;
                                    v286 = *(uint128_t *)v285;
                                    v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16(v282, v282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v287 != 0) {
                                        v288 = (uint16_t)v287;
                                        do {
                                            v289 = ctz32(v288);
                                            if (*(uint32_u *)(v285 + ((uint64_t)v289 << 3) + 16) == v278) {
                                                v275 = v289 | (v284 << 4);
                                                goto break_b105;
                                            }
                                            v290 = (v288 - 1) & v288;
                                            v288 = v290;
                                        } while (v288 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0)) != 0) {
                                        v275 = 0xffffffff;
                                        break;
                                    }
                                    v283 = v284 + 1;
                                }
                            }
                        break_b105:
                            v291 = *(uint32_u *)(*(uint64_u *)(v272->f0x28_64 + ((uint64_t)*(uint32_u *)(v276 + (uint64_t)(v275 >> 4) * 144 + ((uint64_t)(v275 & 0xf) << 3) + 20) << 3)) + 8);
                            v273 = v291;
                        }
                        if (self->f0x70_64 == 0) {
                            v292 = 1.0f;
                        } else {
                            v292 = as_f32((uint32_t)sub_144d9ff70((void *)self + 80, v273));
                        }
                        v97 = v97 * v292 * f32_fma(as_f32((uint32_t)*(uint128_t *)&local_328[80]), -2.0f, 3.0f);
                    }
                    if (v255 == 0 && *(uint64_u *)&local_2b9[57] != 0 && v97 > 0.0f) {
                        v293 = *(ptr_u *)&local_2b9[57];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v293, 8))(v293, 11)   == 0) {
                            v97 = v97 * f32_fma(v151, -0.5f, 1.0f);
                        }
                    }
                } else {
                    v150 = *(uint32_u *)&local_328[72];
                    v97 = 0.0f;
                }
                v105 = *(float_u *)&local_2b9[33];
            } else {
                v97 = 0.0f;
            }
        }
        v294 = a2->f0xfa_8;
        if (v294 <= 6 && ((uint32_t)98 >> ((uint32_t)v294 & 0x1f)) & 1) {
            v295 = *(uint32_u *)&local_328[76];
            v296 = (uint8_t)v295 | (v138 > 0.0f);
            *(uint32_u *)&local_328[76] = ((uint64_t)v295 & 0xffffffffffffff00) | v296;
            if (v296 != 0 || (uint8_t)v143 != 0) {
                v297 = ((uint8_t)v150 | ((uint8_t)(v294 - 5) < 2)) != 0;
                v298 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v19) / *(float_u *)((v297 ? (uint64_t)&g_1499fc7b0 : (uint64_t)&g_1499fc7d0) + ((uint64_t)*(uint8_t *)(v297 ? (uint64_t)&g_1499fc7bc : (uint64_t)&g_1499fc7dc) << 2)));
                if (*(uint8_t *)&local_328[76] != 0) {
                    *(float_u *)&local_2b9[89] = v298;
                }
                *(float_u *)&local_2b9[137] = v298;
            }
        }
        v98 = *(uint32_u *)&local_2b9[29];
    }
    if (((v99 | v98) & 1) != 0) {
        if (*(uint8_t *)&local_2b9[65] != 0) {
            v299 = 1.0f;
        } else {
            v300 = *(ptr_u *)&local_328[96];
            if ((v98 & 1) != 0) {
                if (v300 == NULL) {
                    *(uint128_t *)local_208 = 0;
                } else {
                    sub_144e40a00(v300, local_208);
                }
                *(uint32_u *)&local_208[8] = 0;
                v301 = *(uint128_t *)local_208;
                if (self->f0xe0_64 != 0) {
                    v39 = as_f32((uint32_t)sub_144d9ff70((void *)self + 192, v19));
                }
                if (200.0f > as_f32((uint32_t)v19)) {
                    v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
                    v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                    v304 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))));
                    v305 = v304 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v306 = f32_max_x86(as_f32((uint32_t)v305), as_f32((uint32_t)v304));
                    v307 = insert128(v305, as_u32(v306), 0, 32);
                    if (self->f0xa8_64 == 0) {
                        v308 = v306 * 0.033333335f;
                    } else {
                        v308 = as_f32((uint32_t)sub_144d9ff70((void *)self + 136, v307));
                    }
                    v39 = v39 + v308;
                }
            } else if (v99 == 0) {
                v39 = 0.0f;
            } else if (self->f0x118_64 != 0) {
                v39 = as_f32((uint32_t)sub_144d9ff70((void *)self + 248, v19));
            }
            v299 = f32_min_x86(0.99f, v39);
        }
        *(float_u *)&local_2b9[153] = v299;
    }
    *(float_u *)&local_2b9[125] = v97;
    *(float_u *)&local_2b9[105] = v105;
    v309 = 0;
    do {
        v310 = v309 << 2;
        v311 = *(uint32_u *)(local_328 + v310 + 192);
        v312 = *(uint32_u *)(self->f0x48_64 + v310);
        v313 = (uint64_t)self->vt->vf12;
        if (v313 != (uint64_t)class_1461dda40__vf12) {
            v314 = ((fn_t)v313)(self, a2, (uint32_t)v309, v311, v312);
        } else {
            v314 = class_1461dda40__vf12(self, a2, (uint32_t)v309, v311, v312);
        }
        v309 = v309 + 1;
    } while (v309 != 20);
    return v314;
}

uint64_t sub_14506c3d0(uint32_t a1)
{
    return sub_144dd3120(a1);
}

uint64_t class_1461dda40__vf12(struct class_1461dda40 *self, struct s_145044cc0_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((float (*)(FD_ANYARGS))sub_14506c440)(a3,   &v2);
    if (as_f32((uint32_t)a4) > as_f32((uint32_t)v1)) {
        return class_1461dd960__vf12((struct class_1461dd960 *)self, a2, a3, a4, a5);
    }
    return v2;
}

float sub_14506c440(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 19), 0)) {
        return 0.0f;
    }
    v1 = (uint64_t)a1 << 5;
    return *(float_u *)(g_149e2cc50 + v1 + ((uint64_t)*(uint8_t *)(g_149e2cc6c + v1) << 2) + 16);
}

int32_t sub_14506c470(struct s_14506c470_0 *a1, int32_t a2)
{
    struct s_14506c470_32 *v1;
    uint32_t v2;
    struct s_14506c470_33 *v3;
    uint128_t v4;

    if (a2 < 0 || (int32_t)a1->f0x94_32 <= a2) {
        return 0;
    }
    v1 = *(ptr_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)a2 << 3));
    if ((uint8_t)sub_144fbcfc0(v1->f0xa0_32, v1->f0x110_64, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144fbcfc0(v1->f0x220_32, v1->f0x290_64, 0) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v3->f0x20_64,   &v4);
            v2 = as_f32((uint32_t)v4) == 1.0f;
        }
    }
    return v2;
}

void *sub_14506c510(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_14506c510_32 *v2;
    bool v8, v9;

    if (a2 > 15) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_14506c580(void *a1, struct s_14506c580_1 *a2, void *a3, struct s_14506c580_3 *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v6;
    void *v5;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    *(uint32_u *)&local_88[8] = a4->f0x8_32;
    *(uint64_u *)local_88 = a4->f0x0_64;
    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = *(uint128_t *)a3;
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_48 = v1;
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = (void *)a2->f0x20_64;
    v6 = *(uint128_t *)(v5 + 48);
    local_68 = *(uint128_t *)(v5 + 64);
    local_58 = v6;
    local_78 = v2;
    sub_144ec3a10(a1, &local_58, &local_68, local_48, &local_78, local_88);
    return;
}

int8_t sub_14506c630(struct s_14506c670_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144eb3780(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14506c6b0(v1) != 0) {
            return 1;
        }
    }
    return sub_14506c670(a1, a2);
}

int8_t sub_14506c670(struct s_14506c670_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db6340(a2);
    if (v1 == 0) {
        return sub_1456aaba0(a1->f0x5c_32);
    }
    return sub_1401a2a90(v1 + 1664, 0x79fbb0c5);
}

int32_t sub_14506c6b0(void *a1)
{
    struct s_14506c6b0_32 *v1;

    v1 = (struct s_14506c6b0_32 *)sub_144eb37f0(a1 + 64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144da28f0(v1->f0x9c_32);
    }
    return 0;
}

int32_t sub_14506c6e0(struct s_14506c6e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    int16_t v4;

    if ((int32_t)a1->f0x634_32 < 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 160);
    if (v1 != (uint64_t)class_146629a40__vf20) {
        v2 = ((fn_t)v1)(a1, 0);
    } else {
        v2 = class_146629a40__vf20((struct class_146629a40 *)a1, 0);
    }
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint16_u *)(v2 + (uint64_t)a2 * 40 + 844);
        if (__builtin_expect(!!(v4 > -1), 0)) {
            v3 = (int16_t)sub_14506cc70(*(uint8_t *)(*(uint64_u *)&g_149e53410 + v4), a1->f0x634_32);
        } else {
            v3 = 0xffffffff;
        }
    }
    return v3;
}

uint64_t class_146629a40__vf20(struct class_146629a40 *self, uint32_t a2)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144dd9d10_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, sub_144e6da50);
    } else {
        v2 = (void *)self + 432;
    }
    v3 = (struct s_144dd9d10_0 *)sub_144dd9c70(v2, 0x2d898a9);
    if (v3 == NULL) {
        return 0;
    }
    return sub_144dd9d10(v3, a2);
}

int8_t sub_14506c7c0(uint32_t a1)
{
    void *v1;
    uint8_t v2, v7;
    uint64_t v3;
    struct s_144dd9c90_0 *v4;
    struct s_14506c7c0_32 *v5;
    bool v6;

    v1 = (void *)sub_144dd3120(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 352);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_144e6da50), 0)) {
            v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v1);
        } else {
            v4 = v1 + 432;
        }
        v5 = (struct s_14506c7c0_32 *)sub_144dd9c70(v4, 0x975ac445);
        v6 = v5 != NULL;
        if (v6) {
            v7 = (uint8_t)sub_140006170(v5->f0x395c_32);
        } else {
            v7 = __clobbered_rcx;
        }
        v2 = v6 & v7;
    }
    return v2;
}

int8_t sub_14506c830(uint8_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v5, v7;
    struct s_14506c830_32 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 > v3) {
        return 0;
    }
    v4 = v3 + 1;
    v5 = v2;
    for (;;) {
        v6 = (struct s_14506c830_32 *)sub_144eb7050(v1, v5);
        if (v6 != NULL && v6->f0x2b_8 == a3) break;
        v7 = v5 + 1;
        if (v4 == v7) {
            return 0;
        }
        v5 = v7;
    }
    return 1;
}

int32_t sub_14506c8b0(uint32_t a1)
{
    uint64_t rdi;
    struct s_14506c8b0_32 *v1;
    struct s_144ebf7f0_0 *v2;
    uint64_t v3;
    struct s_14506c8b0_33 *v4;
    void *v5;
    uint128_t v6;

    v1 = (struct s_14506c8b0_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144ebf7f0_0 *)v1->f0x90_64;
        v3 = sub_1450c9980(v2, 563);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_1450c9980(v2, 571) != 0) {
            return rdi;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450c9980(v2, 466) != 0), 0)) {
            return rdi;
        }
    }
    v4 = (struct s_14506c8b0_33 *)sub_144ec34b0(a1);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x21_8 & 2) != 0), 0)) {
        v5 = (void *)sub_144dd3120(a1);
        if (v5 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v5,   &v6);
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(1600.0f > as_f32((uint32_t)v6));
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}

uint64_t sub_14506c950(struct s_14506c950_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v6;
    struct s_14506c950_32 *v5;
    uint128_t v7, v8, v9, v10, v11;
    struct s_14506c950_33 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint64_u *)&g_14aab7e70;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = *(uint64_u *)&g_149e26110;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = *(uint64_u *)&g_149e26118;
    if (v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_149e26120;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3 == a1) {
            v4 = a1->f0xfa_8;
            if (v4 <= 14) {
                v2 = (uint32_t)0x7e7f >> (v4 & 0x1f);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v1 = *(uint64_u *)&g_149e26128;
        if (v1 != 0) {
            v2 = (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == (uint64_t)a1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (a1 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = a1->f0xfa_8;
        if (v6 > 6) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (!(((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1450092a0(a1->f0x9c_32) != 0) {
            local_48 = 0;
            VCALL(a1, 68)(a1, &local_48);
            local_68 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_68, &local_58);
            v7 = local_48;
            v8 = v_fsub32x4(v7, local_58);
            v9 = v_fmul32x4(v7, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = (struct s_14506c950_33 *)sub_1450da530(a1->f0x9c_32);
                if (v12 != NULL) {
                    v2 = sub_1455c1890(v12->f0x74_32, v12->f0x78_64, *(uint32_u *)(v5->f0x38_64 + 16));
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14506cac0(struct s_14506cac0_0 *a1)
{
    v256_t v1, v5;
    uint64_t v2;
    uint128_t v3, v4;
    uint8_t local_28[40];

    if (__builtin_expect(!!((a1->f0x120_8 & 1) != 0), 0)) {
        v1 = *(v256_u *)&g_146629c90;
        v2 = (uint64_t)&g_149e26150;
        v3 = trunc128_256(v1);
        v4 = extract128_256(v1, 128);
    } else {
        v5 = *(v256_u *)&g_146629cb8;
        v2 = (uint64_t)&g_149e26170;
        v3 = trunc128_256(v5);
        v4 = extract128_256(v5, 128);
    }
    *(uint64_u *)&local_28[32] = v2;
    *(v256_u *)local_28 = concat256_128(v4, v3);
    sub_14506cb20(local_28, sub_14506cb70(a1));
    return;
}
