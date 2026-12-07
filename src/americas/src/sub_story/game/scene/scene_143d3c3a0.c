#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d3c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_1414372d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b960.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/frontend/frontend_141a75290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e237d0.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/peds/peds_1453a49b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458cffc0.h"

void sub_143d3c3a0(struct s_143d3c3a0_0 *a1)
{
    uint64_t rbx;
    void *v1, *v11, *v26, *v53, *v55, *v103, *v171, *v216;
    struct s_143d3c3a0_33 *v2;
    uint64_t v3, v6, v14, v23, v31, v99, v138, v151, v190, v211, v214, v217, v219, v221, v227;
    struct s_143d3c3a0_36 *v4;
    struct s_143d3c3a0_37 *v5;
    float v7, v28, v32, v34, v38, v39, v41, v42, v43, v44, v45, v126, v127, v129, v133, v134, v144, v145,
        v146, v149, v150, v168, v169, v170, v186, v187, v188, v194, v195, v199, v200, v210, v213, v215,
        v218, v220, v226, v228, v232, v233, v234;
    uint8_t v8, v13, v15, v37, v47, v95, v196;
    uint32_t v9, v10, v17, v25, v36, v46, v48, v52, v93, v135, v136, v137, v148, v189, v204, v205, v206,
        v237;
    struct s_143d3c3a0_38 *v12;
    bool v16, v35, v147;
    uint128_t v18, v20, v21, v24, v27, v29, v30, v33, v40, v49, v50, v51, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v96, v97, v98, v100, v101,
        v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v128, v130, v131, v132, v139, v140, v141, v142, v143,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v191, v192,
        v193, v197, v198, v201, v202, v225, v235;
    int32_t v19, v208, v209, v224;
    struct s_143d3c3a0_39 *v22;
    struct s_143d3c3a0_41 *v203;
    struct s_143d3c3a0_42 *v207;
    struct s_143d3c3a0_43 *v212;
    struct s_143d3c3a0_45 *v222;
    struct s_143d3c3a0_46 *v223;
    struct s_143d3c3a0_47 *v229;
    struct s_143d3c3a0_49 *v230, *v231;
    struct s_144ec2da0_0 *v236;
    struct s_1414372d0_0 *v238;
    uint8_t local_271;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[48];
    uint8_t local_238[160];
    uint8_t local_198[44];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144ec8b40();
    v2 = (struct s_143d3c3a0_33 *)sub_144ec8b50();
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(*(uint64_u *)(v1 + 32) + 592) == 0) {
        if ((*(uint8_t *)(v1 + 238) & 0x20) == 0 && *(uint8_t *)(v1 + 250) == 0) {
            if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0x4ce02008) == 0) {
                if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc44a10d7) == 0) {
                    if (*(uint32_u *)(sub_145047900() + 152) != 2) {
                        v4 = (struct s_143d3c3a0_36 *)sub_145047900();
                        if (*(uint8_t *)(v4->f0xdc_8 != 0 ? (uint64_t)v4 + 219 : (uint64_t)v4 + 230) == 0) {
                            v5 = *(ptr_u *)&g_14a02d008;
                            v6 = sub_14147b960(v5, 0xb1a44b74);
                            v3 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v5->f0x8_64 + ((uint64_t)(uint32_t)v6 << 3) + 4) != 0);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x10_32 == 0) {
        if ((uint8_t)v3 == 0) {
            return;
        }
        sub_1458cffc0(a1);
    } else {
        if ((uint8_t)v3 != 0) goto L_b12;
        sub_141a752f0(a1);
    }
    if (a1->f0x10_32 == 0) {
        return;
    }
L_b12:
    v7 = a1->f0x14_f32;
    a1->f0x14_32 = 0xbf800000;
    *(v256_u *)&local_198[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    v8 = *(uint8_t *)(v1 + 250);
    v9 = (uint64_t)v8 - 9;
    v10 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 > 2);
    if (v8 > 11) {
        v10 = 0;
    } else if (!(((uint32_t)3680 >> ((uint32_t)v8 & 0x1f)) & 1)) {
        if (v8 != 1) {
            v10 = 0;
        } else {
            v10 = (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = v1 + 156;
    v12 = (struct s_143d3c3a0_38 *)sub_1450572a0(*(uint32_u *)v11);
    if (v12 == NULL) {
        v13 = v9;
    } else {
        v14 = sub_140838160(v12->f0xec_32, v12->f0xf0_64);
        v15 = v12->f0x10_32;
        v16 = (v15 & 4) == 0;
        if (v16) {
            v17 = 0;
        } else {
            v17 = 0x3f800000;
        }
        *(ptr_u *)&local_268[40] = a1;
        local_26c = v9;
        local_270 = v10;
        local_271 = v14;
        if ((uint8_t)v14 != 0) {
            v17 = 0xbf800000;
        }
        *(uint32_u *)local_238 = v17;
        *(ptr_u *)local_268 = &local_168;
        *(ptr_u *)&local_268[8] = (void *)sub_141f703c0;
        *(ptr_u *)&local_268[16] = (void *)sub_140004380;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        v18 = sub_14506ccf0(v12, local_268);
        *(ptr_u *)local_268 = &local_168;
        *(uint32_u *)&local_238[4] = v18;
        *(ptr_u *)&local_268[8] = (void *)sub_142e237d0;
        *(ptr_u *)&local_268[16] = (void *)sub_140004380;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        *(uint32_u *)&local_238[8] = (uint32_t)sub_14506ccf0(v12, local_268);
        v19 = v12->f0xec_32;
        if (v19 < 1) {
            v20 = 0;
            v21 = 0;
        } else {
            v22 = (struct s_143d3c3a0_39 *)v12->f0xf0_64;
            if (v22 == NULL) {
                v20 = 0;
                v21 = 0;
            } else {
                v21 = 0;
                v23 = v19;
                v20 = 0;
                do {
                    *(uint128_u *)&local_268[9] = 0;
                    *(uint128_t *)local_268 = 0;
                    sub_145199350(v22, local_268);
                    v24 = v22->f0xd8_64;
                    v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + *(float_u *)&local_268[20]), 0, 32);
                    v20 = v_fadd32x4(v20, v_shuffle32x4(v24, v24, 1, 0, 6, 7));
                    v22 = (void *)v22 + 288;
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
        }
        v25 = v12->f0xc4_32;
        v26 = (void *)v12->f0xc8_64;
        v27 = sub_14004a6b0(v25, v26);
        *(uint32_u *)&local_238[12] = v27;
        v28 = as_f32((uint32_t)sub_144e686a0(v25, v26));
        *(float_u *)&local_238[16] = v28;
        *(ptr_u *)local_268 = &local_168;
        *(ptr_u *)&local_268[8] = (void *)sub_143cfd7a0;
        *(ptr_u *)&local_268[16] = (void *)sub_140004380;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        v29 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v28) & insert128(v27, as_u32(as_f32((uint32_t)v27) / v28), 0, 32);
        *(uint32_u *)&local_238[20] = v29;
        v30 = ((float (*)(FD_ANYARGS))sub_14506ccf0)(v12, local_268,   &v31);
        v32 = as_f32((uint32_t)v29) * as_f32((uint32_t)v29) * 1250.0f;
        v33 = insert128(v29, as_u32(v32), 0, 32);
        v34 = f32_round_trunc(as_f32((uint32_t)v30));
        *(float_u *)&local_238[24] = v34;
        v35 = (v15 & 8) != 0;
        if (!v35) {
            v32 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.2f), 0, 32), v33, u128(0x4248000042480000, 0x4248000042480000)));
        }
        *(float_u *)&local_238[28] = v32;
        *(uint64_u *)&local_238[32] = v20;
        a1 = *(ptr_u *)&local_268[40];
        v13 = local_26c;
        v36 = local_270;
        v37 = local_271;
        v38 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v39 = v34 * 1.2500001f;
        v40 = insert128(v30, as_u32(v39), 0, 32);
        v41 = as_f32((uint32_t)-(int32_t)(0.0f < v38) & as_u32(as_f32((uint32_t)v20) / v38));
        *(float_u *)&local_238[40] = v41;
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), v40));
        v43 = v39 - v42;
        a1->f0x14_f32 = v42;
        if (!(f32_max_x86(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32), insert128(0x3fa00001, as_u32(f32_fma(-v34, 1.2500001f, -0.0f)), 0, 32), v40))), f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43))) {
            v44 = *(float_u *)&g_14abbef4c * 0.16666667f;
            if (!(v39 > v42)) {
                v42 = f32_max_x86(v42 - v44, v39);
            } else {
                v42 = f32_min_x86(v44 + v42, v39);
            }
            a1->f0x14_f32 = v42;
        }
        *(float_u *)&local_238[44] = v42;
        if (((v38 > 0.0f) & (uint8_t)v36) != 1) {
            v45 = f32_fma(as_f32((uint32_t)v18), 0.575f, 1.0f - v42);
            v46 = (uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(0.6f, v45));
        } else if (v35) {
            v46 = 0;
        } else {
            v46 = (uint32_t)~(int32_t)-(int32_t)(v41 < 0.5f) & as_u32(f32_fma(-v42, 100.0f, 100.0f));
        }
        v47 = v16 | v37;
        *(uint32_u *)&local_238[48] = v46;
        if ((uint8_t)v36 != 0) {
            v48 = 0x4179999a;
        } else {
            v48 = 0x4169999a;
        }
        *(uint32_u *)&local_238[52] = v48;
        v49 = insert128(insert128((uint128_t)(uint32_t)((v31 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v21))), (uint8_t)(as_f32((uint32_t)v21) > 0.0f), 32, 8), v47, 64, 8);
        v50 = v_select32x4(v_shl32x4(v_shuffle32x4(v49, v49, 0, 1, 2, 2), 31), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v21, as_u32(as_f32((uint32_t)v21) + 1.0f), 0, 32), v21, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), 0x414b3333, 0, 1, 2, 4), u128(0x416000003f000000, 0x3f800000));
        v51 = insert128(v_fcmp_olt32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint32_t)v37, 64, 32);
        *(uint128_u *)&local_238[56] = v_select32x4(v_shl32x4(v_shuffle32x4(v51, v51, 0, 1, 2, 2), 31), 0x3f8000003f800000, v50);
        v10 = v36;
    }
    if (((v13 < 3) | (uint8_t)v10) == 0) {
        v52 = *(uint32_u *)v11;
    } else {
        v53 = v1 + 96;
        v54 = *(uint128_t *)v53;
        v55 = v1 + 80;
        v56 = *(uint128_t *)v55;
        v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60);
        v62 = v_fmul32x4(v61, v54);
        v63 = v_fmuladd32x4(v_fneg32x4(v54), v61, u128(0x8000000080000000, 0x8000000080000000));
        v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v66 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v64, v_shuffle32x4(v56, v56, 1, 2, 4, 7)));
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
        v72 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v65));
        v73 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
        v74 = rcpps(v73);
        v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74);
        v76 = v_shuffle32x4(v72, v71, 2, 0, 6, 4);
        v77 = v_fmuladd32x4(v_fneg32x4(v72), v72, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v78 = rsqrtps(v77);
        v79 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v80 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v79), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v79));
        v81 = v_select32x4(v80, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v75, v_shuffle32x4(v71, v71, 1, 1, 5, 5)));
        v82 = v_select32x4(v80, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77), v62, 1, 3), v72, 0, 2, 5, 4), v_fmul32x4(v75, v_shuffle32x4(v63, v63, 1, 1, 5, 5)));
        v83 = rcpps(v82);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v81);
        v85 = rcpps(v84);
        v86 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v87 = v_select32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85)), v84);
        v88 = v_fmul32x4(v87, v87);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86 & ((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v87)));
        v91 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        v92 = v80 & v_select32x4(v_fcmp_oeq32x4(v82, v91), v_select32x4(v_fcmp_olt32x4(0, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v82, v91), v_fadd32x4(v90, v_select32x4(v_fcmp_olt32x4(v81, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v90));
        *(uint32_u *)&local_238[104] = v_shuffle32x4(v92, v92, 2, 3, 4, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((uint8_t)v10 == 0) {
            v93 = *(uint32_u *)v11;
            if (v13 > 2) {
                v52 = v93;
            } else {
                if ((uint8_t)sub_144e67180(v93) == 0) {
                    v94 = 0;
                } else {
                    v95 = *(uint8_t *)(v1 + 48);
                    if ((uint8_t)sub_144dd12a0(v95, v93, local_268) == 0) {
                        v94 = 0;
                    } else {
                        v94 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v95 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_268 << 4));
                    }
                    VCALL(v1, 142)(v1, local_268, 0, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
                    v96 = *(uint128_t *)local_268;
                    v97 = v_shuffle32x4(v_fmul32x4(v96, v94), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    *(uint32_u *)&local_198[12] = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v99 = sub_144dd1230(*(uint32_u *)v11);
                    if (v99 != 0) {
                        v100 = *(uint128_t *)(v99 + 80);
                        local_128 = *(uint128_t *)(v99 + 176);
                        local_118 = v100;
                        sub_1453a49b0(&local_118, &local_128, &local_168);
                        v101 = v_shuffle32x4(v_fmul32x4(v96, v_fsub32x4(v94, local_168)), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        *(uint32_u *)&local_198[16] = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    }
                }
                v103 = v1 + 112;
                local_138 = *(uint128_t *)v103;
                sub_144dc3790(&local_138, local_108);
                sub_144fe4760(local_268, local_108, 7);
                v104 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
                *(uint32_u *)&local_268[8] = 0;
                v105 = *(uint128_t *)local_268;
                v106 = v_fmul32x4(v104, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v107 = (v106 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v108 = v_ftosi_rtz32x4(v_fadd32x4(v106, v107));
                v109 = v_sitof32x4(v108);
                v110 = v_fmuladd32x4(v109, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v109, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v104));
                v111 = v_fmul32x4(v110, v110);
                v112 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
                v113 = v108 & u128(0x100000001, 0x100000001);
                v114 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v115 = v_select32x4(v_eq32x4(v113, 0), v112, v114);
                v116 = v_select32x4(v_sub32x4(0, v113), v112, v114);
                v117 = v_fmul32x4(v_select32x4(v_eq32x4(v108 & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), v105);
                v118 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v108, v_eq32x4(v107, v107)) & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), v105);
                v119 = v_shuffle32x4(v118, v118, 1, 0, 7, 7);
                v120 = v_fsub32x4(v119, v117);
                v121 = v_fadd32x4(v117, v119);
                v122 = v_shuffle32x4(v_shuffle32x4(v120, v121, 0, 4, 1, 5), v_shuffle32x4(v105, v121, 2, 1, 5, 7), 2, 1, 4, 6);
                v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = as_f32(rsqrtss((uint32_t)v125));
                v127 = f32_fma(f32_fma(-0.5f, v126 * v126 * as_f32((uint32_t)v125), 0.5f), v126, v126) * as_f32((uint32_t)v125);
                v128 = insert128(v125, as_u32(v127), 0, 32);
                v129 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v125)) & as_u32(v127));
                *(float_u *)&local_198[20] = v129;
                if (!(v129 > 0.0f)) {
                    v130 = v_fsub32x4(v122, v94);
                    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
                    v134 = as_f32(rsqrtss(as_u32(v133)));
                    v135 = 0;
                    v136 = (uint32_t)-(int32_t)(1.1754944e-38f <= v133) & as_u32(f32_fma(f32_fma(v134 * v134 * v133, -0.5f, 0.5f), v134, v134) * v133);
                    v137 = 0;
                } else {
                    v138 = *(uint64_u *)atan2f;
                    v139 = ((fn_t)v138)(v_shuffle32x4(v120, v120, 1, 1, 3, 3), v121, v120, v128);
                    v140 = v_fsub32x4(v122, v94);
                    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = as_f32(rsqrtss((uint32_t)v143));
                    v145 = v144 * v144 * as_f32((uint32_t)v143);
                    v146 = f32_fma(f32_fma(v145, -0.5f, 0.5f), v144, v144) * as_f32((uint32_t)v143);
                    v147 = 1.1754944e-38f <= as_f32((uint32_t)v143);
                    v137 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v138))(v140, v_shuffle32x4(v140, v140, 1, 1, 3, 3), insert128(0xbf000000, as_u32(v146), 0, 32), insert128(v143, as_u32(v145), 0, 32));
                    v135 = v139;
                    v136 = (uint32_t)-(int32_t)v147 & as_u32(v146);
                }
                *(uint32_u *)&local_198[24] = v135;
                *(uint32_u *)&local_198[28] = v136;
                *(uint32_u *)&local_198[32] = v137;
                v148 = *(uint32_u *)v11;
                if (sub_144dd0a10(v148) == 0) {
                    v52 = v148;
                } else {
                    local_148 = *(uint128_t *)v103;
                    v149 = as_f32((uint32_t)sub_143830790(&local_148, v148));
                    *(float_u *)&local_198[36] = v149;
                    v150 = v149 * 10065.061f;
                    v151 = (uint64_t)&local_198[40];
                    v52 = v148;
                    *(float_u *)v151 = v150;
                }
            }
        } else {
            v152 = *(uint128_t *)v55;
            v153 = v_fmul32x4(v152, v152);
            v154 = v_fcmp_olt32x4(*(uint128_t *)v53, 0);
            v155 = v_shuffle32x4(v154, v154, 2, 2, 6, 6);
            v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
            v158 = rsqrtps(v157);
            v159 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v157) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v157);
            v160 = v_select32x4(v155, v159 ^ u128(0x8000000080000000, 0x8000000080000000), v159);
            v161 = *(uint32_u *)(v1 + 88);
            v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
            v163 = rcpps(v160);
            v164 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v162);
            v165 = rcpps(v164);
            v166 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v167 = v_select32x4(v166, v_fmuladd32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165)), v164);
            v168 = as_f32((uint32_t)v167) * as_f32((uint32_t)v167);
            v169 = v168 * v168;
            v170 = f32_fma(f32_fma(v168, f32_fma(v168, f32_fma(v168, f32_fma(v168, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v169 * v169 * as_f32((uint32_t)v167), f32_fma(f32_fma(v168, f32_fma(v168, -0.142089f, 0.19993551f), -0.33333147f), v168 * as_f32((uint32_t)v167), as_f32((uint32_t)v166 & (((uint32_t)v164 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v167)));
            v171 = v1 + 64;
            v172 = *(uint128_t *)v171;
            v173 = v_fmul32x4(v172, v172);
            v174 = (uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
            v176 = rsqrtps(v175);
            v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v175) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175);
            v178 = v_select32x4(v155, v177 ^ u128(0x8000000080000000, 0x8000000080000000), v177);
            v179 = rcpps(v178);
            v180 = *(uint32_u *)(v1 + 72);
            v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
            *(uint32_u *)&local_238[120] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v159)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v162)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v160, (uint32_t)-(int32_t)(as_f32((uint32_t)v160) < 0.0f), 0, 32), insert128(v167, as_u32(v170 + as_f32((uint32_t)v_select32x4(insert128(v162, (uint32_t)-(int32_t)(as_f32((uint32_t)v162) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v167, as_u32(v170), 0, 32)));
            v182 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v178, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v181);
            v183 = rcpps(v182);
            v184 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v182 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v185 = v_select32x4(v184, v_fmuladd32x4(v_fmuladd32x4(v182, v183, u128(0xbf800000bf800000, 0xbf800000bf800000)), v183, v_fneg32x4(v183)), v182);
            v186 = as_f32((uint32_t)v185) * as_f32((uint32_t)v185);
            v187 = v186 * v186;
            v188 = f32_fma(f32_fma(v186, f32_fma(v186, f32_fma(v186, f32_fma(v186, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v187 * v187 * as_f32((uint32_t)v185), f32_fma(f32_fma(v186, f32_fma(v186, -0.142089f, 0.19993551f), -0.33333147f), v186 * as_f32((uint32_t)v185), as_f32((uint32_t)v184 & (((uint32_t)v182 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v185)));
            *(uint32_u *)&local_238[124] = v_select32x4(insert128(v177, (uint32_t)-(int32_t)(as_f32((uint32_t)v177) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v181)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v178, (uint32_t)-(int32_t)(as_f32((uint32_t)v178) < 0.0f), 0, 32), insert128(v185, as_u32(v188 + as_f32((uint32_t)v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v185, as_u32(v188), 0, 32)));
            v189 = *(uint32_u *)v11;
            v190 = sub_145148c90(v189);
            if (v190 != 0) {
                local_f8 = 0;
                sub_14523e810(v190 + 320, local_268, v171, 1, &local_f8);
                v191 = *(uint128_t *)local_268;
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)));
                v195 = as_f32(rsqrtss(as_u32(v194)));
                *(uint32_u *)&local_238[128] = (uint32_t)-(int32_t)(1.1754944e-38f <= v194) & as_u32(f32_fma(f32_fma(v195 * v195 * v194, -0.5f, 0.5f), v195, v195) * v194);
            }
            local_158 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_158, local_268);
            *(float_u *)&local_238[132] = *(float_u *)&local_268[8] * 0.00328084f;
            if ((uint8_t)sub_144e67180(v189) != 0) {
                v196 = *(uint8_t *)(v1 + 48);
                if ((uint8_t)sub_144dd12a0(v196, v189, local_268) == 0) {
                    v197 = 0;
                } else {
                    v197 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v196 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_268 << 4));
                }
                v198 = v_fmul32x4(v197, v197);
                v199 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)));
                v200 = as_f32(rsqrtss(as_u32(v199)));
                v201 = v_shuffle32x4(v_fmul32x4(v197, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                *(float_u *)&local_238[136] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v199) & as_u32(f32_fma(f32_fma(v200 * v200 * v199, -0.5f, 0.5f), v200, v200) * v199)) * 0.01214875f;
                *(float_u *)&local_238[140] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) * 0.0492126f;
            }
            v203 = (struct s_143d3c3a0_41 *)sub_140575280(v189);
            if (v203 != NULL) {
                v204 = (uint32_t)sub_141841490(v203->f0x14_32, v203->f0x40_32);
                if (v204 == 0) {
                    v205 = 0x3f800000;
                } else {
                    v205 = 0;
                }
                if (v204 == 3) {
                    v206 = 0x3f800000;
                } else {
                    v206 = 0;
                }
                *(uint32_u *)&local_238[144] = v206;
                *(uint32_u *)&local_238[148] = v205;
            }
            v207 = (struct s_143d3c3a0_42 *)sub_144ebbf10(v189);
            if (v207 == NULL) {
                v52 = v189;
            } else {
                v208 = v207->f0x2c4_32;
                v209 = v208 < 4 ? v208 : 4;
                if (v208 < 1) {
                    v210 = 0.0f;
                    v211 = (uint64_t)&local_198[8];
                    v52 = v189;
                    *(float_u *)v211 = v210;
                } else {
                    v212 = (struct s_143d3c3a0_43 *)v207->f0x2c8_64;
                    if (v212 == NULL) {
                        v213 = 0.0f;
                        v214 = (uint64_t)&local_198[8];
                        v52 = v189;
                        *(float_u *)v214 = v213;
                    } else {
                        v215 = v212->f0xc_f32 * 9.549296f;
                        *(float_u *)&local_238[152] = v215;
                        if (v208 != 1) {
                            v216 = (void *)v212 + 1356;
                            v217 = 1;
                            do {
                                v218 = 9.549296f * *(float_u *)v216;
                                if ((uint32_t)v217 > 3) goto continue_143d3d1b8;
                                switch ((uint64_t)(uint32_t)v217) {
                                case 0:
                                    v219 = (uint64_t)&local_238[152];
                                    break;
                                case 1:
                                    v219 = (uint64_t)&local_238[156];
                                    break;
                                case 2:
                                    v219 = (uint64_t)local_198;
                                    break;
                                case 3:
                                    v219 = (uint64_t)&local_198[4];
                                    break;
                                default:
                                    __unreachable();
                                }
                                *(float_u *)v219 = v218;
                            continue_143d3d1b8:
                                v217 = v217 + 1;
                                v216 = v216 + 1344;
                            } while ((uint32_t)v209 != v217);
                        }
                        v220 = as_f32((uint32_t)-(int32_t)(286.47888f < v215) & 0x3f800000);
                        v221 = (uint64_t)&local_198[8];
                        v52 = v189;
                        *(float_u *)v221 = v220;
                    }
                }
            }
        }
    }
    v222 = (struct s_143d3c3a0_45 *)sub_145056860(v52);
    if (v222 != NULL) {
        *(float_u *)&local_238[72] = (float)(int32_t)v222->f0xd4_32;
        *(uint32_u *)&local_238[76] = v222->f0xc0_32;
    }
    v223 = (struct s_143d3c3a0_46 *)sub_14515d910(v52);
    if (v223 != NULL) {
        v224 = v223->f0x94_32;
        if (v224 < 1) {
            v225 = 0;
            v226 = 0.0f;
        } else {
            v227 = 0;
            v228 = 0.0f;
            v225 = 0;
            do {
                v229 = *(ptr_u *)(v223->f0x98_64 + (v227 << 3));
                if (v229 == NULL) goto continue_b98;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v230 = (struct s_143d3c3a0_49 *)v229->f0x1188_64;
                if (v230 == NULL) {
                    v230 = *(ptr_u *)&g_14a01fe40;
                }
                if (!(v230->f0x8_f32 > 0.0f)) goto continue_b98;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v231 = (struct s_143d3c3a0_49 *)v229->f0x1188_64;
                if (v231 == NULL) {
                    v231 = *(ptr_u *)&g_14a01fe40;
                }
                v232 = v231->f0x14_f32;
                v233 = v229->f0x1290_f32;
                v234 = v233 * v232;
                v235 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v234 < 0.0f), (uint128_t)as_u32(f32_fma(-v233, v232, -0.0f)), (uint128_t)as_u32(v234));
                v228 = v228 + 1.0f;
                v225 = insert128(v235, as_u32(as_f32((uint32_t)v235) + as_f32((uint32_t)v225)), 0, 32);
            continue_b98:
                v227 = v227 + 1;
            } while ((uint64_t)v224 != v227);
            v226 = v228;
            v52 = *(uint32_u *)v11;
        }
        *(float_u *)&local_238[100] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v226), insert128(v225, as_u32(as_f32((uint32_t)v225) / v226), 0, 32), v225)) * 2.24f;
    }
    v236 = (struct s_144ec2da0_0 *)sub_144ec2d10(v52);
    if (v236 != NULL) {
        if ((uint8_t)sub_144fcf9d0(v236) != 0) {
            v237 = 0x3f800000;
        } else {
            v237 = 0;
        }
        *(uint32_u *)&local_238[96] = v237;
    }
    *(uint64_u *)&local_238[108] = v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd0);
    *(float_u *)&local_238[116] = (float)*(int32_u *)&g_14ab5cdd8;
    sub_144ec8b40();
    v238 = (struct s_1414372d0_0 *)sub_141bf7a90();
    sub_1414372d0(v238, a1->f0x10_32, local_238);
    return;
}
