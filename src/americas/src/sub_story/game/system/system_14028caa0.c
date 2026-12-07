#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/task/ai_1402ece20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_1435f39b0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/camera/camera_14515c9f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/camera/camera_14515db60.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"
#include "americas/src/sub_story/game/peds/peds_14515f3a0.h"
#include "americas/src/sub_story/game/peds/peds_14515f410.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14529efc0.h"

void sub_14028caa0(struct s_14028caa0_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_14028caa0_33 *v2;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)(a1->f0x38_64 + 342) == 1) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14028caa0_33 *)sub_144e24670(v1);
    if (v2 != NULL && *(int32_u *)(v2->f0x700_64 + 5616) >= 1 && v2->f0x27ac_32 >= 2) {
        if (__builtin_expect(!!((((*(uint8_t *)(sub_144da0df0(v1) + 40) & 0x10) == 0) | a4) != 0), 0)) {
            local_58 = *(uint128_t *)a2;
            sub_14028f4f0(a1, &local_58, a3);
            return;
        }
        local_48 = *(uint128_t *)a2;
        sub_14028cb50(a1, &local_48);
        return;
    }
    return;
}

void sub_14028cb50(struct s_14028cb50_0 *a1, void *a2)
{
    struct s_14028cb50_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v31, v33, v34, v35, v37, v38, v39, v40, v42, v43, v44, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v84, v86, v87, v88, v89, v90, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v116, v117, v118, v119, v120, v121,
        v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v145, v147, v148, v149, v157, v158, v159, v160, v161, v162, v163, v165,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v258;
    struct s_14028cb50_33 *v4;
    float v10, v30, v36, v41, v45, v51, v57, v63, v69, v81, v85, v91, v122, v124, v146, v164, v166, v182;
    void *v17, *v19, *v144, *v192;
    uint8_t v32, v110, v112, v114, v153, v155;
    struct s_14000bc90_0 *v83;
    int32_t v105, v107;
    uint32_t v108, v150, v151, v259, v261;
    uint64_t v109, v111, v113, v152, v154, v156;
    bool v115;
    struct s_14028cb50_34 *v257;
    struct s_14028cb50_35 *v260;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[16];
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[16];
    uint128_t local_5c8;
    uint8_t local_5b8[12];
    uint8_t local_5a8[12];
    uint8_t local_598[144];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint64_t local_398;
    uint128_t local_388;
    uint8_t local_378[96];
    uint8_t local_318[112];
    uint8_t local_2a8[112];
    uint128_t local_238;
    uint8_t local_228[96];
    uint8_t local_1c8[112];
    uint8_t local_158[112];

    v1 = (struct s_14028cb50_32 *)sub_144e24670(a1->f0x9c_32);
    if (a1->f0xfa_8 == 1) {
        v2 = u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd);
    } else {
        v3 = *(uint32_u *)&g_14a4a77a0;
        v2 = v_fadd32x4(v_fmax_x86_32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    }
    v4 = (struct s_14028cb50_33 *)v1->f0x700_64;
    sub_144faf080(a1, local_5d8, 0);
    v5 = *(uint128_t *)local_5d8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)local_5d8 = 0;
    } else {
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x4874240048742400, 0x4874240048742400), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)local_5d8 = 0;
        }
    }
    VCALL(a1, 142)(a1, &local_398, 0);
    v8 = v_fmul32x4((uint128_t)local_398, (uint128_t)*(uint64_u *)local_5d8);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = f32_max_x86(as_f32((uint32_t)v9), 0.0f);
    v11 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    local_618 = insert128(v9, as_u32(v10), 0, 32);
    v12 = v_fcmp_uge32x4(0, v11);
    if ((v12 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v13 = rcpps(v11);
        v2 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), u128(0xc1200000c1200000, 0xc1200000c1200000)), v2);
    }
    v14 = *(uint128_t *)((void *)a1 + 64);
    v15 = *(uint128_t *)((void *)a1 + 80);
    v16 = *(uint128_t *)((void *)a1 + 96);
    local_6b8 = v2;
    v17 = (void *)a1 + 112;
    v18 = *(uint128_t *)v17;
    v19 = (void *)a1->f0x0_64;
    local_648 = v14;
    local_668 = v15;
    local_628 = v16;
    VTCALL(v19, 139)(a1, &local_5e8, &local_5f8);
    v20 = local_5f8;
    v21 = local_5e8;
    v22 = (uint32_t)sub_14515d750(a1, 0);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint128_t *)a2;
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v25 = v_fmax_x86_32x4(v24, 0);
    } else {
        v25 = v_fmin_x86_32x4(v24, v23);
    }
    v26 = (uint32_t)sub_14028e4a0(sub_144eb3750(a1->f0x9c_32), a1, 0);
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), local_6b8);
    local_6a8 = v11;
    v28 = v_fadd32x4(v11, v_fmin_x86_32x4(v27, v_fsub32x4(v25, v11)));
    v29 = v_fmin_x86_32x4(v28, v25);
    v30 = as_f32((uint32_t)local_618);
    v31 = (uint128_t)as_u32(v30 * v30 * 0.5f);
    local_698 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v32 = movemask32x4(v12 | v_fcmp_uge32x4(v29, 0));
    if (__builtin_expect(!!((v_fcmp_une32x4(v25, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if (v32 == 0) {
            v33 = v_fsub32x4(local_6a8, v29);
            v34 = rcpps(v33);
            v35 = local_6b8;
            v36 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), local_698));
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        } else {
            v35 = local_6b8;
            v36 = as_f32((uint32_t)v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, local_6a8)));
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v35, as_u32(as_f32((uint32_t)v35) * v36), 0, 32), __noarg, __noarg,   &v38);
        v39 = (uint32_t)sub_14028e5a0(v4, v38);
        v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v41 = as_f32((uint32_t)v35);
    } else {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v42 = v_fsub32x4(local_6a8, v29);
            v43 = rcpps(v42);
            v44 = local_6b8;
            v45 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), local_698));
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        } else {
            v44 = local_6b8;
            v45 = as_f32((uint32_t)v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, local_6a8)));
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v44, as_u32(as_f32((uint32_t)v44) * v45), 0, 32), __noarg, __noarg,   &v46);
        v47 = (uint32_t)sub_14028e5a0(v4, v46);
        v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fsub32x4(v29, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v48 = local_6a8;
            v29 = v_fmul32x4(v37, v_fadd32x4(v29, v40));
            if (((v_fcmp_uge32x4(v29, 0) | v_fcmp_uge32x4(0, v48)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = v_fsub32x4(v48, v29);
                v50 = rcpps(v49);
                v51 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), local_698));
            } else {
                v51 = as_f32((uint32_t)v_fmul32x4(v37, v_fadd32x4(v29, v48)));
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v44, as_u32(as_f32((uint32_t)v44) * v51), 0, 32), __noarg, v48,   &v52);
            v53 = (uint32_t)sub_14028e5a0(v4, v52);
            v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v53, v53, 0, 0, 0, 0));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fsub32x4(v29, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v41 = as_f32((uint32_t)v44);
            } else {
                v54 = local_6a8;
                v29 = v_fmul32x4(v37, v_fadd32x4(v29, v40));
                if (((v_fcmp_uge32x4(v29, 0) | v_fcmp_uge32x4(0, v54)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v55 = v_fsub32x4(v54, v29);
                    v56 = rcpps(v55);
                    v57 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), local_698));
                } else {
                    v57 = as_f32((uint32_t)v_fmul32x4(v37, v_fadd32x4(v29, v54)));
                }
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v44, as_u32(as_f32((uint32_t)v44) * v57), 0, 32), __noarg, v54,   &v58);
                v59 = (uint32_t)sub_14028e5a0(v4, v58);
                v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v59, v59, 0, 0, 0, 0));
                if ((v_fcmp_uge32x4(v_fsub32x4(v29, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v41 = as_f32((uint32_t)v44);
                } else {
                    v60 = local_6a8;
                    v29 = v_fmul32x4(v37, v_fadd32x4(v29, v40));
                    if (((v_fcmp_uge32x4(v29, 0) | v_fcmp_uge32x4(0, v60)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v61 = v_fsub32x4(v60, v29);
                        v62 = rcpps(v61);
                        v63 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), local_698));
                    } else {
                        v63 = as_f32((uint32_t)v_fmul32x4(v37, v_fadd32x4(v29, v60)));
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v44, as_u32(as_f32((uint32_t)v44) * v63), 0, 32), __noarg, v60,   &v64);
                    v65 = (uint32_t)sub_14028e5a0(v4, v64);
                    v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v65, v65, 0, 0, 0, 0));
                    if ((v_fcmp_uge32x4(v_fsub32x4(v29, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v41 = as_f32((uint32_t)v44);
                    } else {
                        v66 = local_6a8;
                        v29 = v_fmul32x4(v37, v_fadd32x4(v29, v40));
                        if (((v_fcmp_uge32x4(v29, 0) | v_fcmp_uge32x4(0, v66)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v67 = v_fsub32x4(v66, v29);
                            v68 = rcpps(v67);
                            v69 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), local_698));
                        } else {
                            v69 = as_f32((uint32_t)v_fmul32x4(v37, v_fadd32x4(v29, v66)));
                        }
                        v70 = local_6b8;
                        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v70, as_u32(as_f32((uint32_t)v70) * v69), 0, 32), __noarg, v66,   &v71);
                        v72 = (uint32_t)sub_14028e5a0(v4, v71);
                        v40 = v_fmin_x86_32x4(v28, v_shuffle32x4(v72, v72, 0, 0, 0, 0));
                        v41 = as_f32((uint32_t)v70);
                    }
                }
            }
        } else {
            v41 = as_f32((uint32_t)v44);
        }
    }
    v73 = local_6a8;
    v74 = v_fmin_x86_32x4(v_fmul32x4(v37, v_fadd32x4(v29, v40)), v25);
    v75 = v_fcmp_uge32x4(0, v73);
    if (((v_fcmp_uge32x4(v74, 0) | v75) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v76 = v_fsub32x4(v73, v74);
        v77 = rcpps(v76);
        v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), local_698);
    } else {
        v78 = v_fmul32x4(v37, v_fadd32x4(v73, v74));
    }
    v79 = v_fmax_x86_32x4(v78, 0);
    v80 = v_fmax_x86_32x4(v74, 0);
    v81 = as_f32((uint32_t)v79) * v41;
    v82 = insert128(v79, as_u32(v81), 0, 32);
    v83 = (struct s_14000bc90_0 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (__builtin_expect(!!(v83 != NULL), 1)) {
        v84 = sub_14000bc90(v83, a1, 0);
        v85 = f32_max_x86(as_f32((uint32_t)v84), 0.0f);
        if (__builtin_expect(!!(3.4028235e38f > v85), 0)) {
            ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1, v85 - v81,   &v86);
            v87 = (uint32_t)v86;
            v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v88, v80) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || v81 > v85), 1)) {
                if (__builtin_expect(!!(((v_fcmp_uge32x4(v88, 0) | v75) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v89 = v_fsub32x4(v73, v88);
                    v90 = rcpps(v89);
                    v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), local_698);
                } else {
                    v79 = v_fmul32x4(v_fadd32x4(v73, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v91 = f32_min_x86(v85, v81);
                v82 = insert128(v84, as_u32(v91), 0, 32);
                if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v79) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v80 = v88;
                } else {
                    v92 = rcpps(v79);
                    local_6b8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0));
                    v80 = v88;
                }
            }
            if (!(as_f32((uint32_t)v82) > 0.0f)) {
                sub_14028e6b0(v1);
                return;
            }
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        } else {
            v37 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        }
    }
    if (__builtin_expect(!!(1.1754944e-38f >= as_f32((uint32_t)v82)), 0)) {
        sub_14028e6b0(v1);
        return;
    }
    v93 = local_5e8;
    *(ptr_u *)local_678 = (void *)v1 + 3728;
    *(uint16_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_158[60] = 0;
    *(uint8_t *)&local_158[32] = 0;
    *(uint16_u *)&local_2a8[48] = 0;
    *(uint64_u *)&local_2a8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_2a8[60] = 0;
    *(uint8_t *)&local_2a8[32] = 0;
    *(uint16_u *)&local_1c8[48] = 0;
    *(uint64_u *)&local_1c8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_1c8[60] = 0;
    *(uint8_t *)&local_1c8[32] = 0;
    *(uint64_u *)&local_158[36] = 0x2300000000;
    *(uint64_u *)&local_2a8[36] = 0x2300000000;
    *(uint64_u *)&local_1c8[36] = 0x2300000000;
    v94 = v_fmul32x4(v37, v_fsub32x4(v21, v20));
    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v96 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v18);
    v97 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_158[16] = 0;
    *(uint128_t *)&local_2a8[16] = 0;
    *(uint128_t *)&local_1c8[16] = 0;
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fmul32x4(v37, v_fadd32x4(v21, v20));
    *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_158 = v93;
    *(uint32_u *)&local_158[44] = v82;
    *(v256_u *)&local_2a8[80] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_158[33] = 0;
    *(v256_u *)&local_1c8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2a8 = v99;
    *(uint32_u *)&local_2a8[44] = v82;
    *(uint16_u *)&local_2a8[33] = 0;
    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    local_688 = v96;
    v101 = local_5f8;
    local_638 = v_fsub32x4(v99, v96);
    *(uint128_t *)local_1c8 = v101;
    *(uint32_u *)&local_1c8[44] = v82;
    *(uint16_u *)&local_1c8[33] = 0;
    VCALL(a1, 142)(a1, local_598, 0, v93);
    v102 = *(uint128_t *)local_598;
    *(uint128_t *)&local_1c8[16] = v102;
    *(uint128_t *)&local_2a8[16] = v102;
    *(uint128_t *)&local_158[16] = v102;
    sub_144fe3370(a1, local_598, local_318, 0);
    v103 = *(uint32_u *)local_318;
    local_698 = u128(0x8000000080000000, 0x8000000080000000);
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, v103 ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v104);
    v105 = f32_to_i32_trunc(as_f32((uint32_t)v104));
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v4, insert128(v82, as_u32(as_f32((uint32_t)v82) * 1.5f), 0, 32), __noarg, __noarg,   &v106);
    *(uint32_u *)&local_1c8[36] = v105;
    *(uint32_u *)&local_2a8[36] = v105;
    *(uint32_u *)&local_158[36] = v105;
    v107 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v106)));
    v108 = (v107 < 33 ? v107 : 33) + 1;
    *(uint32_u *)&local_1c8[40] = v108;
    *(uint32_u *)&local_2a8[40] = v108;
    *(uint32_u *)&local_158[40] = v108;
    v109 = sub_1451bb950(v4, local_158);
    v110 = (uint8_t)v109 | *(uint8_t *)&local_158[49];
    v111 = sub_1451bb950(v4, local_2a8);
    v112 = *(uint8_t *)&local_2a8[49];
    v113 = sub_1451bb950(v4, local_1c8);
    v114 = (uint8_t)v113 | *(uint8_t *)&local_1c8[49];
    local_658 = v80;
    v115 = ((v112 | (uint8_t)v111) & v110 & v114 & 1) == 0;
    if (v115) {
        v116 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v117 = 0;
    } else {
        *(uint8_t *)&local_2a8[32] = 1;
        if (as_f32((uint32_t)v100) > 0.25f) {
            v118 = v_fsub32x4(*(uint128_t *)&local_1c8[80], *(uint128_u *)&local_158[80]);
            v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > as_f32((uint32_t)v100)) {
                v121 = VCALL(v4, 19)(v4);
                v122 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.66f, as_f32((uint32_t)v121));
                v123 = VCALL(v4, 19)(v4);
                v124 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.33f, as_f32((uint32_t)v123));
                sub_14000bae0(v4, local_598, local_2a8);
                v125 = *(uint32_u *)&local_598[4];
                v117 = *(uint128_t *)local_598;
                v126 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v125, (uint128_t)*(uint32_u *)local_598 ^ local_698, 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_598[8], 0, 1, 4, 3), v125, 0, 1, 2, 4);
                v127 = v_fmuladd32x4(v126, v_shuffle32x4((uint128_t)as_u32(v122), (uint128_t)as_u32(v122), 0, 0, 0, 0), *(uint128_u *)&local_158[80]);
                v128 = v_fmuladd32x4(v126, v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0), *(uint128_u *)&local_1c8[80]);
                v129 = v_fsub32x4(v127, v128);
                v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = rsqrtps(v132);
                v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v129);
                v135 = v_shuffle32x4(v_fmul32x4(v117, v134), 0, 0, 1, 2, 7);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v117 = v134;
                }
                v116 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v127, v128), v_fneg32x4(local_638));
                goto L_b24;
            }
        }
        sub_14000bae0(v4, local_598, local_2a8);
        v117 = *(uint128_t *)local_598;
        v137 = *(uint32_u *)&local_598[4];
        v138 = v117 ^ local_698;
        v139 = VCALL(v4, 19)(v4, v138);
        v140 = (uint128_t)as_u32(f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.495f, as_f32((uint32_t)v139)));
        v116 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v138, 0, 4, 1, 5), v117, 0, 1, 6, 5), v_shuffle32x4(v140, v140, 0, 0, 0, 0), *(uint128_u *)&local_2a8[80]);
    }
L_b24:
    v141 = local_668;
    v142 = *(uint128_t *)v17;
    v143 = local_6b8;
    v144 = *(ptr_u *)local_678;
    local_6b8 = v116;
    v145 = v_fmul32x4(v79, v141);
    local_468 = v142;
    sub_144dc3790(&local_468, local_598);
    *(uint128_t *)v144 = *(uint128_t *)local_598;
    v1->f0xef8_8 = 0;
    if (as_f32((uint32_t)v82) > 5.0f) {
        v146 = as_f32((uint32_t)v82) * 0.5f;
        v147 = local_5e8;
        v148 = local_5f8;
        *(uint16_u *)&local_598[48] = 0;
        *(uint64_u *)&local_598[52] = 0xffffffffffffffff;
        *(uint16_u *)&local_318[48] = 0;
        *(uint64_u *)&local_318[52] = 0xffffffffffffffff;
        *(uint16_u *)&local_378[32] = 0;
        *(uint64_u *)&local_378[36] = 0xffffffffffffffff;
        *(uint64_u *)&local_598[60] = 0;
        *(uint8_t *)&local_598[32] = 0;
        *(v256_u *)&local_598[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_318[60] = 0;
        *(uint8_t *)&local_318[32] = 0;
        *(v256_u *)&local_318[80] = v256(0, 0, 0, 0);
        *(uint128_t *)local_318 = v99;
        *(uint64_u *)&local_378[44] = 0;
        *(uint8_t *)&local_378[16] = 0;
        *(uint64_u *)&local_378[20] = 0x2300000000;
        *(uint128_t *)local_378 = 0;
        *(v256_u *)&local_378[64] = v256(0, 0, 0, 0);
        *(uint128_t *)local_598 = v147;
        local_388 = v148;
        *(float_u *)&local_318[44] = v146;
        *(float_u *)&local_598[44] = v146;
        *(float_u *)&local_378[28] = v146;
        *(uint16_u *)&local_318[33] = 0;
        *(uint16_u *)&local_598[33] = 0;
        *(uint16_u *)&local_378[17] = 0;
        VCALL(a1, 142)(a1, local_378, 0, 0.0);
        v149 = *(uint128_t *)local_378;
        v150 = *(uint32_u *)&local_2a8[36];
        v151 = *(uint32_u *)&local_2a8[40];
        *(uint32_u *)&local_378[20] = v150;
        *(uint32_u *)&local_378[24] = v151;
        *(uint128_t *)&local_318[16] = v149;
        *(uint128_t *)&local_598[16] = v149;
        *(uint32_u *)&local_318[36] = v150;
        *(uint32_u *)&local_598[36] = v150;
        *(uint32_u *)&local_318[40] = v151;
        *(uint32_u *)&local_598[40] = v151;
        v152 = sub_1451bb950(v4, local_598);
        v153 = (uint8_t)v152 | *(uint8_t *)&local_598[49];
        v154 = sub_1451bb950(v4, local_318);
        v155 = *(uint8_t *)&local_318[49];
        v156 = sub_1451bb950(v4, &local_388);
        if (__builtin_expect(!!((v153 & 1) == 0), 0)) {
            v157 = local_6a8;
        } else {
            if ((((uint8_t)v154 | v155) & 1) == 0) goto L_b93;
            if ((((uint8_t)v156 | *(uint8_t *)&local_378[33]) & 1) == 0) {
                v157 = local_6a8;
            } else {
                *(uint8_t *)&local_318[32] = 1;
                v158 = v_fmul32x4(v143, u128(0x4448000044480000, 0x4448000044480000));
                if (__builtin_expect(!!(as_f32((uint32_t)v100) > 0.25f && (v159 = v_fsub32x4(*(uint128_t *)&local_378[64], *(uint128_u *)&local_598[80]), v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7), v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) > as_f32((uint32_t)v100))), 0)) {
                    v162 = *(uint128_t *)&local_318[96];
                    *(uint128_t *)local_678 = v145;
                    *(uint16_u *)&local_228[32] = 0;
                    *(uint64_u *)&local_228[36] = 0xffffffffffffffff;
                    *(uint64_u *)&local_228[44] = 0;
                    *(uint64_u *)&local_228[20] = 0x2300000000;
                    *(uint8_t *)&local_228[18] = 0;
                    *(uint32_u *)&local_228[28] = 0;
                    *(uint128_t *)local_228 = 0;
                    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_228[16] = 1;
                    local_238 = v162;
                    VCALL(a1, 142)(a1, local_228, 0);
                    v163 = VCALL(v4, 19)(v4);
                    v164 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.66f, as_f32((uint32_t)v163));
                    v165 = VCALL(v4, 19)(v4);
                    v166 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.33f, as_f32((uint32_t)v165));
                    sub_14000bae0(v4, local_5a8, &local_238);
                    v167 = *(uint32_u *)&local_5a8[4];
                    v168 = (uint128_t)as_u32(v166 + v164);
                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                    v170 = v_fneg32x4(local_638);
                    v171 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v169, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v167, (uint128_t)*(uint32_u *)local_5a8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_5a8[8], 0, 1, 4, 3), v167, 0, 1, 2, 4), v_fadd32x4(*(uint128_t *)&local_378[80], *(uint128_u *)&local_598[96])), v170);
                    sub_14000bae0(v4, local_5b8, local_318);
                    v172 = *(uint32_u *)local_5b8;
                    v173 = *(uint32_u *)&local_5b8[4];
                    v174 = v_fadd32x4(*(uint128_t *)&local_378[64], *(uint128_u *)&local_598[80]);
                    local_3c8 = v171;
                    v175 = local_6b8;
                    v176 = v_shuffle32x4(v_shuffle32x4(v173, v172 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_5b8[8], 0, 1, 4, 3);
                    local_3a8 = v175;
                    v177 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v169, v_shuffle32x4(v176, v173, 0, 1, 2, 4), v174), v170);
                    local_3b8 = v177;
                    sub_1451c1310(&local_5c8, &local_3c8, &local_3b8, &local_3a8);
                    if ((v_fcmp_uge32x4(local_5c8, v158) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        local_4b8 = *(uint128_t *)v17;
                        sub_144dc3790(&local_4b8, &local_3d8);
                        v178 = local_3d8;
                        local_4d8 = v177;
                        local_4c8 = v178;
                        local_4e8 = v175;
                        sub_14028eb60(&local_608, &local_4c8, &local_4d8, &local_4e8);
                        *(uint128_t *)((void *)v1 + 3760) = local_608;
                        v1->f0xef8_8 = 1;
                    }
                    v145 = *(uint128_t *)local_678;
                    v179 = local_688;
                    v141 = local_668;
                    v157 = local_6a8;
                    goto L_b33;
                }
                v180 = *(uint128_t *)&local_318[96];
                *(uint16_u *)&local_228[32] = 0;
                *(uint64_u *)&local_228[36] = 0xffffffffffffffff;
                *(uint64_u *)&local_228[44] = 0;
                *(uint64_u *)&local_228[20] = 0x2300000000;
                *(uint8_t *)&local_228[18] = 0;
                *(uint32_u *)&local_228[28] = 0;
                *(uint128_t *)local_228 = 0;
                *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_228[16] = 1;
                local_238 = v180;
                VCALL(a1, 142)(a1, local_228, 0);
                v181 = VCALL(v4, 19)(v4);
                v182 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)), 0.495f, as_f32((uint32_t)v181));
                sub_14000bae0(v4, local_5a8, &local_238);
                v183 = *(uint32_u *)&local_5a8[4];
                v184 = v_shuffle32x4((uint128_t)as_u32(v182), (uint128_t)as_u32(v182), 0, 0, 0, 0);
                v185 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v183, (uint128_t)*(uint32_u *)local_5a8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_5a8[8], 0, 1, 4, 3), v183, 0, 1, 2, 4);
                sub_14000bae0(v4, local_5b8, local_318);
                v186 = *(uint32_u *)&local_5b8[4];
                v187 = v_shuffle32x4(v_shuffle32x4(v186, (uint128_t)*(uint32_u *)local_5b8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_5b8[8], 0, 1, 4, 3);
                local_408 = v_fmuladd32x4(v184, v185, *(uint128_u *)&local_318[96]);
                v188 = v_fmuladd32x4(v184, v_shuffle32x4(v187, v186, 0, 1, 2, 4), *(uint128_u *)&local_318[80]);
                local_3e8 = local_6b8;
                local_3f8 = v188;
                sub_1451c1310(&local_5c8, &local_408, &local_3f8, &local_3e8);
                v157 = local_6a8;
                if ((v_fcmp_uge32x4(local_5c8, v158) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_478 = *(uint128_t *)v17;
                    sub_144dc3790(&local_478, &local_608);
                    v189 = local_608;
                    local_498 = v188;
                    local_488 = v189;
                    local_4a8 = local_6b8;
                    sub_14028eb60(&local_608, &local_488, &local_498, &local_4a8);
                    v190 = v_fsub32x4(v188, v189);
                    v191 = local_6b8;
                    v192 = (void *)v1 + 3760;
                    *(uint128_t *)v192 = local_608;
                    v1->f0xef8_8 = 1;
                    v193 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v190, v190, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 1, 2, 4, 7), 0x3f800000));
                    v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    v197 = rsqrtps(v196);
                    v198 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v193, v_fsub32x4(v191, v188)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197)), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v200 = v_fsub32x4(v191, *(uint128_u *)v192);
                    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = rsqrtps(v203);
                    v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
                    v117 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v205, v205, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 1, 2, 4, 7), 0x3f800000));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v117 = v117 ^ local_698;
                    }
                }
                v141 = local_668;
            }
        }
        v179 = local_688;
        goto L_b33;
    }
L_b93:
    v157 = local_6a8;
    v179 = local_688;
L_b33:
    v206 = v_fmuladd32x4(v143, v145, v179);
    if (v115) {
        v207 = local_648;
    } else {
        v208 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        v211 = rsqrtps(v210);
        v207 = local_648;
        v212 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v210), v_fmul32x4(v117, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211)), v141);
        v213 = (uint32_t)v212;
        v214 = v_shuffle32x4(v_shuffle32x4(v212, v212, 5, -1, -1, -1), v_shuffle32x4(v213, v213, 0, 0, 0, 0) ^ local_698, 0, 4, 1, 5);
        v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = rsqrtps(v217);
        v219 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v217) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v217);
        if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v219) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v220 = v207;
            v212 = v141;
        } else {
            v221 = rcpps(v219);
            v220 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v221, v219, u128(0xbf800000bf800000, 0xbf800000bf800000))), v221, v221), v214);
            local_628 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7)), v_shuffle32x4(v212, v212, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_shuffle32x4(v212, v212, 2, 0, 5, 7)));
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_318);
        v222 = *(uint32_u *)&local_318[20];
        v223 = local_628;
        *(ptr_u *)&local_598[8] = (void *)v1 + 8480;
        *(ptr_u *)local_598 = v4;
        *(uint128_t *)&local_598[16] = v220;
        v224 = local_6b8;
        *(uint128_t *)&local_598[32] = v212;
        *(uint128_t *)&local_598[48] = v223;
        *(uint128_t *)&local_598[64] = v224;
        *(uint128_t *)&local_598[80] = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
        if ((uint8_t)sub_14515db60(a1, local_598) != 0) {
            v206 = v_fsub32x4(v224, *(uint128_u *)&local_598[128]);
            v207 = *(uint128_t *)&local_598[112];
            v141 = *(uint128_t *)&local_598[96];
        }
    }
    v225 = local_688;
    v226 = local_658;
    v227 = v_fsub32x4(v206, v225);
    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        sub_14028e6b0(v1);
        return;
    }
    v230 = v_fsub32x4(v225, v206);
    v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
    v234 = rsqrtps(v233);
    v235 = rcpps(v143);
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v233) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v233), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), v235, v235))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_14028e6b0(v1);
        return;
    }
    local_428 = v226;
    local_438 = v157;
    local_448 = v143;
    v236 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7)), v_shuffle32x4(v207, v207, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_shuffle32x4(v207, v207, 1, 2, 4, 7)));
    v237 = v_shuffle32x4(v236, v_shuffle32x4(v207, v141, 0, 5, 2, 3), 4, 5, 2, 3);
    v238 = v_shuffle32x4(v_shuffle32x4(v207, v141, 4, 5, 2, 3), v236, 0, 5, 2, 3);
    v239 = v_shuffle32x4(v238, v238, 1, 2, 4, 4);
    v240 = v_fadd32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 6), v_shuffle32x4(v237, v237, 1, 2, 4, 5));
    v241 = v_fadd32x4(v240, v_shuffle32x4(v237, v237, 0, 1, 6, 4));
    v242 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v237, v240), v241, 0, 1, 2, 7));
    v243 = rsqrtps(v242);
    v244 = v_shuffle32x4(v236, v236, 2, 2, 6, 6);
    v245 = v_shuffle32x4(v_shuffle32x4(v141, v236, 4, 5, 2, 3), v207, 2, 0, 5, 4);
    v246 = v_fadd32x4(v245, v239);
    v247 = v_fsub32x4(v245, v239);
    v248 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v243, v243), v242), u128(0x3f0000003f000000, 0x3f0000003f000000)), v243, v243), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v249 = v_shuffle32x4(v246, v247, 4, 1, 2, 3);
    v250 = v_shuffle32x4(v246, v247, 0, 5, 2, 3);
    v251 = (uint32_t)v248;
    v252 = (uint32_t)v207;
    v253 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
    v254 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
    v255 = (uint32_t)v_fcmp_olt32x4(0, v241);
    v256 = (uint32_t)v82;
    local_418 = v_shuffle32x4(v256, v256, 0, 0, 0, 0);
    local_458 = v_select32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v248, v248, 3, 3, 7, 7), v_shuffle32x4(v247, v242, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v253, v244) & v_fcmp_olt32x4(v254, v244), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v246, v247, 1, 0, 6, 6), v242, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v253, v254), v_fmul32x4(v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v250, v250, 1, 2), v242, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v249, v249, 0, 2, 5, 4), v242, 4, 1, 2, 3)))));
    local_4f8 = v206;
    sub_14028e630(v1, &local_4f8, &local_458, &local_448, &local_438, &local_428, &local_418);
    v257 = (struct s_14028cb50_34 *)sub_1451aef30(v1->f0x130_32, v1->f0x1c8_64);
    if (v257 == NULL) {
        sub_14515c9f0(v1);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1451aef40)(v257, 0,   &v258);
    if (__builtin_expect(!!(!(as_f32((uint32_t)local_618) > as_f32((uint32_t)v258)) || v257->f0x30_8 != 1), 1)) {
        sub_14515c9f0(v1);
        return;
    }
    v259 = v257->f0x50_32;
    if (v259 == 0x1ffff) {
        sub_14515c9f0(v1);
        return;
    }
    v260 = *(ptr_u *)&g_14abbe8c8;
    v261 = *(uint32_u *)(v260->f0x28_64 + ((uint64_t)(v259 & 0x1ffff) << 2));
    if ((~v261 & v260->f0x30_32) == 0) {
        if ((v261 & 0x7fe0000) == (v259 & 0xfffe0000) && v260->f0x0_64 != 0) {
            sub_1402ece20(v1, v258);
        }
    }
    sub_14515c9f0(v1);
    return;
}

float sub_14028e4a0(struct s_14505a210_0 *a1, struct s_14028e4e0_1 *a2, uint8_t a3)
{
    uint128_t v1;
    float v2;

    v1 = sub_14028e4e0(a1, a2);
    v2 = f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)sub_14028e6e0(a2, a3)));
    return v2;
}

float sub_14028e4e0(struct s_14505a210_0 *a1, struct s_14028e4e0_1 *a2)
{
    struct s_14028e4e0_32 *v1;
    uint128_t v2;
    float v3, v5, v6, v7;
    uint32_t v4;

    v1 = (struct s_14028e4e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 3.4028235e38f;
    }
    if (0.0f >= v1->f0xe6c_f32) {
        return 3.4028235e38f;
    }
    if (0.0f >= v1->f0xe70_f32) {
        return 3.4028235e38f;
    }
    v2 = sub_14505a210(a1, a2);
    v3 = v1->f0xe68_f32;
    if (!(v3 > as_f32((uint32_t)v2))) {
        v4 = 0x7f7fffff;
    } else {
        v5 = v1->f0xe6c_f32;
        v6 = v1->f0xe70_f32;
        if (__builtin_expect(!!(!(v3 >= 1e-6f)), 0)) {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= as_f32((uint32_t)v2)), (uint128_t)as_u32(v6), (uint128_t)as_u32(v5));
        } else {
            v7 = as_f32((uint32_t)v2) / v3;
            v4 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v6 - v5, v5));
        }
    }
    return as_f32(v4);
}

float sub_14028e5a0(struct s_14028e5a0_0 *a1, float a2)
{
    float v1, v4, v6, v7;
    int32_t v2;
    void *v3, *v5;

    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86((float)(int32_t)(a1->f0x15f0_32 - 1) + -0.0001f, a2)));
    v2 = f32_to_i32_trunc(v1);
    v3 = (void *)a1 + (int64_t)v2 * 160;
    v4 = *(float_u *)(v3 + 116);
    v5 = (void *)a1 + (int64_t)(v2 + 1) * 160;
    v6 = *(float_u *)(v5 + 116);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 3.4028235e38f), (uint128_t)as_u32(v4), (uint128_t)*(uint32_u *)(v3 + 108)));
    return f32_fma(v1 - f32_round_trunc(v1), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 != 3.4028235e38f), (uint128_t)as_u32(v6), (uint128_t)*(uint32_u *)(v5 + 108))) - v7, v7);
}

void sub_14028e630(struct s_14028e630_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint128_t *)((void *)a1 + 3744) = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a4, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 3792) = *(uint128_t *)a3;
    a1->f0xee8_32 = *(uint32_u *)a4;
    v4 = *(uint32_u *)v2;
    a1->f0xeec_32 = *(uint32_u *)v3;
    a1->f0xef0_32 = v4;
    a1->f0xef4_32 = *(uint32_u *)v1;
    *(uint128_t *)((void *)a1 + 3728) = 0;
    *(uint128_t *)((void *)a1 + 3776) = 0;
    a1->f0x10a8_32 = v4;
    return;
}

void sub_14028e6b0(struct s_14028e6b0_0 *a1)
{
    a1->f0x10a8_32 = 0;
    a1->f0xee8_32 = 0;
    *(v256_u *)((void *)a1 + 3728) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3776) = v256(0, 0, 0, 0);
    return;
}

float sub_14028e6e0(struct s_14028e6e0_0 *a1, uint8_t a2)
{
    struct s_1451b12d0_0 *v1;
    struct s_14028e6e0_32 *v2;
    uint128_t v3, v4, v5, v18, v21, v30, v31, v32, v33;
    float v6, v7, v8, v10, v11, v13, v15, v23, v26;
    uint64_t v9, v12, v16, v24, v25, v29;
    uint32_t v14, v17, v22;
    struct s_14028e6e0_33 *v19;
    void *v20, *v28;
    struct s_14028e6e0_34 *v27;
    uint8_t local_c8[32];
    uint8_t local_a8[29];
    uint128_t local_68;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 2.0f;
    }
    v2 = (struct s_14028e6e0_32 *)sub_1451b12d0(v1);
    if (v2 == NULL) {
        return 2.0f;
    }
    sub_144fe3470(local_a8, a1, a2);
    v3 = *(uint128_t *)local_a8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    v9 = sub_14515d8c0(a1);
    v10 = as_f32((uint32_t)sub_14515d830(v2->f0xc_32, v2->f0x10_32, (uint8_t)v9));
    v11 = f32_min_x86(v8, v10);
    v12 = sub_14515d8c0(a1);
    v13 = as_f32((uint32_t)sub_14028e9d0(v2, v11, (uint8_t)v12));
    if (!(v13 > -0.1f) || !(10000.0f > v13)) {
        return 2.0f;
    }
    v14 = a1->f0x9c_32;
    v15 = f32_max_x86(0.0f, f32_min_x86(v10, v13));
    v16 = sub_144ec2d10(v14);
    if (v16 == 0) {
        v17 = v14;
        v18 = (uint128_t)as_u32(v15);
    } else {
        *(uint128_u *)&local_a8[13] = 0;
        *(uint128_t *)local_a8 = 0;
        sub_14515da50(v16 + 120, local_a8);
        v17 = a1->f0x9c_32;
        v18 = (uint128_t)as_u32((*(float_u *)local_a8 + 1.0f) * v15);
    }
    v19 = (struct s_14028e6e0_33 *)sub_144db7a10(v17);
    if (v19 != NULL) {
        v18 = insert128(0x3c23d70a, as_u32(f32_fma(as_f32((uint32_t)sub_14515d890(v19->f0x460_32, v19->f0x464_32)), 0.01f, 1.0f) * as_f32((uint32_t)v18)), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_14515d9e0(a1->f0x30_8, v17) != 0), 0)) {
        if (__builtin_expect(!!(sub_144dd1490(a1->f0x20_64, a1->f0x38_64) != 0), 0)) {
            v20 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
            v21 = VCALL(v20, 6)(v20);
            *(uint64_u *)local_a8 = 6;
            sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, local_a8);
            v22 = *(uint32_u *)&local_a8[4];
            if (v22 == 0) {
                v23 = as_f32((uint32_t)v21);
            } else {
                v24 = (uint64_t)v22 << 3;
                v25 = 0;
                v26 = as_f32((uint32_t)v21);
                do {
                    v27 = *(ptr_u *)(local_c8 + v25 + 40);
                    if (sub_144dd1490(v27->f0x20_64, v27->f0x38_64) != 0) {
                        v28 = (void *)sub_144dd1490(v27->f0x20_64, v27->f0x38_64);
                        v26 = v26 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 6))(v28));
                    }
                    v25 = v25 + 8;
                } while (v24 != v25);
                v23 = v26;
            }
            v18 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v18) / v23), 0, 32);
        }
    }
    v29 = sub_144fe3840(a1, a2);
    VCALL(a1, 142)(a1, &local_68, (uint32_t)v29);
    v30 = v_shuffle32x4(v_fmul32x4(local_68, u128(0xc11ccccd, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), insert128(v32, as_u32(as_f32((uint32_t)v32) + as_f32((uint32_t)v18)), 0, 32), v18);
    return f32_max_x86(as_f32((uint32_t)v33), 0.01f);
}

uint128_t sub_14028e9d0(struct s_14028e9d0_0 *a1, float a2, uint64_t a3)
{
    uint128_t v1, v2, v6;
    uint64_t v3;
    bool v4, v5;
    void *v7;

    if ((uint8_t)a3 != 0) {
        v1 = 0;
    } else {
        v1 = sub_14515d880();
    }
    v2 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, a2)), 0, 32);
    v3 = a1->f0x1c0_16 == 0 ? (uint64_t)sub_14028ead0 : (a1->f0x138_32 == 0 ? (uint64_t)sub_14028ead0 : (uint64_t)sub_14028eb30);
    v4 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v4) {
        v5 = f32_unordered(as_f32((uint32_t)v1), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v1), 1.0f) || v5) {
            v6 = ((fn_t)v3)(v3, (void *)a1 + 360);
            return insert128(v1, as_u32(f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v2, (void *)a1 + 400)) - as_f32((uint32_t)v6), as_f32((uint32_t)v1), as_f32((uint32_t)v6))), 0, 32);
        }
        v7 = (void *)a1 + 400;
    } else {
        v7 = (void *)a1 + 360;
    }
    return ((fn_t)v3)(v3, v7, a3);
}

float sub_14028ead0(float a1, struct s_14028ead0_1 *a2)
{
    double v1, v2;
    float v3;

    v1 = a2->f0x18_f64;
    v2 = a2->f0x0_f64 - v1;
    v3 = (float)(v2 / (as_f64((uint64_t)as_u128(pow((double)f32_max_x86(a1, 0.0f) / a2->f0x10_f64, a2->f0x8_64))) + 1.0) + v1);
    return v3;
}

float sub_14028eb30(float a1, struct s_14028eb30_1 *a2)
{
    double v1;

    v1 = (double)f32_max_x86(a1, 0.0f);
    return (float)f64_fma(v1, f64_fma(v1, f64_fma(v1, a2->f0x18_f64, a2->f0x10_f64), a2->f0x8_f64), a2->f0x0_f64);
}

void sub_14028eb60(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fsub32x4(v1, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fmul32x4(v_fadd32x4(v3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_88 = v5;
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    local_78 = v8;
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = rsqrtps(v12);
    v15 = rsqrtps(v13);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v17 = v_fmul32x4(v16, v4);
    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v17, 5, -1, -1, -1), v_fmuladd32x4(v_fneg32x4(v4), v16, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 2, 3), v17, 0, 1, 2, 5);
    v20 = v_fmul32x4(v18, v6);
    local_98 = v_fmuladd32x4(v19, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v5);
    local_a8 = v_fmuladd32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v20, 5, -1, -1, -1), v_fmuladd32x4(v_fneg32x4(v6), v18, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 2, 3), v20, 0, 1, 2, 5), v8);
    if ((uint8_t)sub_1452232e0(&local_b8, local_68, &local_88, &local_98, &local_78, &local_a8) == 0) {
        v21 = 0;
    } else {
        v22 = v_fmul32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), local_b8);
        v21 = v_shuffle32x4(v_fmuladd32x4(v22, v19, v5), v22, 0, 1, 2, 7);
    }
    *(uint128_t *)a1 = v21;
    return;
}

void sub_14028ed00(struct s_14028ed00_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v2, v4;
    uint8_t v3;

    v1 = a1->f0x15f0_32;
    v2 = a2 > 1 ? a2 : 1;
    v3 = (v1 - 1 > a2) & (a2 > 0);
    v4 = v3 + (uint64_t)(uint32_t)v2 + 1;
    sub_14028edd0((void *)a1 + (uint64_t)(uint32_t)(v2 - 1) * 160 + 16, (uint32_t)v3 | 2, a2 < 2 ? 0 : (uint64_t)a1 + (int64_t)(v2 - 2) * 160 + 16, v4 >= v1 ? 0 : (uint64_t)a1 + (uint64_t)(uint32_t)v4 * 160 + 16, a3);
    return;
}

uint64_t sub_14028ed90(uint16_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14028ed90_32 *v2;

    if (a2 == -1) {
        return 0;
    }
    if (a1 > 4799) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)a1 << 3) + 3120);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (uint64_t)a2 * 24 + v2->f0x20_64;
    }
    return v1;
}

void sub_14028edd0(struct s_14028edd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14028edd0_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v11, v27, v29, v31, v32, v33, v36, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint8_t v5, v10, v18, v30, v35;
    uint32_t v6, v9, v14, v15, v16, v19, v20, v22, v23, v24, v25, v34, v38, v39, v40, v41, v42;
    void *v12, *v26, *v28, *v37;
    uint64_t v13;
    float v17, v43;
    int16_t v21;
    uint8_t local_bc[8];
    uint32_t local_b4;
    uint8_t local_b0;
    uint8_t local_af;
    uint8_t local_ae;
    uint8_t local_ad;
    uint8_t local_ac;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9[17];

    v1 = (struct s_14028edd0_32 *)a5;
    *(ptr_u *)&local_a9[9] = a3;
    *(uint32_u *)&local_bc[4] = a2;
    *(ptr_u *)&local_a9[1] = a4;
    v1->f0xa5_8 = 0;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)((void *)a1 + 160);
    *(uint8_t *)local_a9 = 0;
    local_ab = 0;
    local_aa = 0;
    local_ac = 0;
    sub_14515f410(*(uint64_u *)&g_14a9e88c0, a1->f0x58_32, a1->f0xf8_32, local_a9, &local_aa, &local_ab, &local_ac);
    v4 = v_fsub32x4(v3, v2);
    v5 = local_ab;
    v6 = *(uint32_u *)(g_146472460 + ((uint64_t)*(uint8_t *)local_a9 << 2));
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = *(uint32_u *)(g_146472460 + ((uint64_t)local_aa << 2));
    v10 = local_ac;
    *(uint128_t *)v1 = v2;
    *(uint128_t *)((void *)v1 + 16) = v3;
    *(uint128_t *)((void *)v1 + 48) = v4;
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = (void *)v1 + 80;
    *(uint128_t *)v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v4), 0x3f800000);
    v1->f0x70_32 = v6 ^ 0x80000000;
    v1->f0x74_32 = v9;
    v1->f0xa0_8 = v5;
    v1->f0xa1_8 = v10;
    *(uint128_t *)&v1->f0x80_64 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&v1->f0x80_64, 0, 1, 6, 7);
    if (__builtin_expect(!!((v5 | v10) != 0), 0)) {
        v13 = a1->f0x70_64;
        v14 = a1->f0x58_32;
        if ((uint8_t)sub_14515f3a0(v14, a1->f0x9e_8) != 0) {
            v15 = v14;
        } else {
            v16 = a1->f0xf8_32;
            if ((uint8_t)sub_14515f3a0(v16, a1->f0x13e_8) == 0) {
                v17 = 1.0f;
                v18 = 0;
                goto L_b18;
            }
            v15 = v16;
        }
        *(uint32_u *)local_bc = 0;
        local_b4 = v15;
        if (__builtin_expect(!!((uint8_t)sub_14028f450(&local_b4, local_bc) == 0), 0)) {
            v17 = 2.0f;
            v18 = 1;
        } else {
            v17 = f32_max_x86(3.0f, *(float_u *)local_bc * 0.4f);
            v18 = 1;
        }
    L_b18:
        v1->f0x80_64 = ((uint64_t)(uint32_t)v13 << 32) | (uint32_t)(v13 >> 32);
        v1->f0x90_f32 = v17;
    } else {
        v18 = 0;
    }
    v1->f0xa8_64 = 0xffffffffffffffff;
    v19 = a1->f0x58_32;
    if ((uint8_t)sub_14515f3a0(v19, a1->f0x9e_8) != 0) {
        v20 = a1->f0xf8_32;
        v1->f0xa8_32 = v19;
        if ((uint8_t)sub_14515f3a0(v20, a1->f0x13e_8) == 0) {
            v21 = v19;
            goto L_b3;
        }
        if ((uint16_t)v19 != 0xffff) {
            v1->f0xac_32 = v20;
        } else {
            v22 = v20;
            v1->f0xa8_32 = v22;
        }
    } else {
        v23 = a1->f0xf8_32;
        if (__builtin_expect(!!((uint8_t)sub_14515f3a0(v23, a1->f0x13e_8) == 0), 1)) {
            v21 = 0xffff;
            goto L_b3;
        }
        v24 = v23;
        v1->f0xa8_32 = v24;
    }
    if (*(int32_u *)&local_bc[4] > 2) goto L_14028efbb;
    goto L_b14;
L_b3:
    if (__builtin_expect(!!(*(int32_u *)&local_bc[4] >= 3), 1)) {
        v25 = a1->f0x198_32;
        if ((uint8_t)sub_14515f3a0(v25, a1->f0x1de_8) != 0) {
            if (v21 != 0xffff) {
                v1->f0xac_32 = v25;
            } else {
                v1->f0xa8_32 = v25;
            }
        }
    L_14028efbb:
        v26 = (void *)a1 + 320;
        v27 = *(uint128_t *)v26;
        v28 = *(ptr_u *)&g_14a9e88c0;
        local_ad = 0;
        local_ae = 0;
        local_af = 0;
        local_b0 = 0;
        sub_14515f410(v28, a1->f0xf8_32, a1->f0x198_32, &local_ad, &local_ae, &local_af, &local_b0);
        v29 = v_fsub32x4(v27, v3);
        v30 = local_af;
        v31 = *(uint32_u *)(g_146472460 + ((uint64_t)local_ad << 2));
        v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = *(uint32_u *)(g_146472460 + ((uint64_t)local_ae << 2));
        v35 = local_b0;
        *(uint128_t *)((void *)v1 + 32) = v27;
        *(uint128_t *)((void *)v1 + 64) = v29;
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v37 = (void *)v1 + 96;
        *(uint128_t *)v37 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(rsqrtps(v36), v29), 0x3f800000);
        v1->f0x78_32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v1->f0x7c_32 = v34;
        v1->f0xa4_8 = 1;
        v1->f0xa2_8 = v30;
        v1->f0xa3_8 = v35;
        if ((v30 | v35) != 0) {
            v38 = a1->f0x110_32;
            v39 = a1->f0x114_32;
            v40 = a1->f0xf8_32;
            if ((uint8_t)sub_14515f3a0(v40, a1->f0x13e_8) != 0) {
                v41 = v40;
            } else {
                v42 = a1->f0x198_32;
                if ((uint8_t)sub_14515f3a0(v42, a1->f0x1de_8) == 0) {
                    v1->f0x88_32 = v39;
                    v1->f0x8c_32 = v38;
                    v1->f0x94_32 = 0x3f800000;
                    goto L_b6;
                }
                v41 = v42;
            }
            *(uint32_u *)local_bc = 0;
            local_b4 = v41;
            if ((uint8_t)sub_14028f450(&local_b4, local_bc) == 0) {
                v43 = 2.0f;
            } else {
                v43 = f32_max_x86(3.0f, *(float_u *)local_bc * 0.4f);
            }
            v1->f0x88_32 = v39;
            v1->f0x8c_32 = v38;
            v1->f0x94_32 = as_u32(v43);
            goto L_b25;
        }
    L_b6:
        if (v18 == 0) {
            return;
        }
    L_b25:
        if (__builtin_expect(!!(*(uint32_u *)&local_bc[4] != 3 || *(uint64_u *)&local_a9[9] == 0 || *(uint64_u *)&local_a9[1] == 0), 0)) {
            return;
        }
        v44 = *(uint128_t *)v12;
        v45 = *(uint128_t *)v37;
        v46 = v_shuffle32x4(v_fmul32x4(v44, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) == 0) {
            return;
        }
        v48 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)*(uint64_u *)&local_a9[9]);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v44), v44), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) == 0) {
            return;
        }
        v55 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_a9[1], *(uint128_u *)v26);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), v45), v45), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) == 0) {
            return;
        }
        v1->f0x90_64 = 0x3f8000003f800000;
        return;
    }
L_b14:
    v62 = v1->f0x70_32;
    v63 = v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&v1->f0x70_32, 4, 5, 2, 3);
    *(uint128_t *)&v1->f0x70_32 = v_shuffle32x4(v63, v63, 0, 1, 6, 5);
    v1->f0xa4_8 = 0;
    return;
}

int8_t sub_14028f450(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_28;

    v1 = sub_14515ee80(*(uint32_u *)a1);
    if (v1 != 0) {
        sub_14028f4a0(*(uint8_t *)(v1 + 20), *(uint8_t *)(v1 + 21), &local_28);
        *(uint32_u *)a2 = local_28;
    }
    return v1 != 0;
}

void sub_14028f4a0(uint8_t a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32((float)(int32_t)((a1 < 2 ? 1 : (uint32_t)a1) - 1) * 3.0f);
    v2 = (uint128_t)as_u32((float)(int32_t)((a2 > 1 ? (uint32_t)a2 : 1) - 1) * 3.0f);
    *(uint128_t *)a3 = v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    return;
}

void sub_14028f4f0(struct s_14028f4f0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v73, v74, v75, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v119,
        v120, v121, v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339,
        v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374;
    void *v3, *v6;
    float v38, v39, v40, v41, v42, v43, v44, v45, v115, v116, v117, v118, v123, v166, v198, v210, v211,
        v212, v213, v375, v376;
    uint64_t v60;
    uint32_t v62, v64;
    struct s_14028f4f0_32 *v63;
    struct s_14028f4f0_33 *v65;
    struct s_14028f4f0_35 *v66, *v67, *v70, *v71;
    uint8_t v68, v281, v312;
    struct s_14028f4f0_34 *v69;
    uint16_t v72;
    struct s_14028f4f0_36 *v76;
    bool v148;
    v256_t v232, v233;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[144];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x68_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a1 + 80;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)((void *)a1 + 112);
    local_348 = *(uint128_t *)((void *)a1 + 64);
    v6 = (void *)a1 + 96;
    local_358 = *(uint128_t *)v6;
    local_338 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_328 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        sub_144f7ac60(local_1b8);
        v8 = *(uint32_u *)local_1b8;
        v9 = *(uint32_u *)&local_1b8[4];
        v10 = *(uint32_u *)&local_1b8[8];
        local_368 = v4;
        v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_358, v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_348)));
        sub_144f7ac60(local_218);
        v12 = *(uint128_t *)local_218;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = local_338;
            v18 = v15 & v17;
            v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v20 = rsqrtps(v19);
            v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v_fmul32x4(v20, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
            v22 = v_fmul32x4(v15, v15);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v24 = v_fcmp_olt32x4(v11 & v17, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
            v25 = (uint32_t)v24;
            v26 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v18), v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v12);
            v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v16)), 0, 32) & v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v23)));
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            v34 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
            v35 = v_shuffle64x2(v33, v33, 1, 2);
            v36 = cosf(v32);
            v37 = sinf(v32);
            v38 = 1.0f - as_f32((uint32_t)v36);
            v39 = as_f32((uint32_t)v33) * v38;
            v40 = as_f32((uint32_t)v35) * as_f32((uint32_t)v37);
            v41 = as_f32((uint32_t)v34) * v39;
            v42 = as_f32((uint32_t)v35) * v39;
            v43 = as_f32((uint32_t)v35) * (as_f32((uint32_t)v34) * v38);
            v44 = as_f32((uint32_t)v34) * as_f32((uint32_t)v37);
            v45 = as_f32((uint32_t)v33) * as_f32((uint32_t)v37);
            v46 = local_348;
            v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(f32_fma(v38, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v36))), 0, 32), insert128(v35, as_u32(v40 + v41), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(v42 - v44), 0, 32), 0, 1, 4, 3);
            v48 = v_shuffle32x4(v_shuffle32x4(insert128(v34, as_u32(v41 - v40), 0, 32), insert128(v34, as_u32(f32_fma(v38, as_f32((uint32_t)v34) * as_f32((uint32_t)v34), as_f32((uint32_t)v36))), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(v43 + v45), 0, 32), 0, 1, 4, 3);
            v49 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(v42 + v44), 0, 32), insert128(v35, as_u32(v43 - v45), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(f32_fma(v38, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v36))), 0, 32), 0, 1, 4, 3);
            v50 = (uint32_t)v46;
            v51 = local_368;
            local_348 = v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v52 = (uint32_t)v51;
            v53 = local_358;
            v54 = (uint32_t)v53;
            v55 = v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v56 = v_fmuladd32x4(v49, v2, v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        } else {
            v55 = local_368;
            v56 = local_358;
        }
        v57 = local_328;
        v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_shuffle32x4(v55, local_368, 0, 1, 2, 7);
        v59 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58), v57));
        v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
        v61 = local_358;
        local_318 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
        local_358 = v_shuffle32x4(v56, v61, 0, 1, 2, 7);
    } else {
        local_318 = v5;
    }
    v62 = a1->f0x9c_32;
    v63 = (struct s_14028f4f0_32 *)sub_144e24670(v62);
    if (__builtin_expect(!!((~v63->f0x14_32 & 0x2001000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1435f39b0(a1, a3) != 0), 0)) {
            return;
        }
        v64 = a1->f0x9c_32;
    } else {
        v64 = v62;
    }
    v65 = (struct s_14028f4f0_33 *)sub_144fe39f0(v64);
    if (v65 == NULL) {
        v66 = (struct s_14028f4f0_35 *)sub_144ec2d10(v64);
        v67 = v66;
        v68 = 0.0f > *(float_u *)a2;
    } else {
        v69 = (struct s_14028f4f0_34 *)sub_14529f160(v65->f0x90_64);
        if ((v65->f0x5c8_8 & 1) != 0) {
            v70 = (struct s_14028f4f0_35 *)sub_144ec2d10(v64);
            v67 = v70;
        } else {
            if (__builtin_expect(!!(v69 == NULL), 1)) {
                v71 = (struct s_14028f4f0_35 *)sub_144ec2d10(v64);
                v67 = v71;
                v68 = 0.0f > *(float_u *)a2;
                goto L_b8;
            }
            v72 = v69->f0x140_32;
            v70 = (struct s_14028f4f0_35 *)sub_144ec2d10(v64);
            if (__builtin_expect(!!(!((v72 >> 10) & 1)), 1)) {
                v67 = v70;
                v68 = 0.0f > *(float_u *)a2;
                goto L_b8;
            }
            v67 = v70;
        }
        v68 = 1;
    }
L_b8:
    v73 = (uint32_t)a3;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    local_e8 = v74;
    local_f8 = *(uint128_t *)a2;
    sub_1402911d0(local_1b8, a1, &local_f8, &local_e8, v68);
    local_2a8 = *(uint128_t *)local_1b8;
    v75 = sub_1402910a0(v67);
    v76 = (struct s_14028f4f0_36 *)sub_145299c40(v67->f0x5c_32, v67->f0x60_64, 0x74d5e09100000000);
    local_328 = v74;
    if (v76 == NULL) {
        v77 = (uint32_t)v75;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    } else {
        v79 = sub_144ec2d90(v76->f0x0_32, v76->f0x4_32);
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1->f0x9c_32, a1->f0xfa_8,   &v80);
        v81 = (uint128_t)as_u32(as_f32((uint32_t)v80) * as_f32((uint32_t)v79));
        v78 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    }
    VCALL(a1, 140)(a1, local_108, &local_118);
    v82 = (uint32_t)v78;
    v83 = local_118;
    local_368 = v4;
    local_308 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_2e8 = u128(0x100000001, 0x100000001);
    v84 = (uint128_t)as_u32(as_f32((uint32_t)v78) * 0.63661975f);
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_ftosi_rtz32x4(v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v87 = v_sitof32x4(v86);
    v88 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v87, v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    local_2f8 = u128(0x200000002, 0x200000002);
    v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v86 & u128(0x100000001, 0x100000001);
    v93 = v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0);
    v94 = v_select32x4(v_eq32x4(v92, 0), v90, v91);
    v95 = v_select32x4(v_sub32x4(0, v92), v90, v91);
    v96 = *(uint128_t *)local_108;
    v97 = v_fmul32x4(v4, v_select32x4(v93, v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v98 = v_fmul32x4(v4, v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v99 = v_shuffle32x4(v98, v98, 1, 0, 7, 7);
    v100 = v_fadd32x4(v97, v99);
    v101 = *(uint32_u *)local_108;
    v102 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v83, v96));
    v103 = *(uint32_u *)&local_108[4];
    local_278 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v104 = *(uint32_u *)&local_108[8];
    local_268 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    local_258 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    sub_140291040(local_1b8, v78);
    v105 = *(uint128_t *)local_1b8;
    v106 = v_fsub32x4(v102, v96);
    v107 = local_2a8;
    local_298 = v102;
    local_2d8 = u128(0x8000000080000000, 0x8000000080000000);
    local_2c8 = v96;
    v108 = v_fmul32x4(v105, v106);
    v109 = v_fmul32x4(v106, v106);
    v110 = (uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v111 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v105);
    v112 = v_fsub32x4(v_fadd32x4(v96, v111), v102);
    v113 = v_fmul32x4(v112, v112);
    v114 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
    v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
    v116 = as_f32(rsqrtss(as_u32(v115)));
    v117 = f32_max_x86(as_f32((uint32_t)v114), as_f32((uint32_t)v107));
    v118 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v115) & as_u32(f32_fma(f32_fma(-0.5f, v116 * v116 * v115, 0.5f), v116, v116) * v115)) + v117;
    *(float_u *)local_2b8 = v117;
    v119 = (uint128_t)as_u32(f32_sqrt(f32_fma(v118, v118, -as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))))));
    v120 = v_fmuladd32x4(v105, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v111);
    v121 = v_fmul32x4(v120, v120);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = as_f32(rsqrtss((uint32_t)v122));
    v124 = local_348;
    v125 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v122)), 0, 32) & insert128(v122, as_u32(f32_fma(f32_fma(-0.5f, v123 * v123 * as_f32((uint32_t)v122), 0.5f), v123, v123) * as_f32((uint32_t)v122)), 0, 32);
    v126 = local_368;
    v127 = (uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(as_f32((uint32_t)v114) <= as_f32((uint32_t)v107)), 0, 32), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000));
    v128 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v99, v97), v100, 0, 4, 1, 5), v_shuffle32x4(v4, v100, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v127, v127, 0, 0, 0, 0));
    v129 = v_fsub32x4(v96, v83);
    v130 = local_358;
    v131 = v_fmul32x4(v128, local_328);
    v132 = (uint32_t)v129;
    local_288 = v128;
    v133 = v_fmuladd32x4(v130, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), local_368, v_fmul32x4(v124, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
    v134 = v_shuffle32x4(v_fadd32x4(v131, v133), 0, 0, 1, 6, 3);
    v135 = v_shuffle32x4(v133, 0, 0, 1, 6, 3);
    v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = rsqrtps(v138);
    v140 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v135);
    v141 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = rsqrtps(v143);
    v145 = v_fmuladd32x4(v_fneg32x4(v130), local_258, v_fneg32x4(v_fmuladd32x4(v126, local_268, v_fmul32x4(v124, local_278))));
    v146 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v143) & v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
    v147 = v_shuffle32x4(v140, v140, 1, 1, 3, 3);
    v148 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v140, 0)) & 7) == 7;
    if (v148) {
        v149 = local_2d8;
    } else {
        v150 = local_338;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v146, 0)) & 7) == 0) {
            v149 = local_2d8;
        } else {
            v149 = local_2d8;
            v151 = v_shuffle32x4(v_fmul32x4(v146, v140), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_shuffle32x4(v_fmul32x4(v146, v_shuffle32x4(v149 ^ v147, v140, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = rcpps(v153);
            v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v158 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156), v157);
            v159 = rcpps(v158);
            v160 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v158 & v150);
            v161 = v_select32x4(v160, v_fmuladd32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000)), v159, v_fneg32x4(v159)), v158);
            v162 = v_fmul32x4(v161, v161);
            v163 = v_fmul32x4(v162, v162);
            v164 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v163, v163), v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v162, v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v160 & ((v158 & v149) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v161)));
            v165 = v149 ^ v153;
            v166 = as_f32((uint32_t)v_select32x4(v_fcmp_oeq32x4(v165, v153), v_select32x4(v_fcmp_olt32x4(0, v157), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v153, v165), v_fadd32x4(v164, v_select32x4(v_fcmp_olt32x4(v157, 0), 0xc0490fdb, 0x40490fdb)), v164)));
            v167 = (uint128_t)as_u32(v166 * 0.63661975f);
            v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
            v169 = v_ftosi_rtz32x4(v_fadd32x4((v149 & v168) | local_308, v168));
            v170 = v_sitof32x4(v169);
            v171 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v170, v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v166), (uint128_t)as_u32(v166), 0, 0, 0, 0)));
            v172 = v_fmul32x4(v171, v171);
            v173 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v174 = local_2f8;
            v175 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
            v176 = v169 & local_2e8;
            v177 = v_select32x4(v_eq32x4(v176, 0), v175, v173);
            v178 = v_select32x4(v_sub32x4(0, v176), v175, v173);
            v179 = v_eq32x4(v174 & v169, 0);
            v180 = v_fmul32x4(v_select32x4(v179, v177, v177 ^ v149), v145);
            v181 = v_fmul32x4(v_select32x4(v_eq32x4(v174 & v_sub32x4(v169, v_eq32x4(v179, v179)), 0), v178, v149 ^ v178), v145);
            v182 = v_shuffle32x4(v181, v181, 1, 0, 7, 7);
            v183 = v_fadd32x4(v180, v182);
            v126 = local_368;
            v145 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v182, v180), v183, 0, 4, 1, 5), v_shuffle32x4(v145, v183, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    v184 = local_2c8;
    v185 = local_318;
    v186 = (uint32_t)v184;
    v187 = v_fmuladd32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), local_358, v_fmuladd32x4(v126, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), local_348, v185)));
    v188 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v189 = v_shuffle32x4(v187, v185, 0, 1, 2, 7);
    v190 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v188), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v188, v188);
    v191 = v_fround_rtz32x4(v_fmul32x4(v190, v189));
    v192 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v191));
    v193 = v_shuffle32x4(v_shuffle32x4(v187, v_fmuladd32x4(v_fneg32x4(v191), u128(0x4200000042000000, 0x4200000042000000), v189), 4, 5, 2, 3), v_add16x8(v185, v_shuffle32x4(v192, v192, 0, 0, 0, 0)), 0, 1, 2, 7);
    local_228 = v193;
    v194 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v145, v193), v131), local_228, 0, 1, 2, 7);
    local_368 = v190;
    v195 = v_fround_rtz32x4(v_fmul32x4(v190, v194));
    v196 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v195));
    v197 = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v_fneg32x4(v195), u128(0x4200000042000000, 0x4200000042000000), v194), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v194), 0, 1, 2, 7);
    if (v148) {
        v198 = 0.0f;
        v199 = local_338;
    } else {
        v199 = local_338;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v146, 0)) & 7) == 0) {
            v198 = 0.0f;
        } else {
            v200 = v_shuffle32x4(v_fmul32x4(v146, v140), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_shuffle32x4(v_fmul32x4(v146, v_shuffle32x4(v149 ^ v147, v140, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
            v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
            v204 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v206 = rcpps(v204);
            v207 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v205);
            v208 = rcpps(v207);
            v209 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199 & v207);
            v210 = as_f32((uint32_t)v_select32x4(v209, v_fmuladd32x4(v_fmuladd32x4(v207, v208, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208)), v207));
            v211 = v210 * v210;
            v212 = v211 * v211;
            v213 = f32_fma(v212 * v212 * v210, f32_fma(v211, f32_fma(v211, f32_fma(v211, f32_fma(v211, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v211 * v210, f32_fma(v211, f32_fma(v211, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v209 & (((uint32_t)v149 & (uint32_t)v207) | 0x3fc90fdb)) + v210));
            v198 = as_f32((uint32_t)v_select32x4(insert128(v204, (uint32_t)-(int32_t)(as_f32((uint32_t)v204) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v205)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v204, (uint32_t)-(int32_t)(as_f32((uint32_t)v204) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v213 + as_f32((uint32_t)v_select32x4(insert128(v205, (uint32_t)-(int32_t)(as_f32((uint32_t)v205) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v213), 0, 32))));
        }
    }
    v214 = local_2f8;
    v215 = (uint128_t)as_u32(v198 * 0.63661975f);
    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
    v217 = v_ftosi_rtz32x4(v_fadd32x4(v216, (v149 & v216) | local_308));
    v218 = v_sitof32x4(v217);
    v219 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v218, v_fmuladd32x4(v218, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v198), (uint128_t)as_u32(v198), 0, 0, 0, 0)));
    v220 = v_fmul32x4(v219, v219);
    v221 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v222 = v217 & local_2e8;
    v223 = v_fmuladd32x4(v_fmul32x4(v220, v219), v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v219);
    v224 = v_eq32x4(v214 & v217, 0);
    v225 = v_select32x4(v_eq32x4(v222, 0), v223, v221);
    v226 = v_select32x4(v_sub32x4(0, v222), v223, v221);
    v227 = v_select32x4(v224, v225, v149 ^ v225);
    v228 = v_select32x4(v_eq32x4(v214 & v_sub32x4(v217, v_eq32x4(v224, v224)), 0), v226, v149 ^ v226);
    *(uint128_t *)&local_218[32] = local_358;
    v229 = local_348;
    *(uint128_t *)local_218 = v_fmuladd32x4(v126, v227, v_fmul32x4(v228, v229));
    *(uint128_t *)&local_218[16] = v_fmuladd32x4(v_fneg32x4(v229), v227, v_fmul32x4(v126, v228));
    v230 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v_shuffle64x2(v230, v230, 1, 3), 0x4200000042000000, v197);
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_1b8);
    v231 = *(uint32_u *)&local_1b8[20];
    v232 = *(v256_u *)local_218;
    v233 = *(v256_u *)&local_218[32];
    *(uint64_u *)local_1b8 = v63->f0x700_64;
    *(ptr_u *)&local_1b8[8] = (void *)v63 + 8480;
    *(v256_u *)&local_1b8[16] = v232;
    *(v256_u *)&local_1b8[48] = v233;
    *(uint128_t *)&local_1b8[80] = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_14515db60(a1, local_1b8) == 0), 0)) {
        return;
    }
    v234 = local_328;
    local_1d8 = v234;
    sub_140291100(&local_1c8, local_1b8, &local_1d8);
    v235 = local_1c8;
    v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    if (1e-6f >= *(float_u *)local_2b8 && 1e-6f >= as_f32((uint32_t)v238)) {
        return;
    }
    local_358 = v235;
    local_238 = v197;
    v239 = *(uint128_t *)&local_1b8[96];
    local_318 = v_shuffle32x4(v_fmuladd32x4(v235, v234, v197), local_238, 0, 1, 2, 7);
    v240 = *(uint32_u *)&local_1b8[100];
    *(uint128_t *)local_2b8 = v238;
    v241 = v_shuffle32x4(v_shuffle32x4(0, v239, 4, 1, 2, 3), v_shuffle32x4(v240, v240, 0, 0, 0, 0), 0, 4, 1, 5);
    v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
    v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
    v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
    v245 = rsqrtps(v244);
    v246 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v241, v239), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245)), 0, 0, 1, 2, 7);
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v249 = v_fmul32x4(v248, v248);
    v250 = v199 & v248;
    v251 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v250);
    v252 = v_fmuladd32x4(v_fmul32x4(v249, v249), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v253 = rsqrtps(v251);
    v254 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v251) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v251);
    v255 = v_select32x4(v248, v_fmuladd32x4(v_fneg32x4(v252), v254, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v252, v254));
    v256 = v_shuffle32x4(v_fmul32x4(v239, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
    local_2c8 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))), v255, v149 ^ v255);
    v258 = *(uint128_t *)v3;
    v259 = v_fmul32x4(v258, v258);
    v260 = (uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
    v261 = v_shuffle32x4(v260, v260, 0, 0, 0, 0);
    v262 = rsqrtps(v261);
    v263 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v261) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262), v261);
    v264 = a1->f0x58_32;
    v265 = v_shuffle32x4(v264, v264, 0, 0, 0, 0);
    v266 = v263 ^ v149;
    v267 = v_fcmp_olt32x4(*(uint128_t *)v6, 0);
    v268 = v_select32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), v266, v263);
    v269 = rcpps(v268);
    v270 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v268, v269, u128(0xbf800000bf800000, 0xbf800000bf800000))), v269, v269), v265);
    v271 = rcpps(v270);
    v272 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v270 & v199);
    v273 = v_select32x4(v272, v_fmuladd32x4(v_fmuladd32x4(v270, v271, u128(0xbf800000bf800000, 0xbf800000bf800000)), v271, v_fneg32x4(v271)), v270);
    v274 = v_fmul32x4(v273, v273);
    v275 = v_fmul32x4(v274, v274);
    v276 = local_2a8;
    v277 = v_fmuladd32x4(v_fmul32x4(v273, v_fmul32x4(v275, v275)), v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v273, v274), v_fmuladd32x4(v274, v_fmuladd32x4(v274, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v272 & ((v149 & v270) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v273)));
    v278 = *(uint128_t *)&local_1b8[112];
    v279 = *(uint128_t *)local_2b8;
    v280 = local_318;
    v281 = (uint32_t)v_fcmp_olt32x4(0x40200000, v279) & (uint32_t)v_fcmp_olt32x4(insert128(v276, as_u32(as_f32((uint32_t)v276) * as_f32((uint32_t)v276)), 0, 32), v279);
    v282 = v_fround_rtz32x4(v_fmul32x4(v280, local_368));
    v283 = (uint32_t)v_select32x4(v_fcmp_oeq32x4(v263, v266), v_select32x4(v_fcmp_olt32x4(0, v265), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v268, v268 ^ v149), v_fadd32x4(v277, v_select32x4(v_fcmp_olt32x4(v265, 0), 0xc0490fdb, 0x40490fdb)), v277));
    v284 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v282));
    v285 = v_fsub32x4(local_2c8, v_shuffle32x4(v283, v283, 0, 0, 0, 0));
    v286 = v_fmul32x4(v_fmul32x4(v234, u128(0x4040000040400000, 0x4040000040400000)), v285);
    if ((v_fcmp_uge32x4(v285 & v199, v286 & v199) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v285 = v286;
    }
    v287 = local_348;
    v288 = v_shuffle32x4(v_fmul32x4(v239, v287), 0, 0, 1, 2, 7);
    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
    v290 = v_fmuladd32x4(v_fneg32x4(v239), v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)), v287);
    v291 = v_shuffle32x4(v_fmul32x4(v290, v290), 0, 0, 1, 2, 7);
    v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
    v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
    v294 = rsqrtps(v293);
    v295 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v294, v294), v293), u128(0x3f0000003f000000, 0x3f0000003f000000)), v294, v294), v290);
    v296 = v_shuffle32x4(v_fmul32x4(v295, v278), 0, 0, 1, 2, 7);
    v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
    v298 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v278, v278, 2, 0, 5, 7)), v_shuffle32x4(v295, v295, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v295, v295, 2, 0, 5, 7), v_shuffle32x4(v278, v278, 1, 2, 4, 7))), v239), 0, 0, 1, 2, 7);
    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
    v300 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v301 = v300 & local_338;
    v302 = v_fmul32x4(v300, v300);
    v303 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v301);
    v304 = v_fmuladd32x4(v_fmul32x4(v302, v302), v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v305 = rsqrtps(v303);
    v306 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v303) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305), v303);
    v307 = v_select32x4(v300, v_fmuladd32x4(v_fneg32x4(v304), v306, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v306, v304));
    v308 = v_shuffle32x4(v_shuffle32x4(v280, v_fmuladd32x4(v282, u128(0xc2000000c2000000, 0xc2000000c2000000), v280), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v280), 0, 1, 2, 7);
    v309 = v_shuffle32x4(v285, v_fmul32x4(v234, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7)), 0), v307, v149 ^ v307)), 0, 4, -1, -1);
    v310 = v_fmul32x4(v309, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v311 = v149 & v310;
    v312 = v281 & 1;
    if (!(v312 != 0)) {
        v324 = local_2f8;
        v325 = v_fadd32x4(v310, v311 | local_308);
        v326 = v_ftosi_rtz32x4(v325);
        v327 = v_sitof32x4(v326);
        v328 = v_sub32x4(v326, v_eq32x4(v325, v325)) & v324;
        local_348 = v328;
        v329 = v_fmuladd32x4(v327, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v327, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v309));
        v330 = v_fmul32x4(v329, v329);
        v318 = v_fmuladd32x4(v330, v_fmuladd32x4(v330, v_fmuladd32x4(v330, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v320 = v_fmuladd32x4(v_fmul32x4(v330, v329), v_fmuladd32x4(v330, v_fmuladd32x4(v330, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v329);
        v319 = v326 & local_2e8;
        v331 = v_select32x4(v_eq32x4(v319, 0), v320, v318);
        v321 = v_select32x4(v_sub32x4(0, v319), v320, v318);
        v322 = v324 & v326;
        v332 = v_select32x4(v_eq32x4(v322, 0), v331, v149 ^ v331);
        v333 = v149 ^ v321;
        v334 = v_select32x4(v_eq32x4(v328, 0), v321, v333);
        v335 = v149 ^ v332;
        local_338 = v333;
        v336 = v_shuffle32x4(v334, v332, 2, 6, 3, 7);
        v337 = (uint32_t)v334;
        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
        v339 = v_shuffle32x4(v_shuffle32x4(v335, v334, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v340 = (uint32_t)v332;
        v341 = v_shuffle32x4(v340, v340, 0, 0, 0, 0);
        v342 = v_fmul32x4(v336, v_shuffle32x4(v332, v334, 1, 1, 5, 4));
        v343 = v_fsub32x4(local_298, *(uint128_u *)&local_1b8[128]);
        local_248 = v308;
        v344 = (uint32_t)v343;
        v323 = v_fadd32x4(v343, v_fmuladd32x4(v_fmuladd32x4(v341, v339, v_fneg32x4(v_fmul32x4(v342, v338))), v_shuffle32x4(v343, v343, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v339, v338, v_fmul32x4(v342, v341)), v_shuffle32x4(v343, v343, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v336), v_shuffle32x4(v334, v335, 1, 1, 5, 4))))));
        v345 = v_shuffle32x4(v_fadd32x4(v323, v308), local_248, 0, 1, 2, 7);
        v346 = v_fround_rtz32x4(v_fmul32x4(v345, local_368));
        v347 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v346));
        v308 = v_shuffle32x4(v_shuffle32x4(v345, v_fmuladd32x4(v346, u128(0xc2000000c2000000, 0xc2000000c2000000), v345), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v347, v347, 0, 0, 0, 0), v345), 0, 1, 2, 7);
    } else {
        v313 = local_2f8;
        v314 = v_ftosi_rtz32x4(v_fadd32x4(v310, v311 | local_308));
        v315 = v_sitof32x4(v314);
        v316 = v_fmuladd32x4(v315, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v315, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v309));
        v317 = v_fmul32x4(v316, v316);
        v318 = v_fmuladd32x4(v317, v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v319 = v314 & local_2e8;
        local_348 = v313 & v_sub32x4(v314, u128(0xffffffffffffffff, 0xffffffffffffffff));
        v320 = v_fmuladd32x4(v_fmul32x4(v317, v316), v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v316);
        v321 = v_select32x4(v_sub32x4(0, v319), v320, v318);
        local_338 = v149 ^ v321;
        v322 = v313 & v314;
        v323 = 0;
    }
    v348 = v_select32x4(v_eq32x4(v319, 0), v320, v318);
    v349 = *(uint128_t *)&local_218[16];
    v350 = v_select32x4(v_eq32x4(local_348, 0), v321, local_338);
    v351 = v_select32x4(v_eq32x4(v322, 0), v348, v348 ^ v149);
    v352 = v351 ^ v149;
    v353 = v_shuffle32x4(v350, v351, 2, 6, 3, 7);
    v354 = v_shuffle32x4(v_shuffle32x4(v352, v350, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v355 = (uint32_t)v351;
    v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
    v357 = (uint32_t)v350;
    v358 = v_shuffle32x4(v357, v357, 0, 0, 0, 0);
    v359 = v_fmul32x4(v353, v_shuffle32x4(v351, v350, 1, 1, 5, 4));
    v360 = v_fmul32x4(v353, v_shuffle32x4(v350, v352, 1, 1, 5, 4));
    v361 = v_fmuladd32x4(v354, v358, v_fmul32x4(v359, v356));
    v362 = v_fmuladd32x4(v_fneg32x4(v356), v354, v_fmul32x4(v359, v358));
    v363 = *(uint128_t *)local_218;
    v364 = (uint32_t)v360;
    v365 = (uint32_t)v361;
    v366 = (uint32_t)v362;
    v367 = *(uint128_t *)&local_218[32];
    v368 = local_328;
    v369 = v_fadd32x4(local_358, local_288);
    *(uint128_t *)local_218 = v_fmuladd32x4(v367, v_shuffle32x4(v360, v360, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v360, v360, 1, 1, 5, 5), v_fmul32x4(v363, v_shuffle32x4(v364, v364, 0, 0, 0, 0))));
    *(uint128_t *)&local_218[16] = v_fmuladd32x4(v367, v_shuffle32x4(v361, v361, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v361, v361, 1, 1, 5, 5), v_fmul32x4(v363, v_shuffle32x4(v365, v365, 0, 0, 0, 0))));
    *(uint128_t *)&local_218[32] = v_fmuladd32x4(v367, v_shuffle32x4(v362, v362, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v362, v362, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v366, v366, 0, 0, 0, 0), v363)));
    v370 = rcpps(v368);
    v371 = v_fmuladd32x4(v323, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v370, v368, u128(0xbf800000bf800000, 0xbf800000bf800000))), v370, v370), v369);
    v372 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v308, v308, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v_shuffle64x2(v372, v372, 1, 3), 0x4200000042000000, v308);
    v373 = v_shuffle32x4(v_fmul32x4(v371, v371), 0, 0, 1, 2, 7);
    v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
    v375 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7)));
    v376 = as_f32(rsqrtss(as_u32(v375)));
    sub_14515d3b0(a1, local_218, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v375), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v376 * v376 * v375, -0.5f, 0.5f), v376, v376) * v375), 0, 32))) + 2.0f, v312);
    return;
}

void sub_140291040(void *a1, uint128_t a2)
{
    uint128_t v1, v2;

    v1 = cosf(a2);
    v2 = as_u128(sinf(a2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, v1, 0, 4, -1, -1), v2, 0, 1, -1, 4);
    return;
}

float sub_1402910a0(struct s_1402910a0_0 *a1)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_30[8];

    sub_144ec2da0(a1, local_30, 0x2f9d356200000000);
    v1 = sub_144ec2d90(*(uint32_u *)local_30, *(uint32_u *)&local_30[4]);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v2 + 156), *(uint8_t *)(v2 + 250),   &v3);
    return as_f32((uint32_t)v3) * as_f32((uint32_t)v1);
}

void sub_140291100(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)(a2 + 96);
    v2 = *(uint128_t *)(a2 + 112);
    v3 = *(uint128_t *)a3;
    v4 = rcpps(v3);
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 128)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmin_x86_32x4(v_fmul32x4(v8, u128(0x40e0000040e00000, 0x40e0000040e00000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x420c0000420c0000, 0x420c0000420c0000)));
    *(uint128_t *)a1 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v8), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v5);
    return;
}

void sub_1402911d0(void *a1, struct s_1402911d0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    sub_144faf080(a2, &local_68, 0);
    VCALL(a2, 142)(a2, &local_78, v2);
    v3 = v_shuffle32x4(v_fmul32x4(local_78, local_68), 0, 0, 1, 2, 7);
    v4 = *(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a1 = v4;
    v7 = sub_14028e4a0(sub_144eb3750(a2->f0x9c_32), a2, 0);
    v8 = *(uint128_t *)a4;
    v9 = (uint32_t)v7;
    v10 = v_fsub32x4(v4, v6);
    v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    if (a2->f0xfa_8 == 1) {
        v12 = u128(0xc0400000c0400000, 0xc0400000c0400000);
    } else {
        v12 = u128(0xc1700000c1700000, 0xc1700000c1700000);
    }
    v13 = v_fmul32x4(v12, v8);
    if ((v_fcmp_uge32x4(v11, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v10, v13)) == 0) {
        v4 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v10, v13), v11), v6);
        *(uint128_t *)a1 = v4;
    }
    v14 = (uint32_t)sub_14515d750(a2, 0);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v15, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v_fcmp_une32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)a1 = v15;
        v4 = v15;
    }
    if (v1 != 0) {
        *(uint128_t *)a1 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}
