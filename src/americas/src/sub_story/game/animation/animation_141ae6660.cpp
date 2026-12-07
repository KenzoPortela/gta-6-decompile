#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ae6660.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/network/network_141645b30.h"
#include "americas/src/sub_story/game/animation/animation_1418e32e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14212f4c0.h"
#include "americas/src/sub_story/game/animation/animation_144930750.h"
#include "americas/src/sub_story/game/animation/animation_1449307b0.h"
#include "americas/src/sub_story/game/animation/animation_144930810.h"
#include "americas/src/sub_story/game/animation/animation_144930870.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141ae6660(struct class_14669b980 *a1, uint32_t a2)
{
    void *v1, *v4, *v8, *v12, *v15;
    uint64_t v2, v9, v11, v13;
    struct s_144f62a80_2 *v3;
    float v5, v10;
    struct s_141ae6660_35 *v6;
    struct s_144f62a80_2 *v7;
    struct s_144f62a80_2 *v14;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    if (a2 == 1) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v2 != 0) {
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            v5 = a1->f0x48_f32;
            sub_141ae68d0(a1, ((struct class_146699020 *)(&local_3b68)), !f32_lessgreater(v5, 0.0f) & !f32_unordered(v5, 0.0f) & (a1->f0xa4_8 >> 1));
            local_3b68 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b58);
        }
        v6 = (struct s_141ae6660_35 *)a1->f0x20_64;
        v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        v9 = sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8))));
        v10 = a1->f0x48_f32;
        if ((uint8_t)v9 != 0 && v10 > v6->f0x184_f32) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        a1->f0x9c_f32 = v10 + a1->f0x9c_f32;
        local_3b68 = (uint64_t)&g_146696f80;
        v11 = (uint64_t)local_3b58;
    } else {
        if (a2 != 0) {
            return 0x3b70;
        }
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x31728ff);
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v13 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v13 == 0 || (a1->f0xa4_8 & 2) == 0) {
            return v13;
        }
        v14 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v14);
        sub_1418e3500(a1, ((struct class_146699020 *)(&local_3b68)));
        local_3b68 = (uint64_t)&g_146696f80;
        v11 = (uint64_t)local_3b58;
    }
    v13 = sub_144e2aa90(((void *)(v11)));
    return v13;
}

void sub_141ae68d0(struct class_14669b980 *a1, struct s_141ae68d0_1 *a2, uint8_t a3)
{
    struct s_14036ec00_0 *v1;
    uint64_t v2, v6, v41, v53, v67, v72, v74, v79, v81, v84, v102, v108, v110, v116, v126, v128, v135,
        v137, v142, v169, v175, v179, v180, v182, v183, v184, v185, v186, v187, v204, v205, v209, v212,
        v215, v219, v223, v233, v260, v263;
    struct s_141ae68d0_32 *v3;
    uint32_t v4, v39, v177, v181, v207, v213, v218, v220, v235, v261;
    uint128_t v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v27, v28, v29, v30, v32, v34, v35, v36, v37,
        v40, v42, v43, v44, v46, v48, v49, v50, v52, v54, v55, v56, v57, v58, v60, v61, v62, v64, v65,
        v68, v69, v70, v73, v75, v76, v77, v78, v80, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v95, v97, v98, v99, v101, v103, v104, v105, v106, v107, v109, v111, v112, v113, v114, v115,
        v117, v118, v120, v122, v123, v124, v127, v129, v130, v131, v132, v133, v134, v136, v138, v139,
        v140, v141, v143, v144, v145, v146, v147, v149, v150, v151, v152, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v166, v167, v170, v171, v172, v173, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v208, v211, v214, v216, v217, v221,
        v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v249, v252, v253, v255, v256, v257, v259, v262, v264, v265,
        v267, v268, v269, v270, v271, v272, v273, v274, v276, v277, v278, v279, v280;
    struct s_141ae68d0_34 *v12;
    float v17, v18, v19, v20, v22, v23, v24, v31, v33, v251, v254, v275;
    bool v21, v25;
    void *v26, *v45, *v47, *v59, *v63, *v94, *v96, *v119, *v121, *v174, *v248;
    struct s_144e4df70_0 *v38;
    struct s_144e05fa0_0 *v51, *v66, *v71, *v100, *v125;
    struct s_141ae68d0_36 *v148;
    uint8_t v153, v165, v203;
    struct s_141ae68d0_38 *v168;
    struct s_141ae68d0_40 *v176;
    struct s_141ae68d0_1 *v178;
    struct s_141ae68d0_42 *v202;
    struct s_141ae68d0_46 *v206;
    struct s_141ae68d0_47 *v210;
    struct s_144e4df70_0 *v234;
    struct s_144e4df70_0 *v250;
    struct s_141ae68d0_49 *v258;
    struct class_14669b980 *v266;
    struct s_144fe46c0_0 *v281;
    uint8_t local_558[80];
    uint32_t local_500;
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint8_t local_4ec[212];
    uint8_t local_418[16];
    uint8_t local_3f8[144];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint128_t local_308;
    uint8_t local_2f8[112];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14036ec00_0 *)a1->f0x10_64;
    *(uint64_u *)&local_558[32] = a1->f0x20_64;
    v2 = ((uint64_t)(sub_14036ec00(v1)));
    v3 = (struct s_141ae68d0_32 *)a2->f0x3b30_64;
    *(uint64_u *)&local_558[40] = v2;
    sub_144f62e80(((struct class_146696f80 *)(v3->f0x8_64)));
    sub_141af81c0(a2, &local_228);
    v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(a2, 30)(a2, v4);
        VCALL(a2, 33)(a2, (uint32_t)v6, local_558);
        v5 = *(uint128_t *)&local_558[16];
    }
    v7 = v_fsub32x4(v5, local_228);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    sub_1415d4170(a2, local_558);
    v12 = ((struct s_141ae68d0_34 *)(*(ptr_u *)&local_558[32]));
    v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v7, *(uint128_u *)local_558)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0xa0_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < -1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < as_f32((uint32_t)v15)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v16));
    if (v12->f0x18b_8 == 0) {
        v17 = a1->f0x8c_f32;
        v18 = a1->f0x40_f32;
        if (!(1.0f > v17)) {
            if (!(v17 > 1.0f)) {
                v19 = v17;
                goto L_b11;
            }
            v20 = f32_fma(v18, -40.0f, v17);
            v19 = v20;
            v21 = !(1.0f > v20);
        } else {
            v22 = f32_fma(v18, 40.0f, v17);
            v19 = v22;
            v21 = !(v22 > 1.0f);
        }
        a1->f0x8c_f32 = v19;
        if (!v21) {
            a1->f0x8c_32 = 0x3f800000;
            v19 = 1.0f;
        }
    L_b11:
        v23 = a1->f0x90_f32;
        if (!(1.0f > v23)) {
            if (!(v23 > 1.0f)) goto L_b17;
            v24 = f32_fma(v18, -4.0f, v23);
            v25 = !(1.0f > v24);
        } else {
            v24 = f32_fma(v18, 4.0f, v23);
            v25 = !(v24 > 1.0f);
        }
        a1->f0x90_f32 = v24;
        if (!v25) {
            a1->f0x90_32 = 0x3f800000;
        }
    } else {
        if (a3 == 0) goto L_b18;
        sub_14212f4c0(local_558, a2);
        v26 = *(ptr_u *)&local_558[32];
        v27 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v26)) + 352));
        v28 = (uint32_t)v27;
        v29 = v_fsub32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
        v30 = rcpps(v29);
        v31 = as_f32((uint32_t)*(uint128_t *)local_558);
        v32 = v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30));
        v33 = f32_max_x86(f32_min_x86(f32_max_x86(as_f32((uint32_t)v32) * (as_f32((uint32_t)v27) - v31), 0.0f), 1.0f), a1->f0x8c_f32);
        a1->f0x8c_f32 = v33;
        v34 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v26)) + 368));
        v35 = (uint32_t)v34;
        v36 = v_fsub32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
        v37 = rcpps(v36);
        a1->f0x90_f32 = f32_max_x86(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37))) * (as_f32((uint32_t)v34) - v31), 0.0f), 1.0f), a1->f0x90_f32);
        v19 = v33;
    }
L_b17:
    v38 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_558[40]));
    sub_144e4df00(v38, 0xfded0987, insert128(0x3f800000, as_u32(1.0f - v19), 0, 32));
    sub_144e4df00(v38, 0xe53015fb, insert128(0x3f800000, as_u32(1.0f - a1->f0x90_f32), 0, 32));
L_b18:
    v39 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1418e3770(a2, &local_248, &local_238);
    if (v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v40 = u128(0x3f80000000000000, 0x0);
    } else {
        v41 = VCALL(a2, 30)(a2, v39);
        VCALL(a2, 33)(a2, (uint32_t)v41, local_558);
        v40 = *(uint128_t *)local_558;
    }
    v42 = local_238;
    v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    *(uint128_t *)&local_558[48] = v43;
    *(uint128_t *)&local_4ec[196] = v42;
    if ((v_fcmp_uge32x4(0, v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v45 = *(ptr_u *)&local_558[32];
        local_348 = *(uint128_t *)(((char *)(v45)) + 208);
        local_338 = *(uint128_t *)(((char *)(v45)) + 192);
        v46 = *(uint128_u *)&a1->f0xa0_32;
        v47 = (void *)a1->f0x20_64;
        local_1c8 = v46;
        sub_144930750(v47, &local_1c8, local_368, 0);
        local_1d8 = v46;
        sub_144930750(v47, &local_1d8, local_358, 1);
        v48 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v45)) + 304));
        local_f8 = v48;
        sub_141645b30(a1, local_558, a2, 0, ((uint64_t)(&local_f8)));
        v49 = *(uint128_t *)local_558;
        local_108 = v48;
        *(uint128_t *)&local_3f8[128] = v49;
        sub_141645b30(a1, local_558, a2, 1, ((uint64_t)(&local_108)));
        v50 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
        v51 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        *(uint128_t *)&local_3f8[112] = *(uint128_t *)local_558;
        if (v39 == (uint32_t)sub_144e05fa0(v51)) {
            v52 = u128(0x3f80000000000000, 0x0);
        } else {
            v53 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v53, local_558);
            v52 = *(uint128_t *)local_558;
        }
        v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        *(uint128_t *)&local_3f8[96] = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        *(uint128_t *)&local_4ec[36] = v54;
        v56 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_fmuladd32x4(v55, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v54, 0x3f800000));
        v58 = u128(0x3f800000, 0x0);
    } else {
        v59 = *(ptr_u *)&local_558[32];
        v60 = a1->f0xa0_32;
        v61 = *(uint128_u *)&a1->f0xa0_32;
        v62 = *(uint128_t *)(((char *)(v59)) + 160);
        local_348 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v59)) + 176), v62), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v62);
        local_338 = local_348;
        v63 = (void *)a1->f0x20_64;
        local_1a8 = v61;
        sub_1449307b0(v63, &local_1a8, local_368, 0);
        local_1b8 = v61;
        sub_1449307b0(v63, &local_1b8, local_358, 1);
        v64 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v59)) + 288));
        local_118 = v64;
        sub_141645b30(a1, local_558, a2, 0, ((uint64_t)(&local_118)));
        v65 = *(uint128_t *)local_558;
        local_128 = v64;
        *(uint128_t *)&local_3f8[128] = v65;
        sub_141645b30(a1, local_558, a2, 1, ((uint64_t)(&local_128)));
        v50 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
        v66 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        *(uint128_t *)&local_3f8[112] = *(uint128_t *)local_558;
        if (v39 == (uint32_t)sub_144e05fa0(v66)) {
            v52 = u128(0x3f80000000000000, 0x0);
        } else {
            v67 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v67, local_558);
            v52 = *(uint128_t *)local_558;
        }
        v68 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
        *(uint128_t *)&local_3f8[96] = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
        *(uint128_t *)&local_4ec[36] = v68;
        v56 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_fmuladd32x4(v69, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v68, u128(0x3f800000, 0x0)));
        v58 = 0x3f80000000000000;
    }
    *(uint128_t *)&local_4ec[20] = v56;
    v70 = v_fmuladd32x4(v44, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v43, u128(0x3f800000, 0x0)));
    v71 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    v72 = sub_144e05fa0(v71);
    *(uint128_t *)&local_4ec[100] = v44;
    if (v39 == (uint32_t)v72) {
        v73 = u128(0x3f80000000000000, 0x0);
    } else {
        v74 = VCALL(a2, 30)(a2, v39);
        VCALL(a2, 33)(a2, (uint32_t)v74, local_558);
        v73 = *(uint128_t *)local_558;
        v71 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    }
    v75 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v77 = v_fmuladd32x4(v76, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v75, u128(0x3f800000, 0x0)));
    *(uint128_t *)&local_558[64] = v_fadd32x4(v70, v70);
    v78 = v_fadd32x4(v77, v77);
    v79 = sub_144e05fa0(v71);
    *(uint128_t *)&local_2f8[96] = v50;
    if (v39 == (uint32_t)v79) {
        v80 = 0;
    } else {
        v81 = VCALL(a2, 30)(a2, v39);
        VCALL(a2, 33)(a2, (uint32_t)v81, local_558);
        v80 = *(uint128_t *)&local_558[16];
        v71 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    }
    *(uint128_t *)&local_4ec[84] = v80;
    v82 = *(uint128_u *)&local_558[64];
    *(uint128_t *)&local_4ec[116] = v_fadd32x4(v57, v57);
    *(uint128_t *)&local_4ec[52] = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
    if (v39 == (uint32_t)sub_144e05fa0(v71)) {
        v83 = u128(0x3f80000000000000, 0x0);
    } else {
        v84 = VCALL(a2, 30)(a2, v39);
        VCALL(a2, 33)(a2, (uint32_t)v84, local_558);
        v83 = *(uint128_t *)local_558;
    }
    v85 = v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 1, 3), *(uint128_u *)&local_558[48]);
    v86 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v87 = local_248;
    v88 = *(uint128_u *)&local_558[64];
    v89 = v_shuffle32x4(v88, v88, 1, 2, 0, 3);
    *(uint128_t *)&local_2f8[48] = v86;
    *(uint128_t *)&local_4ec[4] = v_shuffle32x4(v83, v83, 3, 3, 7, 7);
    *(uint128_t *)&local_4ec[180] = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v75));
    *(uint128_t *)&local_4ec[148] = v87;
    *(uint128_t *)&local_2f8[64] = v85;
    v90 = *(uint128_t *)&local_4ec[116];
    *(uint128_t *)&local_4ec[164] = v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 3, 3, 7, 7), 0x3f80000000000000);
    *(uint128_t *)&local_2f8[80] = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
    v91 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    *(uint128_t *)&local_4ec[52] = v_fmuladd32x4(v90, *(uint128_t *)&local_4ec[52], v58);
    v92 = v_fmuladd32x4(v86, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v91));
    v93 = v_fadd32x4(v92, v92);
    *(uint128_t *)&local_4ec[132] = v93;
    *(uint128_t *)&local_558[48] = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
    *(uint128_t *)&local_2f8[32] = v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v91);
    if ((v_fcmp_uge32x4(0, v87) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v94 = *(ptr_u *)&local_558[32];
        local_308 = *(uint128_t *)(((char *)(v94)) + 272);
        *(uint128_t *)local_2f8 = *(uint128_t *)(((char *)(v94)) + 256);
        v95 = *(uint128_u *)&a1->f0xa0_32;
        v96 = (void *)a1->f0x20_64;
        local_208 = v95;
        sub_144930810(v96, &local_208, local_328, 1);
        local_218 = v95;
        sub_144930870(v96, &local_218, local_318, 1);
        v97 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v94)) + 320));
        v98 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v94)) + 336));
        local_138 = v97;
        sub_141645b30(a1, local_558, a2, 0, ((uint64_t)(&local_138)));
        v99 = *(uint128_t *)local_558;
        *(uint128_t *)&local_4ec[68] = v98;
        local_148 = v98;
        *(uint128_t *)&local_3f8[80] = v99;
        sub_141645b30(a1, local_558, a2, 1, ((uint64_t)(&local_148)));
        v100 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        *(uint128_t *)&local_3f8[64] = *(uint128_t *)local_558;
        if (v39 == (uint32_t)sub_144e05fa0(v100)) {
            v101 = u128(0x3f80000000000000, 0x0);
        } else {
            v102 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v102, local_558);
            v101 = *(uint128_t *)local_558;
            v100 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        }
        v103 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
        v104 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
        v105 = v_fmuladd32x4(v104, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v103));
        v106 = v_fadd32x4(v105, v105);
        if (v39 == (uint32_t)sub_144e05fa0(v100)) {
            v107 = 0;
        } else {
            v108 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v108, local_558);
            v100 = (struct s_144e05fa0_0 *)a2->f0x8_64;
            v107 = *(uint128_t *)&local_558[16];
        }
        if (v39 == (uint32_t)sub_144e05fa0(v100)) {
            v109 = u128(0x3f80000000000000, 0x0);
        } else {
            v110 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v110, local_558);
            v109 = *(uint128_t *)local_558;
            v100 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        }
        v111 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
        v112 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
        v113 = v_fmuladd32x4(v112, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v111, 0x3f800000));
        v114 = v_fadd32x4(v113, v113);
        if (v39 == (uint32_t)sub_144e05fa0(v100)) {
            v115 = u128(0x3f80000000000000, 0x0);
        } else {
            v116 = VCALL(a2, 30)(a2, v39, v112, v114);
            VCALL(a2, 33)(a2, (uint32_t)v116, local_558);
            v115 = *(uint128_t *)local_558;
        }
        v117 = *(uint128_u *)&local_4ec[68];
        *(uint128_t *)&local_3f8[16] = v_shuffle32x4(v97, v97, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_3f8[48] = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7)), v106, u128(0x80000000bf800000, 0x8000000080000000)), v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v103))), v107);
        *(uint128_t *)&local_3f8[32] = v_shuffle32x4(v117, v117, 2, 2, 2, 2);
        v118 = v_fadd32x4(v_fmuladd32x4(v112, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v111))), v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v109, v109, 3, 3, 7, 7), u128(0x80000000bf800000, 0x8000000080000000)));
    } else {
        v119 = *(ptr_u *)&local_558[32];
        local_308 = *(uint128_t *)(((char *)(v119)) + 240);
        *(uint128_t *)local_2f8 = *(uint128_t *)(((char *)(v119)) + 224);
        v120 = *(uint128_u *)&a1->f0xa0_32;
        v121 = (void *)a1->f0x20_64;
        local_1e8 = v120;
        sub_144930810(v121, &local_1e8, local_328, 0);
        local_1f8 = v120;
        sub_144930870(v121, &local_1f8, local_318, 0);
        v122 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v119)) + 336));
        v123 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)(v119)) + 320));
        local_158 = v122;
        sub_141645b30(a1, local_558, a2, 0, ((uint64_t)(&local_158)));
        v124 = *(uint128_t *)local_558;
        local_168 = v123;
        *(uint128_t *)&local_3f8[80] = v124;
        sub_141645b30(a1, local_558, a2, 1, ((uint64_t)(&local_168)));
        v125 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        *(uint128_t *)&local_3f8[64] = *(uint128_t *)local_558;
        v126 = sub_144e05fa0(v125);
        *(uint128_t *)&local_2f8[16] = v89;
        if (v39 == (uint32_t)v126) {
            v127 = u128(0x3f80000000000000, 0x0);
        } else {
            v128 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v128, local_558);
            v127 = *(uint128_t *)local_558;
            v125 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        }
        v129 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v130 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v131 = v_fmuladd32x4(v130, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v129));
        v132 = v_fadd32x4(v131, v131);
        v133 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
        if (v39 == (uint32_t)sub_144e05fa0(v125)) {
            v134 = 0;
        } else {
            v135 = VCALL(a2, 30)(a2, v39, v133);
            VCALL(a2, 33)(a2, (uint32_t)v135, local_558);
            v125 = (struct s_144e05fa0_0 *)a2->f0x8_64;
            v134 = *(uint128_t *)&local_558[16];
        }
        if (v39 == (uint32_t)sub_144e05fa0(v125)) {
            v136 = u128(0x3f80000000000000, 0x0);
        } else {
            v137 = VCALL(a2, 30)(a2, v39);
            VCALL(a2, 33)(a2, (uint32_t)v137, local_558);
            v136 = *(uint128_t *)local_558;
            v125 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        }
        v138 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
        v139 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
        v140 = v_fmuladd32x4(v139, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v138, 0x3f800000));
        v141 = v_fadd32x4(v140, v140);
        if (v39 == (uint32_t)sub_144e05fa0(v125)) {
            v115 = u128(0x3f80000000000000, 0x0);
        } else {
            v142 = VCALL(a2, 30)(a2, v39, v139, v141);
            VCALL(a2, 33)(a2, (uint32_t)v142, local_558);
            v115 = *(uint128_t *)local_558;
        }
        v89 = *(uint128_t *)&local_2f8[16];
        *(uint128_t *)&local_3f8[32] = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
        *(uint128_t *)&local_3f8[16] = v_shuffle32x4(v123, v123, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_3f8[48] = v_fadd32x4(v134, v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v133, v129))));
        v118 = v_fadd32x4(v_fmuladd32x4(v141, v_shuffle32x4(v136, v136, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v139), v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)));
    }
    *(uint128_t *)&local_4ec[68] = v118;
    v143 = *(uint128_t *)&local_2f8[64];
    v144 = *(uint128_t *)&local_4ec[36];
    v145 = *(uint128_t *)&local_558[48];
    v146 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
    v147 = *(uint128_t *)&local_4ec[4];
    v148 = ((struct s_140686420_32 *)(*(ptr_u *)&local_558[32]));
    *(uint32_u *)local_4ec = 0x33c6f496;
    local_4f0 = 0x178aea75;
    local_4f4 = 0x804946ad;
    local_4f8 = 0xb9d233a4;
    local_4fc = 0xf9cced0d;
    local_500 = 0x84703494;
    *(uint32_u *)&local_4ec[36] = v39;
    v149 = v_fmuladd32x4(v_fneg32x4(v89), *(uint128_u *)&local_4ec[100], v143);
    v150 = v_fmuladd32x4(*(uint128_t *)&local_2f8[80], v144, *(uint128_u *)&local_4ec[52]);
    v151 = v_fmuladd32x4(v_fneg32x4(v145), *(uint128_u *)&local_2f8[48], *(uint128_t *)&local_2f8[32]);
    v152 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
    v153 = v148->f0x18c_8;
    v154 = v_fmuladd32x4(v146, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v152, u128(0x3f800000, 0x0)));
    *(uint64_u *)&local_4ec[100] = 0x8000000080000000;
    *(uint64_u *)&local_4ec[108] = 0x8000000080000000;
    v155 = v_fadd32x4(v154, v154);
    v156 = v_fmuladd32x4(*(uint128_t *)&local_558[64], v_shuffle32x4(v40, v40, 3, 3, 7, 7), 0x3f80000000000000);
    v157 = v_fadd32x4(*(uint128_t *)&local_4ec[164], *(uint128_u *)&local_4ec[180]);
    v158 = v_fmuladd32x4(*(uint128_t *)&local_4ec[132], v147, u128(0x3f800000, 0x0));
    v159 = *(uint128_u *)&local_4ec[148] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v160 = v_fadd32x4(*(uint128_u *)&local_4ec[196] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v159);
    v161 = rcpps(v160);
    v162 = v_fcmp_une32x4(v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
    v163 = *(uint128_u *)&local_4ec[116];
    *(uint128_t *)&local_558[48] = v_shuffle32x4(v163, v163, 1, 2, 0, 3);
    if (v153 == 0) {
        v164 = 0;
    } else {
        v165 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_558[8] = a2;
        *(uint8_t *)&local_558[16] = v165;
        *(ptr_u *)local_558 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_558))->vf1(local_418);
        sub_1415d4170(a2, &local_178);
        v166 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_418, local_178), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v164 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))), 0.0f), 1.0f)), 0, 32);
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_558[40])), 0xefb14236, v164);
    v168 = (struct s_141ae68d0_38 *)a1->f0x28_64;
    v169 = *(uint8_t *)&g_14a952378;
    v170 = *(uint128_t *)&local_558[48];
    v171 = v_fadd32x4(v157, *(uint128_u *)&local_4ec[84]);
    v172 = v162 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))), v161, v161), v159);
    *(ptr_u *)&local_4ec[4] = a1;
    v173 = v_fmuladd32x4(v170, *(uint128_u *)&local_4ec[20], v150);
    *(uint128_t *)&local_4ec[164] = v_fadd32x4(v156, v149);
    v174 = *(ptr_u *)(v168->f0x38_64 + 152);
    *(uint128_t *)&local_4ec[180] = v171;
    v175 = *(uint8_t *)(((char *)(v174)) + v169 + 192);
    *(uint128_t *)&local_558[48] = v173;
    *(uint128_t *)&local_4ec[132] = v_fadd32x4(v_fmuladd32x4(v155, v_shuffle32x4(v115, v115, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v146), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v152)));
    v176 = ((struct s_141ae68d0_40 *)(*(ptr_u *)(((char *)(v174)) + (v175 << 3) + 16)));
    *(uint128_t *)&local_4ec[148] = v_fadd32x4(v158, v151);
    v177 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v176->f0x30_64 + 128))), 0xa54d1d66);
    *(uint32_u *)&local_4ec[20] = v177;
    *(ptr_u *)&local_558[64] = a2;
    *(uint128_t *)&local_4ec[84] = v172;
    v178 = v177 == -1 ? NULL : a2;
    v179 = (uint64_t)&local_308;
    v180 = (uint64_t)&local_4fc;
    v181 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v182 = (uint64_t)&local_4f4;
    v183 = (uint64_t)&local_348;
    v184 = 0;
    v185 = (uint64_t)local_328;
    v186 = (uint64_t)local_368;
    v187 = (uint64_t)local_4ec;
    do {
        v188 = *(uint128_t *)v179;
        *(uint64_u *)&local_4ec[116] = v180;
        *(uint32_u *)&local_4ec[52] = v181;
        *(uint64_u *)&local_4ec[196] = v182;
        local_278 = v172;
        v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v192 = rsqrtps(v191);
        v193 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v191, v_fmul32x4(v192, v192)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192);
        v194 = *(uint128_t *)v183;
        v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v198 = rsqrtps(v197);
        v199 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v197, v_fmul32x4(v198, v198)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198);
        *(uint128_t *)v183 = v_fcmp_olt32x4(0, v197) & v_fmul32x4(v199, v194);
        v200 = *(uint128_t *)v183;
        *(uint128_t *)v179 = v_fcmp_olt32x4(0, v191) & v_fmul32x4(v193, v188);
        v201 = *(uint128_t *)v179;
        local_268 = v200;
        local_258 = v201;
        local_288 = u128(0x8000000080000000, 0x80000000bf800000);
        sub_1403a6b10(local_3f8, &local_278, &local_268, &local_258, ((uint64_t)(&local_288)));
        v202 = ((struct s_141ae68d0_42 *)(*(ptr_u *)&local_558[64]));
        v203 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v202->f0x3b30_64 + 8)))) + v184 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_418))->ctor_2(v202, v203, (uint32_t)v184);
        *(ptr_u *)local_418 = (void *)&g_14669b070;
        v204 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_418[8] + 0x3b30) + 8))));
        v205 = VCALL(local_418, 1)(local_418);
        v206 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_418[8]));
        v207 = *(uint32_u *)(v204 + ((int64_t)(int32_t)v205 << 2) + 92);
        if (v207 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v206->f0x8_64)))) {
            v208 = 0;
        } else {
            v209 = VCALL(v206, 30)(v206, v207);
            VCALL(v206, 33)(v206, (uint32_t)v209, local_558);
            v208 = *(uint128_t *)&local_558[16];
        }
        v210 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_558[64]));
        v211 = *(uint128_t *)local_3f8;
        v212 = sub_144e05fa0(((struct class_146699e40 *)(v210->f0x8_64)));
        v213 = *(uint32_u *)&local_4ec[36];
        if (v213 == (uint32_t)v212) {
            v214 = u128(0x3f80000000000000, 0x0);
        } else {
            v215 = VCALL(v210, 30)(v210, v213);
            VCALL(v210, 33)(v210, (uint32_t)v215, local_558);
            v214 = *(uint128_t *)local_558;
        }
        v216 = *(uint128_t *)v186;
        v217 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)v185, v216), v216);
        if (*(uint8_t *)(*(uint64_u *)&local_558[32] + 394) != 1) {
            v218 = *(uint32_u *)&local_4ec[20];
        } else {
            v219 = sub_144e05fa0(((struct class_146699e40 *)(v178->f0x8_64)));
            v220 = *(uint32_u *)&local_4ec[20];
            if (v220 == (uint32_t)v219) {
                v221 = u128(0x3f80000000000000, 0x0);
                v222 = 0;
            } else {
                v223 = VCALL(v178, 30)(v178, v220);
                VCALL(v178, 33)(v178, (uint32_t)v223, local_558);
                v221 = *(uint128_t *)local_558;
                v222 = *(uint128_t *)&local_558[16];
            }
            v224 = v_fsub32x4(v208, v222);
            v225 = v_shuffle32x4(v221 ^ *(uint128_u *)&local_4ec[100], v221, 0, 1, 2, 7);
            v226 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
            v227 = v_fneg32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7));
            v228 = v_fmuladd32x4(v227, v_shuffle32x4(v224, v224, 1, 2, 4, 7), v_fmul32x4(v226, v_shuffle32x4(v224, v224, 2, 0, 5, 7)));
            v229 = v_fadd32x4(v228, v228);
            sub_144e48af0(((struct s_14212dc80_1 *)(local_418)), local_558);
            v230 = *(uint32_u *)local_558;
            v218 = v220;
            v172 = *(uint128_t *)&local_4ec[84];
            v217 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v217, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmuladd32x4(v229, v_shuffle32x4(v221, v221, 3, 3, 7, 7), v224)), v_fmuladd32x4(v227, v_shuffle32x4(v229, v229, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v229, v229, 2, 0, 5, 7), v226))), v217, 0, 1, 2, 7);
        }
        if (v218 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v178->f0x8_64)))) {
            v231 = 0;
            v232 = u128(0x3f80000000000000, 0x0);
        } else {
            v233 = VCALL(v178, 30)(v178, v218);
            VCALL(v178, 33)(v178, (uint32_t)v233, local_558);
            v231 = *(uint128_t *)&local_558[16];
            v232 = *(uint128_t *)local_558;
        }
        v234 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_558[40]));
        v235 = *(uint32_u *)v187;
        v236 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v197) & v_fmul32x4(v199, v197);
        v237 = v_shuffle32x4(v214, v214, 1, 2, 4, 7);
        v238 = v_fneg32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7));
        v239 = v_fmuladd32x4(v238, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v237, v_shuffle32x4(v211, v211, 2, 0, 5, 7)));
        v240 = (uint32_t)v_fmuladd32x4(v172, v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v191) & v_fmul32x4(v193, v191), v236), v236);
        v241 = v_fadd32x4(v239, v239);
        v242 = v_fsub32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v241, v_shuffle32x4(v214, v214, 3, 3, 7, 7), v211), v_fmuladd32x4(v238, v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 0, 5, 7), v237))), v_shuffle32x4(v240, v240, 0, 0, 0, 0), v208), v231);
        v243 = v_shuffle32x4(v232 ^ *(uint128_u *)&local_4ec[100], v232, 0, 1, 2, 7);
        v244 = v_shuffle32x4(v243, v243, 1, 2, 4, 7);
        v245 = v_fneg32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 7));
        v246 = v_fmuladd32x4(v245, v_shuffle32x4(v242, v242, 1, 2, 4, 7), v_fmul32x4(v244, v_shuffle32x4(v242, v242, 2, 0, 5, 7)));
        v247 = v_fadd32x4(v246, v246);
        *(uint128_t *)local_3f8 = v_fadd32x4(v_fmuladd32x4(v247, v_shuffle32x4(v232, v232, 3, 3, 7, 7), v242), v_fmuladd32x4(v245, v_shuffle32x4(v247, v247, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7), v244)));
        sub_144fe4690(v234, v235, local_3f8);
        v248 = *(ptr_u *)&local_4ec[196];
        *(uint128_t *)local_558 = v217;
        sub_144fe4690(v234, *(uint32_u *)v248, local_558);
        sub_144e4df00(v234, *(uint32_u *)*(uint64_u *)&local_4ec[116], v_shuffle32x4(v217, v217, 3, 3, 7, 7));
        v179 = (uint64_t)local_2f8;
        v180 = (uint64_t)&local_500;
        v181 = 0;
        v182 = (uint64_t)&local_4f8;
        v183 = (uint64_t)&local_338;
        v184 = 1;
        v185 = (uint64_t)local_318;
        v186 = (uint64_t)local_358;
        v187 = (uint64_t)&local_4f0;
    } while ((*(uint8_t *)&local_4ec[52] & 1) != 0);
    v249 = *(uint128_t *)&local_3f8[128];
    v250 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_558[40]));
    v251 = as_f32((uint32_t)*(uint128_t *)&local_3f8[96]);
    *(uint128_t *)local_558 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)&local_3f8[80], v249), v249);
    v252 = *(uint128_t *)&local_3f8[16];
    sub_144e4df00(v250, 0xe3178c16, insert128(v252, as_u32(f32_fma(as_f32((uint32_t)v172), as_f32((uint32_t)v252) - v251, v251) * 57.29578f), 0, 32));
    sub_144fe4690(v250, 0xa5d3ae7f, local_558);
    v253 = *(uint128_t *)&local_3f8[112];
    v254 = as_f32((uint32_t)*(uint128_t *)&local_2f8[96]);
    *(uint128_t *)local_558 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)&local_3f8[64], v253), v253);
    v255 = *(uint128_t *)&local_3f8[32];
    sub_144e4df00(v250, 0xf07630c5, insert128(v255, as_u32(f32_fma(as_f32((uint32_t)v172), as_f32((uint32_t)v255) - v254, v254) * 57.29578f), 0, 32));
    sub_144fe4690(v250, 0x77d3eb59, local_558);
    v256 = *(uint128_t *)&local_4ec[180];
    *(uint128_t *)local_418 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)&local_3f8[48], v256), v256);
    sub_144fe4690(v250, 0x955c79dc, local_418);
    v257 = *(uint128_t *)&local_558[48];
    v258 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_558[64]));
    v259 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)&local_4ec[68], v257), v257);
    v260 = sub_144e05fa0(((struct class_146699e40 *)(v258->f0x8_64)));
    v261 = *(uint32_u *)&local_4ec[36];
    if (v261 == (uint32_t)v260) {
        v262 = u128(0x3f80000000000000, 0x0);
    } else {
        v263 = VCALL(v258, 30)(v258, v261);
        VCALL(v258, 33)(v258, (uint32_t)v263, local_558);
        v262 = *(uint128_t *)local_558;
    }
    v264 = v_shuffle32x4(v262, v262, 1, 2, 4, 7);
    v265 = v_shuffle32x4(v262, v262, 2, 0, 5, 7);
    v266 = ((struct class_14669b980 *)(*(ptr_u *)&local_4ec[4]));
    local_198 = v259;
    v267 = v_fmuladd32x4(v265, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v264, u128(0x3f800000, 0x0)));
    v268 = v_fadd32x4(v267, v267);
    sub_1415d4110(v258, &local_188, &local_198);
    v269 = local_188;
    v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
    v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
    v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
    v273 = rsqrtps(v272);
    v274 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v272), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), v269), v_fadd32x4(v_fmuladd32x4(v268, v_shuffle32x4(v262, v262, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v265), v_shuffle32x4(v268, v268, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v268, v268, 2, 0, 5, 7), v264))));
    v275 = v266->f0x8c_f32;
    if (!(0.5f > v275)) {
        v276 = *(uint128_t *)&local_4ec[148];
        v277 = (uint128_t)as_u32(f32_fma(v275, 2.0f, -1.0f));
        v278 = v_fmuladd32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_4ec[132], v276), v172, v276), v274), v274);
    } else {
        v279 = *(uint128_t *)&local_4ec[164];
        v280 = (uint128_t)as_u32(v275 + v275);
        v278 = v_fmuladd32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fsub32x4(v274, v279), v279);
    }
    v281 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_558[40]));
    *(uint128_t *)local_558 = v278;
    sub_144fe4690(v281, 0xbdb95962, local_558);
    return;
}
