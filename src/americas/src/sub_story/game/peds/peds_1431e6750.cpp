#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/audio/audio_141ceedb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcb40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d6640 *class_1463d6640::ctor(uint64_t a2, struct s_142c11ee0_0 *a3)
{
    uint32_t v1;

    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x7f6ca80c, a2, a3);
    this->vt = ((struct class_1463d6640_vtbl *)((void *)&g_1463d6640));
    this->f0x48_16 = 1;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 76)), 0.0f, 0.0f, 0.0f);
    this->f0x54_64 = 0x41f00000;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = a3->f0x988_32;
    }
    this->f0x5c_32 = v1;
    this->f0x4c_32 = v1;
    this->f0x50_32 = 0;
    return this;
}

uint64_t class_1463d6640::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    int32_t v1, v8, v11, v12, v19, v33, v34, v37, v38, v43, v56, v165, v223, v304, v343;
    struct s_1431e67e0_32 *v2;
    uint64_t v3, v7, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v57, v68, v274, v301, v306, v307;
    struct s_1431e67e0_37 *v4;
    struct s_1431e67e0_33 *v5;
    void *v6, *v41, *v72, *v142, *v144, *v148;
    float v9, v32, v39, v42, v44, v46, v47, v48, v52, v54, v63, v64, v139, v140, v153, v155, v159, v163,
        v188, v189, v265, v266, v268, v278, v279, v284, v285, v286, v287, v288, v289, v290, v291, v292,
        v293, v294, v305, v317, v330, v331, v335, v339, v340, v341;
    uint8_t v10, v164, v302, v344;
    int32_t v13;
    struct s_144e2dff0_0 *v14;
    struct s_1431e67e0_34 *v15;
    struct s_1431e67e0_36 *v16;
    uint128_t v17, v18, v20, v22, v35, v36, v40, v45, v49, v50, v51, v53, v55, v58, v59, v60, v61, v62,
        v65, v66, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v141, v143, v145, v146, v147, v149, v150, v151, v152, v154, v156, v157, v158, v160,
        v161, v162, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v267, v269, v271, v272, v273, v275, v276, v277, v280, v281, v282, v283, v295, v296, v297,
        v298, v299, v300, v308, v309, v310, v311, v312, v313, v314, v315, v316, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v332, v333, v334, v336, v337, v338, v342;
    struct s_144e2dff0_0 *v67;
    struct class_1463d6640 *v166;
    struct s_140066b50_0 *v270;
    bool v303;
    uint128_t local_310;
    uint8_t local_2f5;
    uint32_t local_2f4;
    uint8_t local_2f0[4];
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[48];
    uint8_t local_208[16];
    uint8_t local_1f8[112];
    uint8_t local_188[28];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1431e67e0_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1431e67e0_37 *)sub_144e6e9f0(((void *)(v3)));
    }
    if (__builtin_expect(!!(v2 == NULL || v4 == NULL), 1)) {
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!(this->f0x10_64 == 0), 0)) {
        return (uint64_t)v4;
    }
    local_280 = (uint64_t)v4;
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v5 = (struct s_1431e67e0_33 *)v2->f0x2688_64;
    v7 = (uint32_t)this->f0x3c_8 ^ 1;
    v6 = (void *)this->f0x10_64;
    if (((v5 != NULL) & ((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0))) != 1) {
        v8 = 0;
    } else {
        v8 = v5->f0x30_32;
    }
    v9 = *(float_u *)(((char *)(v6)) + (v7 << 2) + 2932);
    v10 = (uint8_t)sub_144ead8e0(a3, 1);
    local_2f5 = v10;
    if (v10 == 0) {
        *(uint32_u *)local_2f0 = 0;
    } else {
        *(uint32_u *)local_2f0 = (uint32_t)sub_1417137f0(a3->f0x9c_32);
    }
    v11 = this->f0x1c_32;
    if (__builtin_expect(!!(v11 != 1), 0)) {
        v12 = v11;
    } else {
        v13 = this->f0x18_32;
        v12 = v8 != 8192 ? 1 : (v13 < 2 ? 1 : v13);
    }
    v14 = (struct s_144e2dff0_0 *)sub_145033e90(v2);
    v15 = (struct s_1431e67e0_34 *)sub_145243f40(((void *)(this->f0x10_64)), v12);
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), ((struct s_140118050_0 *)(local_1f8)));
    *(ptr_u *)local_2e8 = v14;
    sub_144e2dff0(v14, ((struct s_140118050_0 *)(local_158)));
    v16 = ((struct s_141ceedc0_42 *)(*(ptr_u *)(this->f0x30_64 + 1720)));
    if (__builtin_expect(!!(v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v2);
    }
    v17 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.016666668f), 0, 32);
    v18 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)a2))), 0, 32);
    v19 = v12 - 1;
    if (__builtin_expect(!!(v19 > 4), 0)) {
        if (v2->f0x1475_8 != 1) {
            if (__builtin_expect(!!(v2->f0x1474_8 != 0), 0)) {
                v20 = v2->f0x1424_32;
                v21 = 32;
                v22 = *(uint32_u *)(((char *)((void *)v2)) + v21 + 5156);
                goto L_b30;
            }
            v20 = 0;
            v23 = 32;
            v22 = *(uint32_u *)(((char *)((void *)v2)) + v23 + 5156);
            goto L_b30;
        }
        v20 = v2->f0x144c_32;
    } else {
        switch ((uint64_t)v19) {
        case 0:
            v20 = 0;
            v22 = 0;
            goto L_b30;
        case 1:
            if (v2->f0x1475_8 == 1) {
                v24 = 60;
                v20 = v2->f0x144c_32;
                v22 = *(uint32_u *)(((char *)((void *)v2)) + v24 + 5156);
                goto L_b30;
            }
            if (v2->f0x1474_8 != 0) {
                v20 = v2->f0x1424_32;
            } else {
                v20 = 0;
            }
            v25 = 20;
            v22 = *(uint32_u *)(((char *)((void *)v2)) + v25 + 5156);
            goto L_b30;
        case 2:
            if (v2->f0x1475_8 != 1) {
                v26 = 24;
                v20 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5160);
                v22 = *(uint32_u *)(((char *)((void *)v2)) + v26 + 5156);
                goto L_b30;
            }
            v27 = 64;
            v20 = v2->f0x1450_32;
            v22 = *(uint32_u *)(((char *)((void *)v2)) + v27 + 5156);
            goto L_b30;
        case 3:
            if (v2->f0x1475_8 != 1) {
                v28 = 28;
                v20 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5164);
                v22 = *(uint32_u *)(((char *)((void *)v2)) + v28 + 5156);
                goto L_b30;
            }
            v29 = 68;
            v20 = v2->f0x1454_32;
            v22 = *(uint32_u *)(((char *)((void *)v2)) + v29 + 5156);
            goto L_b30;
        case 4:
            if (v2->f0x1475_8 != 1) {
                v20 = *(uint32_u *)(((char *)((void *)v2)) + (((uint32_t)v2->f0x1474_8 ^ 1) << 4) + 5168);
                v30 = 32;
                v22 = *(uint32_u *)(((char *)((void *)v2)) + v30 + 5156);
                goto L_b30;
            }
            v20 = v2->f0x1458_32;
            break;
        default:
            __unreachable();
        }
    }
    v31 = 72;
    v22 = *(uint32_u *)(((char *)((void *)v2)) + v31 + 5156);
L_b30:
    v32 = a4->f0xb0_f32;
    v33 = this->f0x1c_32;
    v34 = this->f0x20_32;
    local_268 = v_select32x4(v17, u128(0x3c8888893c888889, 0x3c8888893c888889), v18);
    v35 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_1403ccb30(v33, v34, v2))), a3, local_188, 2, 0);
    if ((uint8_t)sub_144ead890(a3) != 0) {
        v36 = v35;
    } else {
        v36 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < as_f32((uint32_t)v20)), 0, 32), v20, insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v35))), 0, 32));
    }
    v37 = a4->f0x124_32;
    v38 = a4->f0x154_32;
    local_2f4 = 0x3f800000;
    v39 = 1.0f / v9;
    v40 = sub_1403ccbc0(as_f32((uint32_t)v36) > v32, v15, v37, v38, ((uint64_t)(v16)));
    v41 = (void *)this->f0x10_64;
    sub_1403ccd50(v2->f0x14d4_32, *(uint32_u *)(((char *)(v41)) + 2892), *(uint32_u *)(((char *)(v41)) + 2896));
    local_278 = (uint128_t)as_u32(v32);
    if (v16 == NULL || v16->f0x15f_8 != 0 || v15->f0x54_8 != 1) {
        v42 = f32_max_x86(as_f32((uint32_t)local_268), 0.0f);
        v43 = f32_to_i64_trunc(f32_round_floor(v9 * v42));
        if (v43 == 0) {
            v44 = 0.0f;
            v45 = (uint128_t)as_u32(v32);
        } else {
            v44 = 0.0f;
            v45 = local_278;
            do {
                v46 = v39 / (as_f32((uint32_t)v40) - v44);
                if (__builtin_expect(!!(v46 > 1.0f), 1)) {
                    v45 = v36;
                    goto continue_b45;
                }
                if (f32_max_x86(0.0f, v46) > 0.0f) {
                    v47 = 1.0f / f32_fma(v46 * v46, 0.5f, v46 + 1.0f);
                    v45 = insert128(v45, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47))), as_f32((uint32_t)v45) - as_f32((uint32_t)v36), as_f32((uint32_t)v36))), 0, 32);
                }
            continue_b45:
                v44 = v39 + v44;
                v43 = v43 - 1;
            } while (v43 != 0);
        }
        v48 = v42 - v44;
        if (!(v48 > 0.0f)) {
            v49 = local_278;
            this->f0x40_8 = 1;
            v50 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v45))), 0, 32);
            v51 = insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < as_f32((uint32_t)v20)), 0, 32);
        } else {
            v49 = local_278;
            v52 = v48 / (as_f32((uint32_t)v40) - v42);
            if (v52 > 1.0f) {
                v53 = v36;
                this->f0x40_8 = 1;
                v50 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v53))), 0, 32);
                v51 = insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < as_f32((uint32_t)v20)), 0, 32);
            } else if (!(f32_max_x86(0.0f, v52) > 0.0f)) {
                this->f0x40_8 = 1;
                v50 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v45))), 0, 32);
                v51 = insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < as_f32((uint32_t)v20)), 0, 32);
            } else {
                v54 = 1.0f / f32_fma(v52 * v52, 0.5f, v52 + 1.0f);
                v55 = insert128(v45, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54))), as_f32((uint32_t)v45) - as_f32((uint32_t)v36), as_f32((uint32_t)v36))), 0, 32);
                this->f0x40_8 = 1;
                v50 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v55))), 0, 32);
                v51 = insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < as_f32((uint32_t)v20)), 0, 32);
            }
        }
    } else {
        if (this->f0x3e_8 != 0 || this->f0x40_8 == 1) {
            a4->f0x318_f32 = v32;
            a4->f0x308_f32 = v32;
            a4->f0x30c_32 = 0;
            a4->f0x330_f32 = v32;
            a4->f0x320_f32 = v32;
            a4->f0x324_32 = 0;
            this->f0x40_8 = 0;
        }
        v56 = this->f0x18_32;
        v57 = ((uint64_t)(sub_145243f40(v41, this->f0x20_32)));
        local_310 = 0;
        v58 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), a2, v35, __noarg, v57, as_f32((uint32_t)v36) >= v32, v56, __unset(stack_40), __unset(stack_48), 0x3f800000);
        v50 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v58))), 0, 32);
        v51 = insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < as_f32((uint32_t)v20)), 0, 32);
        v49 = (uint128_t)as_u32(v32);
    }
    v59 = v_select32x4(v51, v20, v50);
    v60 = insert128(v59, as_u32(as_f32((uint32_t)v59) - as_f32((uint32_t)v49)), 0, 32);
    v61 = v15->f0x0_32;
    v62 = v15->f0x40_32;
    local_2ec = a2;
    *(uint128_t *)&local_1f8[80] = v60;
    v63 = as_f32((uint32_t)local_268);
    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, v60) | (uint32_t)v_fcmp_olt32x4(v61, v49)) & 1) == 0) {
        local_2f4 = 0x3dcccccd;
    }
    v64 = v63 * v15->f0x34_f32;
    v65 = v15->f0x44_32;
    v66 = v15->f0x48_32;
    v67 = ((struct s_140030e40_0 *)(*(ptr_u *)local_2e8));
    v68 = a3->f0x9c_32;
    local_258 = u128(0x8000000080000000, 0x8000000080000000);
    local_2cc = as_u32(v64);
    v69 = v15->f0x2c_32;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_238[16] = v70;
    v72 = ((char *)((void *)a4)) + 112;
    v73 = *(uint128_t *)v72;
    *(uint128_t *)&local_1f8[64] = v71;
    local_248 = v_fmax_x86_32x4(v73, v71);
    local_2d0 = (uint32_t)sub_1453453d0(sub_1453454b0(v67, v68, 2, v19 < 5 ? v19 : 5), v65, v62, v66);
    v74 = *(uint128_t *)local_1f8;
    v75 = *(uint128_t *)&local_1f8[16];
    v76 = *(uint128_t *)&local_1f8[32];
    v77 = *(uint128_t *)&local_158[32];
    v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v80 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v81 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v83 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    *(uint128_t *)&local_1f8[96] = v76;
    v84 = v_fmuladd32x4(v_fneg32x4(v81), v80, v_fmul32x4(v79, v78));
    v85 = v_fmuladd32x4(v_fneg32x4(v78), v83, v_fmul32x4(v82, v80));
    v86 = v_fmuladd32x4(v_fneg32x4(v82), v79, v_fmul32x4(v83, v81));
    v87 = *(uint128_t *)local_158;
    v88 = *(uint128_t *)&local_158[16];
    v89 = v_shuffle32x4(v_fmul32x4(v84, v76), 0, 0, 1, 2, 7);
    v90 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
    v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    local_2b8 = v88;
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rcpps(v92);
    v94 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
    v95 = v_shuffle32x4(v86, v84, 0, 4, 1, 5);
    v96 = v_fmul32x4(v_shuffle32x4(v95, v90, 0, 4, 1, 5), v94);
    v97 = v_fmul32x4(v_shuffle32x4(v95, v90, 2, 6, 3, 7), v94);
    v98 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v86, v84, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5), v94);
    v99 = (uint32_t)v96;
    v100 = (uint32_t)v97;
    v101 = v_fmuladd32x4(v77, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v87)));
    v102 = v_fmuladd32x4(v77, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v87)));
    v103 = (uint32_t)v98;
    v104 = v_fmuladd32x4(v77, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v87)));
    v105 = v_shuffle32x4(v104, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3);
    v106 = v_shuffle32x4(v_shuffle32x4(v101, v102, 4, 5, 2, 3), v104, 0, 5, 2, 3);
    v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 4);
    v108 = v_fadd32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 6), v_shuffle32x4(v105, v105, 1, 2, 4, 5));
    v109 = v_fadd32x4(v108, v_shuffle32x4(v105, v105, 0, 1, 6, 4));
    v110 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v105, v108), v109, 0, 1, 2, 7));
    v111 = rsqrtps(v110);
    v112 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
    v113 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
    v114 = v_shuffle32x4(v_shuffle32x4(v102, v104, 4, 5, 2, 3), v101, 2, 0, 5, 4);
    v115 = (uint32_t)v101;
    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
    v117 = v_fadd32x4(v107, v114);
    v118 = v_fsub32x4(v114, v107);
    v119 = v_shuffle32x4(v117, v118, 1, 0, 4, 6);
    v120 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
    v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v122 = (uint32_t)v121;
    v123 = (uint32_t)v_fcmp_olt32x4(0, v109);
    v124 = v_select32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 3, 3, 7, 7), v_shuffle32x4(v118, v110, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v116, v113) & v_fcmp_olt32x4(v112, v113), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v119, v110, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v116, v112), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v120, v120, 1, 2), v110, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v117, v119, 0, 2, 4, 6), v110, 4, 1, 2, 3), v_shuffle32x4(v122, v122, 0, 0, 0, 0)))));
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = rsqrtps(v127);
    v129 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v127) & v_fmul32x4(v124, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128));
    v130 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v131 = v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_238[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_238[40] = 0x7fffffff7fffffff;
    v132 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131);
    v133 = local_258;
    v134 = rsqrtps(v132);
    v135 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v132);
    v136 = v_fmul32x4(v130, v130);
    v137 = v_fmuladd32x4(v_fmul32x4(v136, v136), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v138 = *(uint32_u *)&local_1f8[24];
    v139 = as_f32((uint32_t)v_select32x4(v130, v_fmuladd32x4(v_fneg32x4(v137), v135, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v135, v137)));
    v140 = v139 + v139;
    *(uint128_t *)local_2c8 = *(uint32_u *)&local_1f8[16];
    *(uint128_t *)local_298 = *(uint32_u *)&local_1f8[20];
    sub_144e2dff0(v67, ((struct s_140118050_0 *)(local_188)));
    v141 = *(uint32_u *)&local_188[16];
    v142 = ((char *)((void *)a3)) + 80;
    v143 = *(uint128_t *)v142;
    v144 = ((char *)((void *)a3)) + 96;
    v145 = *(uint128_t *)v144;
    *(uint128_t *)&local_1f8[48] = v129;
    v146 = *(uint32_u *)&local_188[24];
    *(uint128_t *)local_2a8 = v141;
    v147 = v_shuffle32x4(v143, 0, 0, 4, 1, 5);
    *(uint128_t *)local_2e8 = *(uint32_u *)&local_188[20];
    v148 = ((char *)((void *)a3)) + 64;
    v149 = *(uint128_t *)v148;
    v150 = v_shuffle32x4(v149, v145, 0, 4, 1, 5);
    v151 = (uint32_t)v129;
    v152 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v149, v145, 2, 6, 3, 7), v_shuffle32x4(v143, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v150, v147, 2, 6, 3, 7), v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v150, v147, 0, 4, 1, 5))));
    v153 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v140), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v154 = fmodf(v153 + v140, 6.2831855f);
    v155 = as_f32((uint32_t)v154) - v153;
    v156 = (uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(v155 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v154, as_u32(v155), 0, 32));
    v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
    v158 = v_fmax_x86_32x4(v152 ^ v133, v152);
    if (!(as_f32((uint32_t)v158) > as_f32((uint32_t)v_shuffle32x4(v158, v158, 1, 1, 3, 3))) || (v159 = as_f32((uint32_t)v_shuffle64x2(v152, v152, 1, 2)), !(as_f32((uint32_t)v158) > f32_max_x86(as_f32((uint32_t)v133 ^ as_u32(v159)), v159)))) {
        v160 = local_248;
        v161 = local_2b8;
    } else {
        v161 = local_2b8;
        v160 = local_248;
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v146, v138) ^ (uint32_t)v_fcmp_olt32x4(v_fmul32x4(v152, v157), 0)) & 1) != 0), 1)) {
            v157 = v_shuffle32x4((uint128_t)as_u32(v140), (uint128_t)as_u32(v140), 0, 0, 0, 0);
        }
    }
    v162 = v_fmin_x86_32x4(v160, *(uint128_u *)&local_238[16]);
    v163 = f32_fma(as_f32((uint32_t)*(uint128_t *)local_2e8), *(float_u *)local_298, as_f32((uint32_t)*(uint128_t *)local_2a8) * *(float_u *)local_2c8);
    v164 = -0.8f > v163;
    if (this->f0x49_8 != v164) {
        if (!(-0.8f > v163)) {
            v165 = 0;
            v166 = NULL;
        } else {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v167);
            v168 = (uint32_t)v167;
            v169 = (uint128_t)as_u32(as_f32((uint32_t)v167) * 0.63661975f);
            v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
            v171 = (v133 & v170) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v172 = v_ftosi_rtz32x4(v_fadd32x4(v170, v171));
            v173 = v_sitof32x4(v172);
            v174 = v_fmuladd32x4(v173, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v173, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v168, v168, 0, 0, 0, 0)));
            v175 = v_fmul32x4(v174, v174);
            v176 = v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v174);
            v177 = v172 & u128(0x100000001, 0x100000001);
            v178 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = v_select32x4(v_eq32x4(v177, 0), v176, v178);
            v180 = v_select32x4(v_sub32x4(0, v177), v176, v178);
            v181 = v_fmul32x4(v_select32x4(v_eq32x4(v172 & u128(0x200000002, 0x200000002), 0), v179, v133 ^ v179), 0x3f80000000000000);
            v182 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v172, v_eq32x4(v171, v171)) & u128(0x200000002, 0x200000002), 0), v180, v133 ^ v180), 0x3f80000000000000);
            v183 = (uint32_t)v182;
            v184 = v_fsub32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v181);
            v185 = (uint128_t)as_u32(as_f32((uint32_t)v181) + as_f32((uint32_t)v_shuffle32x4(v182, v182, 1, 1, 3, 3)));
            v186 = v_fmuladd32x4(v_shuffle32x4(v184, v184, 1, 1, 3, 3), v_shuffle32x4(*(uint128_t *)local_298, (uint128_t)*(uint32_u *)local_2e8, 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)local_2c8, (uint128_t)*(uint32_u *)local_2a8, 0, 4, 2, 3))));
            v187 = v_select32x4(v_fcmp_olt32x4(v186, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v186, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v188 = as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 3, 3));
            if ((f32_lessgreater(as_f32((uint32_t)v187), v188) || f32_unordered(as_f32((uint32_t)v187), v188)) && (v189 = as_f32((uint32_t)v_shuffle64x2(v162, v162, 1, 2)), 1.0f > f32_max_x86(as_f32((uint32_t)v133 ^ as_u32(v189)), v189))) {
                v165 = (uint32_t)!(as_f32((uint32_t)v186) >= 0.0f) + 2;
            } else {
                v165 = 3 - (uint32_t)!(f32_fma(as_f32((uint32_t)*(uint128_t *)local_2c8), *(float_u *)local_2e8, -(as_f32((uint32_t)*(uint128_t *)local_2a8) * *(float_u *)local_298)) >= 0.0f);
            }
            v166 = this;
        }
        a4->f0x2d8_32 = v165;
        a4->f0x2e0_64 = (uint64_t)v166;
        this->f0x49_8 = v164;
    }
    *(uint128_t *)local_2a8 = v162;
    *(uint128_t *)local_2c8 = v36;
    local_2b8 = v157;
    v190 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = rsqrtps(v192);
    v194 = v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193));
    v195 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
    v196 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
    v197 = v_fmuladd32x4(v_fneg32x4(v196), v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmul32x4(v195, v_shuffle32x4(v161, v161, 1, 2, 4, 7)));
    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
    v201 = rsqrtps(v200);
    v202 = (uint32_t)v194;
    v203 = v_fmul32x4(v197, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201));
    v204 = v_fmuladd32x4(v_fneg32x4(v195), v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7), v196));
    v205 = v_shuffle32x4(v203, v203, 2, 2, 6, 6);
    v206 = rcpps(v205);
    v207 = v_fmuladd32x4(v_fmuladd32x4(v205, v206, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206));
    v208 = (uint32_t)v204;
    v209 = v_fmuladd32x4(v_fneg32x4(v203), v203, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v210 = rsqrtps(v209);
    v211 = *(uint128_t *)&local_238[32];
    v212 = v205 & v211;
    v213 = v_fcmp_ugt32x4(v_fadd32x4(v212, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v212, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v214 = v_select32x4(v213, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209), v194, 1, 3), v_shuffle64x2(v194, v203, 1, 2), 2, 0, 6, 4), v_fmul32x4(v207, v_shuffle32x4(v202, v202, 0, 0, 0, 0)));
    *(uint128_t *)local_298 = v213;
    v215 = rcpps(v214);
    v216 = v_select32x4(v213, v_fmul32x4(u128(0x3f800000, 0xbf8000003f800000), v_shuffle32x4(v_shuffle64x2(v204, v203, 1, 3), v203, 0, 2, 5, 4)), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v207));
    v217 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v214, v215, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215), v216);
    v218 = rcpps(v217);
    v219 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v217 & v211);
    v220 = v_select32x4(v219, v_fmuladd32x4(v_fmuladd32x4(v217, v218, u128(0xbf800000bf800000, 0xbf800000bf800000)), v218, v_fneg32x4(v218)), v217);
    v221 = v_fmul32x4(v220, v220);
    v222 = v_fmul32x4(v221, v221);
    v223 = a4->f0x2d8_32;
    v224 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v222, v222), v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v221, v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v219 & ((v133 & v217) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v220)));
    v225 = v214 ^ local_258;
    v226 = *(uint128_t *)&local_1f8[96];
    *(uint128_t *)local_2e8 = v_select32x4(v_fcmp_oeq32x4(v214, v225), v_select32x4(v_fcmp_olt32x4(0, v216), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v214, v225), v_fadd32x4(v224, v_select32x4(v_fcmp_olt32x4(v216, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v224));
    v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = rsqrtps(v229);
    v231 = *(uint128_t *)&local_1f8[16];
    v232 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v226);
    v233 = v_shuffle32x4(v232, v232, 2, 0, 5, 7);
    v234 = v_shuffle32x4(v232, v232, 1, 2, 4, 7);
    v235 = v_fmuladd32x4(v_fneg32x4(v234), v_shuffle32x4(v231, v231, 2, 0, 5, 7), v_fmul32x4(v233, v_shuffle32x4(v231, v231, 1, 2, 4, 7)));
    v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
    v239 = rsqrtps(v238);
    v240 = (uint32_t)v232;
    v241 = v_fmul32x4(v235, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239));
    v242 = v_fmuladd32x4(v_fneg32x4(v233), v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v234, v_shuffle32x4(v241, v241, 2, 0, 5, 7)));
    v243 = v_shuffle32x4(v241, v241, 2, 2, 6, 6);
    v244 = rcpps(v243);
    v245 = v_fmuladd32x4(v_fmuladd32x4(v243, v244, u128(0xbf800000bf800000, 0xbf800000bf800000)), v244, v_fneg32x4(v244));
    v246 = (uint32_t)v242;
    v247 = v_fmuladd32x4(v_fneg32x4(v241), v241, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v248 = rsqrtps(v247);
    v249 = *(uint128_t *)&local_238[32];
    v250 = v243 & v249;
    v251 = v_fcmp_ugt32x4(v_fadd32x4(v250, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v250));
    v252 = v_select32x4(v251, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248), v247) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v247), v232, 1, 3), v_shuffle64x2(v232, v241, 1, 2), 2, 0, 6, 4), v_fmul32x4(v245, v_shuffle32x4(v240, v240, 0, 0, 0, 0)));
    v253 = v_select32x4(v251, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v242, v241, 1, 3), v241, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v245, v_shuffle32x4(v246, v246, 0, 0, 0, 0)));
    v254 = rcpps(v252);
    v255 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v252, v254, u128(0xbf800000bf800000, 0xbf800000bf800000))), v254, v254), v253);
    v256 = rcpps(v255);
    v257 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v255 & v249);
    v258 = local_258;
    v259 = v_select32x4(v257, v_fmuladd32x4(v_fmuladd32x4(v255, v256, u128(0xbf800000bf800000, 0xbf800000bf800000)), v256, v_fneg32x4(v256)), v255);
    v260 = v_fmul32x4(v259, v259);
    v261 = v_fmul32x4(v260, v260);
    v262 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v261, v261), v259), v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v260, v259), v_fmuladd32x4(v260, v_fmuladd32x4(v260, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v257 & ((v255 & local_258) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v259)));
    v263 = v258 ^ v252;
    v264 = v_fsub32x4(*(uint128_t *)local_2e8 & *(uint128_u *)local_298, v251 & v_select32x4(v_fcmp_oeq32x4(v252, v263), v_select32x4(v_fcmp_olt32x4(0, v253), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v252, v263), v_fadd32x4(v262, v_select32x4(v_fcmp_olt32x4(v253, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v262)));
    v265 = as_f32((uint32_t)v_shuffle64x2(v264, v264, 1, 2));
    v266 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v265), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v267 = fmodf(v266 + v265, 6.2831855f);
    v268 = as_f32((uint32_t)v267) - v266;
    v269 = v_select32x4(insert128(v267, (uint32_t)-(int32_t)(v268 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v267, as_u32(v268), 0, 32));
    if (__builtin_expect(!!(v223 == 3), 0)) {
        v270 = (struct s_140066b50_0 *)local_280;
        v271 = local_268;
        v269 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), v269, insert128(v269, as_u32(as_f32((uint32_t)v269) + 6.2831855f), 0, 32));
        v272 = local_2ec;
    } else {
        v272 = local_2ec;
        v271 = local_268;
        v270 = (struct s_140066b50_0 *)local_280;
        if (v223 == 2) {
            v269 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), insert128(v269, as_u32(as_f32((uint32_t)v269) + -6.2831855f), 0, 32), v269);
        } else if (v223 == 1) {
            v273 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v269)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v269 = insert128(v273, as_u32(as_f32((uint32_t)v273) + as_f32((uint32_t)v269)), 0, 32);
        }
    }
    v274 = sub_144edcb40(v270);
    if (*(uint8_t *)local_2f0 != 0) {
        v275 = 0;
    } else {
        v276 = *(uint128_t *)local_2a8;
        v277 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v271) * 10.0f * as_f32(local_2d0)));
        v278 = v15->f0x30_f32;
        v279 = as_f32((uint32_t)v271) * v278;
        v280 = (uint128_t)as_u32(v279 * -0.5f);
        v281 = (uint128_t)as_u32(v279 * 0.5f);
        v282 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fmul32x4(local_2b8, *(uint128_u *)&local_1f8[48]), v269, 0, 1, 4, 3), *(uint128_u *)&local_1f8[64]), *(uint128_u *)&local_238[16]), v276), v276), v276), v_shuffle32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v271), v278, -0.0f)), 0, 1, 4, 3)), v_shuffle32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), insert128(v271, as_u32(v279), 0, 32), 0, 1, 4, 3)), v276);
        v283 = v_shuffle64x2(v282, v282, 1, 2);
        this->f0x5c_32 = v283;
        v284 = this->f0x4c_f32;
        v285 = *(float_u *)&g_14abbef4c;
        v286 = v284 - as_f32((uint32_t)v283);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v284) ^ 0x80000000), v284)), f32_max_x86(as_f32((uint32_t)v283 ^ 0x80000000), as_f32((uint32_t)v283))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v286) ^ 0x80000000), v286)) || (v287 = this->f0x50_f32, !(1e-6f > f32_max_x86(as_f32((uint32_t)v258 ^ as_u32(v287)), v287)))) {
            v288 = this->f0x54_f32;
            if (!(1e-6f > v288)) {
                v289 = this->f0x50_f32;
                v290 = f32_fma(v285 * (v288 + v288), this->f0x58_f32, 1.0f);
                v291 = v288 * v288 * v285;
                v292 = v291 * v285;
                v293 = 1.0f / (v292 + v290);
                v294 = f32_fma(v284, v290, f32_fma(v289, v285, v292 * as_f32((uint32_t)v283))) * v293;
                this->f0x4c_f32 = v294;
                this->f0x50_f32 = v293 * f32_fma(v291, as_f32((uint32_t)v283) - v284, v289);
                v283 = (uint128_t)as_u32(v294);
            } else {
                this->f0x50_32 = 0;
                this->f0x4c_32 = v283;
            }
        } else {
            this->f0x4c_32 = v283;
        }
        v275 = v_shuffle32x4(v282, v283, 0, 1, 4, 3);
    }
    *(uint128_t *)v72 = v275;
    v295 = *(uint128_t *)v142;
    v296 = *(uint128_t *)v148;
    v297 = *(uint128_t *)v144;
    v298 = v_shuffle32x4(v296, v297, 0, 4, 1, 5);
    v299 = v_shuffle32x4(v295, 0, 0, 4, 1, 5);
    v300 = (uint32_t)v275;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v296, v297, 2, 6, 3, 7), v_shuffle32x4(v295, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v298, v299, 2, 6, 3, 7), v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v298, v299, 0, 4, 1, 5), v_shuffle32x4(v300, v300, 0, 0, 0, 0)))), 0, 0, 5, 2, 3);
    a4->f0x24_f32 = as_f32((uint32_t)v271) * as_f32((uint32_t)v_shuffle64x2(v275, v275, 1, 2));
    v301 = sub_1403cc990(this->f0x1c_32, this->f0x20_32, a3->f0x9c_32);
    v302 = (uint8_t)v301 & a4->f0x195_8;
    v303 = (uint8_t)v274 == 0;
    if (v303) {
        v304 = *(uint128_t *)local_2c8;
        *(uint128_t *)local_188 = *(uint128_t *)&local_158[16];
        if (v302 == 0) {
            *(uint128_t *)local_238 = *(uint128_t *)&local_1f8[16];
            v305 = as_f32(v304);
            v306 = (uint64_t)a4 + 48;
            v307 = (uint64_t)a4 + 256;
        } else {
            v305 = as_f32(v304);
            *(uint128_t *)local_238 = *(uint128_t *)local_188;
            v306 = (uint64_t)local_238;
            v307 = (uint64_t)local_188;
        }
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v2))), local_188, 1);
        v305 = as_f32((uint32_t)*(uint128_t *)local_2c8);
        if (v302 != 0) {
            *(uint128_t *)local_238 = *(uint128_t *)local_188;
            v306 = (uint64_t)local_238;
            v307 = (uint64_t)local_188;
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v2))), local_238, 1);
            v306 = (uint64_t)a4 + 48;
            v307 = (uint64_t)a4 + 256;
        }
    }
    v309 = *(uint128_t *)v307;
    v308 = *(uint128_t *)v306;
    v310 = (uint128_t)as_u32(as_f32((uint32_t)v271) * 5.0f);
    v311 = v_shuffle32x4(v310, v310, 0, 0, 0, 0);
    v312 = (uint128_t)as_u32(as_f32((uint32_t)v271) * 16.22f);
    v313 = v_fmuladd32x4(v311, v_fsub32x4(*(uint128_t *)local_238, v308), v308);
    v314 = v_fmuladd32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_188, v309), v309);
    if (v303) {
        local_108 = v313;
        local_118 = v314;
        v315 = (uint128_t)as_u32(v39 * (as_f32((uint32_t)v271) * 0.1f));
        local_f8 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
        sub_145180510(local_208, &local_f8, &local_108, &local_118);
        v316 = *(uint128_t *)local_208;
    } else {
        v316 = v_fmuladd32x4(v_fsub32x4(v314, v313), v311, v313);
    }
    v317 = as_f32(local_2f4);
    v318 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
    v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
    v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
    v321 = rsqrtps(v320);
    v322 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v320, v_fmul32x4(v321, v321)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321);
    v323 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v320), v_fmul32x4(v322, v316), v308);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v323;
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v314;
    v324 = *(uint128_t *)v142;
    v325 = *(uint128_t *)v148;
    v326 = *(uint128_t *)v144;
    v327 = v_shuffle32x4(v325, v326, 0, 4, 1, 5);
    v328 = v_shuffle32x4(v324, 0, 0, 4, 1, 5);
    v329 = (uint32_t)v323;
    local_128 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v325, v326, 2, 6, 3, 7), v_shuffle32x4(v324, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v327, v328, 2, 6, 3, 7), v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v327, v328, 0, 4, 1, 5), v_shuffle32x4(v329, v329, 0, 0, 0, 0))));
    sub_1403cd410(a4, &local_128, ((struct s_140060340_1 *)(v15)), v272, 0);
    if ((uint8_t)sub_1417137f0(a3->f0x9c_32) == 0) {
        v330 = as_f32(local_2cc);
        v331 = f32_fma(-v330, v317, -0.0f);
        v332 = *(uint128_t *)&local_1f8[80];
        v333 = local_278;
        v334 = v_select32x4(insert128(v332, (uint32_t)-(int32_t)(as_f32((uint32_t)v332) < v331), 0, 32), (uint128_t)as_u32(v331), (uint128_t)as_u32(f32_min_x86(v317 * v330, as_f32((uint32_t)v332))));
        v335 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v320)) & as_u32(as_f32((uint32_t)v322) * as_f32((uint32_t)v320)));
    } else {
        sub_145404590(a3->f0x9c_32, local_208);
        v336 = *(uint128_t *)local_208;
        v337 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
        v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
        v339 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7)));
        v340 = as_f32(rsqrtss(as_u32(v339)));
        v333 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v339), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v340 * v340 * v339, -0.5f, 0.5f), v340, v340) * v339), 0, 32);
        v334 = 0;
        v335 = 1.0f;
        v305 = as_f32((uint32_t)v333);
    }
    v341 = as_f32((uint32_t)v333) + as_f32((uint32_t)v334);
    v342 = insert128(v333, as_u32(v341), 0, 32);
    *(float_u *)local_208 = as_f32((uint32_t)v_select32x4(insert128(v333, (uint32_t)-(int32_t)(v341 < 0.01f), 0, 32), v_select32x4(insert128(v334, (uint32_t)-(int32_t)(as_f32((uint32_t)v334) < 0.0f), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, v341)), v342), v342)) * v335;
    sub_140907360(local_208, 0.0f, 150.0f);
    v343 = *(uint32_u *)local_208;
    v344 = *(uint32_u *)local_2f0;
    a4->f0xb0_32 = v343;
    a4->f0xec_32 = v343;
    a4->f0xf0_f32 = v305 * v335;
    *(uint128_t *)(((char *)((void *)a4)) + 160) = v275;
    this->f0x48_8 = (v344 ^ 1) & (this->f0x20_32 == 1);
    a4->f0x144_16 = 257;
    v4 = (struct s_1431e67e0_37 *)sub_144e63d10(a3->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x234_32 = (v4->f0x234_32 & 0xefffffff) | ((uint32_t)local_2f5 << 28);
    }
    return (uint64_t)v4;
}

uint64_t class_1463d6640::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

void class_1463d6640::vf8(struct s_140266280_1 *a2)
{
    if (a2->f0x2e0_64 == (uint64_t)this) {
        a2->f0x2d8_32 = 0;
        a2->f0x2e0_64 = 0;
    }
    return;
}

struct class_1463d6640 *class_1463d6640::vf17(uint32_t a2)
{
    struct s_1431e8310_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void *class_1463d6640::vf18()
{
    struct s_1431e83e0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6640;
            v13 = *(uint128_u *)(((char *)((void *)this)) + 84);
            *(uint128_u *)(((char *)(v10)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
            *(uint128_u *)(((char *)(v10)) + 84) = v13;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1463d6640::ctor_2()
{
    this->vt = ((struct class_1463d6640_vtbl *)((void *)&g_1463d6640));
    return;
}
