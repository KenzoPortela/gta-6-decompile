#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494b9b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/control/control_141827af0.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/network/network_141e014a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443652e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1443663f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144366460.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/animation/animation_14494b8b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14585df30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"
#include "americas/src/sub_story/game/animation/animation_145bab790.h"
#include "americas/src/sub_story/game/task/ai_145c135e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0da70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0daa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0dad0.h"

void class_1466a1ce0::vf4(struct s_141e014a0_1 *a2)
{
    uint32_t v1, v4, v7, v13, v14, v15, v16, v24, v26, v27, v29, v31, v32, v42;
    struct s_14494b9b0_33 *v2, *v35;
    struct s_14494b9b0_34 *v3;
    float v5, v23, v25;
    struct s_14494b9b0_36 *v6, *v34;
    uint16_t v8, v9;
    uint64_t v10, v12, v17, v22, v69;
    struct s_14494b9b0_41 *v11;
    uint128_t v18, v19, v20, v21, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267;
    void *v28, *v30, *v36;
    struct s_14494b9b0_37 *v33;
    struct s_14494b9b0_40 *v43;
    uint8_t local_3dc8[32];
    uint64_t local_3da0;
    uint8_t local_3d88[64];
    uint32_t local_3d40;
    uint128_t local_3d38;
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint128_t local_3d08;
    uint128_t local_3cf8;
    uint128_t local_3ce8;
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint8_t local_3c68[16];
    uint8_t local_3c58[12];
    uint8_t local_3c48[12];
    uint8_t local_3c38[16];
    uint8_t local_3c28[32];

    __chkstk();
    v1 = a2->f0x20_32;
    if (v1 != 1) {
        if (v1 != 6) {
            if (v1 != 3) {
                return;
            }
            v2 = (struct s_14494b9b0_33 *)a2->f0x0_64;
            v3 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
            if (v3 == NULL) {
                v4 = this->f0x10_32;
                sub_141372fb0(v2, v4 << 16, 0); return;
            }
            if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v3->f0x3b30_64 + 16)))) == 0) {
                v4 = this->f0x10_32;
                sub_141372fb0(v2, v4 << 16, 0); return;
            }
            if ((v2->f0x62_8 & 1) != 0) {
                v4 = this->f0x10_32;
                sub_141372fb0(v2, v4 << 16, 0); return;
            }
            if (sub_141827d20(this->f0x10_16, v2) != 0) {
                return;
            }
            v5 = v2->f0x48_f32 - this->f0x24_f32;
            if (!(this->f0x1c_f32 > v5)) {
                return;
            }
            v6 = (struct s_14494b9b0_36 *)this->f0x8_64;
            sub_1406a0dc0(v3, ((struct s_14001cf40_32 *)(local_3dc8)), v6->f0x18_32);
            v7 = v6->f0x1c_32;
            if (v7 == 26) {
                v8 = 0xffff;
                v9 = 0xffff;
            } else {
                sub_1406a0dc0(v3, ((struct s_14001cf40_32 *)(local_3d88)), v7);
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3d88)), *(uint32_u *)&local_3d88[8], ((struct s_14031f560_33 *)(local_3c38)), 0);
                sub_1451e9320(*(uint64_u *)&local_3c38[8], &local_3da0);
                v10 = local_3da0;
                v8 = v10 >> 32;
                v9 = v10 >> 48;
                if ((uint32_t)v10 != 0) goto L_b24;
            }
            if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(v3->f0x3b30_64 + 16)))) == 0) {
                v10 = 0;
            } else if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(v3->f0x3b30_64 + 16)))) == 0) {
                v10 = 0;
            } else {
                sub_144e43930(((struct s_14002cd70_0 *)(sub_1448e7080(((void *)(*(uint64_u *)(v3->f0x3b30_64 + 16)))))), ((struct s_14016a100_0 *)(local_3c38)));
                v10 = *(uint64_u *)local_3c38;
                v8 = v10 >> 32;
                v9 = v10 >> 48;
            }
        L_b24:
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3dc8)), *(uint32_u *)&local_3dc8[8], ((struct s_14031f560_33 *)(local_3c38)), 0);
            sub_1451e9320(*(uint64_u *)&local_3c38[8], &local_3da0);
            v11 = (struct s_14494b9b0_41 *)sub_14494cc50(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
            v12 = (uint32_t)v10 | (((uint64_t)v8 << 32) | ((uint64_t)v9 << 48));
            if (v6->f0x98_8 != 1) {
                v13 = v6->f0x8c_32;
                v14 = v6->f0x88_32;
                v15 = v6->f0x80_32;
                v16 = v6->f0x84_32;
                v17 = local_3da0;
                *(uint64_u *)local_3c38 = 0x3f800000;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint64_u *)local_3d88 = 0x3f800000;
                *(uint64_u *)&local_3d88[8] = 0;
                *(uint64_u *)local_3c28 = 0x3f80000000000000;
                *(uint64_u *)&local_3c28[8] = 0;
                *(uint64_u *)&local_3d88[16] = 0x3f80000000000000;
                *(uint64_u *)&local_3d88[24] = 0;
                *(uint64_u *)&local_3c28[16] = 0;
                *(uint64_u *)&local_3c28[24] = 0x3f800000;
                *(uint64_u *)&local_3d88[32] = 0;
                *(uint64_u *)&local_3d88[40] = 0x3f800000;
                local_3c98 = 0;
                local_3c88 = 0;
                sub_144365f40(v11, v17, v12, &local_3c88, ((uint64_t)(&local_3c98)), ((uint64_t)(local_3d88)), ((uint64_t)(local_3c38)), v15, v16, v14, v13);
            } else {
                v18 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                v19 = *(uint128_t *)(((char *)((void *)v6)) + 48);
                v20 = *(uint128_t *)(((char *)((void *)v6)) + 80);
                v21 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                v22 = local_3da0;
                *(uint64_u *)local_3c38 = 0x3f800000;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint64_u *)local_3d88 = 0x3f800000;
                *(uint64_u *)&local_3d88[8] = 0;
                *(uint64_u *)local_3c28 = 0x3f80000000000000;
                *(uint64_u *)&local_3c28[8] = 0;
                *(uint64_u *)&local_3d88[16] = 0x3f80000000000000;
                *(uint64_u *)&local_3d88[24] = 0;
                *(uint64_u *)&local_3c28[16] = 0;
                *(uint64_u *)&local_3c28[24] = 0x3f800000;
                *(uint64_u *)&local_3d88[32] = 0;
                *(uint64_u *)&local_3d88[40] = 0x3f800000;
                local_3cb8 = 0;
                local_3ca8 = 0;
                local_3cc8 = v18;
                local_3cd8 = v19;
                local_3ce8 = v20;
                local_3cf8 = v21;
                sub_145a8b7a0(v11, v22, ((void *)(v12)), &local_3ca8, ((uint64_t)(&local_3cb8)), ((uint64_t)(local_3d88)), ((uint64_t)(local_3c38)), ((uint64_t)(&local_3cc8)), ((uint64_t)(&local_3cd8)), ((uint64_t)(&local_3ce8)), ((uint64_t)(&local_3cf8)));
            }
            v23 = v6->f0x94_f32;
            v24 = v11->f0x28_32;
            if (!(0.01f > v23)) {
                sub_144365330(v24, v23);
            } else {
                sub_144365360(v24);
            }
            v25 = v6->f0x90_f32;
            v26 = v11->f0x28_32;
            if (!(0.01f > v25)) {
                sub_1443653b0(v26, v25);
            } else {
                sub_145bab790(v26);
            }
            v27 = v11->f0x28_32;
            v28 = ((char *)((void *)v6)) + 64;
            local_3d08 = *(uint128_u *)v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14585df30(v27, &local_3d08);
            v29 = v11->f0x28_32;
            local_3d18 = *(uint128_t *)v28;
            sub_145e0da70(v29, &local_3d18);
            v30 = ((char *)((void *)v6)) + 112;
            v31 = v11->f0x28_32;
            local_3d28 = *(uint128_u *)v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_145e0daa0(v31, &local_3d28);
            v32 = v11->f0x28_32;
            local_3d38 = *(uint128_t *)v30;
            sub_145e0dad0(v32, &local_3d38);
            v11->f0x24_f32 = this->f0x1c_f32 - v5;
            return;
        }
        v33 = (struct s_14494b9b0_37 *)sub_141827d20(this->f0x10_16, ((struct s_14036ec40_0 *)(a2->f0x0_64)));
        if (v33 == NULL) {
            return;
        }
        v34 = (struct s_14494b9b0_36 *)this->f0x8_64;
        v35 = (struct s_14494b9b0_33 *)a2->f0x0_64;
        v36 = *(ptr_u *)(*(uint64_u *)(v35->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x18_64)));
        sub_1406a0dc0(((struct class_146696f80 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_3c48)), v34->f0x18_32);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3c48)), *(uint32_u *)&local_3c48[8], ((struct s_14031f560_33 *)(local_3dc8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3dc8)), *(uint64_u *)&local_3dc8[8], ((struct s_14029a420_1 *)(local_3d88)));
        v37 = *(uint128_t *)local_3d88;
        v38 = *(uint128_t *)&local_3d88[16];
        v39 = *(uint128_t *)&local_3d88[32];
        v40 = *(uint32_u *)&local_3d88[40];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)&local_3dc8[16];
        v43 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3dc8));
        v44 = *(uint128_t *)&local_3d88[48];
        v45 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
        v47 = v_fadd32x4(v46, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
        v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = rsqrtps(v48);
        v50 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
        v51 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
        v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
        v53 = v_fadd32x4(v50, v52);
        v54 = v_fsub32x4(v50, v52);
        v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
        v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
        v58 = (uint32_t)v55;
        v59 = *(uint32_u *)local_3d88;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint32_u *)&local_3d88[20];
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_fcmp_olt32x4(v62, v41) & v_fcmp_olt32x4(v60, v41);
        v64 = v_select32x4(v63, v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v62), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v48, 0, 5, 2, 3), v_shuffle32x4(v55, v55, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v48, 4, 1, 2, 3))));
        v65 = (uint32_t)v_fcmp_olt32x4(0, v47);
        v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v48, 0, 1, 2, 7)), v64);
        if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v43->f0x8_64)))) {
            v67 = u128(0x3f80000000000000, 0x0);
            v68 = 0;
        } else {
            v69 = VCALL(v43, 30)(v43, v42, v64, v63);
            VCALL(v43, 33)(v43, (uint32_t)v69, local_3d88);
            v67 = *(uint128_t *)local_3d88;
            v68 = *(uint128_t *)&local_3d88[16];
        }
        v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v71 = v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7));
        v72 = v_fmuladd32x4(v71, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v70, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
        v73 = v_fadd32x4(v72, v72);
        v74 = v_shuffle32x4(v67, v67, 3, 3, 7, 7);
        v75 = (uint32_t)v67;
        v76 = v_fadd32x4(v_fmuladd32x4(v74, v73, v_fadd32x4(v68, v44)), v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v70)));
        v77 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v78 = v_shuffle32x4(v77, v66, 0, 5, 2, 7);
        v79 = v_shuffle32x4(v77, v66, 4, 1, 2, 7);
        v80 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle64x2(v66, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fmul32x4(v66, v74))));
        sub_145c135e0(((struct s_140081150_36 *)(((char *)((void *)v35)) + 160)), a2, local_3dc8, local_3c68);
        sub_1443654a0(v33->f0x28_32, &local_3d40);
        if (local_3d40 == 0) {
            v81 = *(uint128_t *)local_3dc8;
            v82 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
            v83 = v_shuffle32x4(v82, v80, 0, 5, 2, 7);
            v84 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
            v85 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
            v86 = v_fmuladd32x4(v85, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
            v87 = v_fadd32x4(v86, v86);
            v88 = *(uint32_u *)&local_3dc8[12];
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = *(uint32_u *)&local_3dc8[8];
            v91 = *(uint32_u *)local_3dc8;
            v92 = *(uint32_u *)&local_3dc8[4];
            v93 = v_shuffle32x4(v82, v80, 4, 1, 2, 7);
            v94 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle64x2(v80, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v80, v89))));
            v95 = v_fadd32x4(v_fmuladd32x4(v89, v87, v_fadd32x4(v76, *(uint128_u *)&local_3dc8[16])), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v84)));
        } else {
            v96 = v_fadd32x4(v80, v80);
            v97 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
            v98 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
            v99 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
            v100 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
            v101 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
            v102 = v_fmuladd32x4(v99, v96, v_fmul32x4(v100, v97));
            v103 = v_fmuladd32x4(v_fneg32x4(v97), v101, v_fmul32x4(v98, v96));
            v104 = v_fmuladd32x4(v_fneg32x4(v101), v99, v_fneg32x4(v_fmuladd32x4(v98, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v105 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
            v106 = v_shuffle32x4(v104, v105, 4, 5, 2, 3);
            v107 = v_shuffle32x4(v103, v_shuffle32x4(v104, v102, 0, 5, 2, 3), 4, 5, 2, 3);
            v108 = v_shuffle32x4(v102, v_shuffle32x4(v103, v104, 0, 5, 2, 3), 4, 5, 2, 3);
            v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            if (v34->f0x1c_32 != 26) {
                VCALL(local_3c38, 17)(local_3c38, local_3d88, v103, v105);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = *(uint128_t *)&local_3d88[16];
                v112 = *(uint128_t *)&local_3d88[32];
                v113 = *(uint128_t *)local_3d88;
                v114 = *(uint128_t *)&local_3d88[48];
                v115 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v116 = v_fmul32x4(v76, v_fadd32x4(v_shuffle32x4(v111, v_shuffle32x4(v112, v111, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v117 = rsqrtps(v115);
                v118 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v115);
                v119 = rcpps(v118);
                v120 = v_select32x4(v_fcmp_oeq32x4(v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
                v121 = v_fmul32x4(v107, v120);
                v122 = v_fmul32x4(v108, v120);
                v123 = v_fmul32x4(v106, v120);
                v124 = (uint32_t)v121;
                v125 = (uint32_t)v122;
                v126 = v_fmuladd32x4(v112, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
                v127 = (uint32_t)v123;
                v128 = v_fmuladd32x4(v112, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
                v129 = (uint32_t)v116;
                v130 = v_fmuladd32x4(v112, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                v131 = v_fmuladd32x4(v112, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmuladd32x4(v113, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v114)));
                v132 = v_fadd32x4(v118, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v133 = v_shuffle32x4(v_shuffle32x4(v130, v132, 0, 1, 2, 6), v_shuffle32x4(v126, v128, 0, 5, 2, 3), 4, 5, 2, 3);
                v134 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v128, v132, 0, 1, 2, 4), v130, 4, 5, 2, 3), v126, 2, 0, 5, 4);
                v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 6), v_shuffle32x4(v133, v133, 1, 2, 4, 5));
                v136 = v_fadd32x4(v135, v_shuffle32x4(v133, v133, 0, 1, 6, 4));
                v137 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v133, v135), v136, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v138 = rsqrtps(v137);
                v139 = (uint32_t)v126;
                v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                v141 = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
                v142 = v_shuffle32x4(v_shuffle32x4(v126, v128, 4, 5, 2, 3), v130, 0, 5, 2, 3);
                v143 = v_shuffle32x4(v130, v130, 2, 2, 6, 6);
                v144 = v_shuffle32x4(v142, v142, 1, 2, 4, 4);
                v145 = v_fadd32x4(v134, v144);
                v146 = v_fsub32x4(v134, v144);
                v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v148 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
                v149 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
                v150 = (uint32_t)v147;
                v151 = (uint32_t)v_fcmp_olt32x4(0, v136);
                v152 = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v137, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v140, v143) & v_fcmp_olt32x4(v141, v143), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v137, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v141), v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v149, v149, 1, 2), v137, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v148, v148, 0, 2, 5, 4), v137, 4, 1, 2, 3)))));
                v153 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v154 = v_shuffle32x4(v131, v114, 0, 1, 2, 7);
                v155 = v_fround_rtz32x4(v_fmul32x4(v154, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v153, v153)));
                v156 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v155));
                v157 = v_shuffle32x4(v_shuffle32x4(v131, v_fmuladd32x4(v_fneg32x4(v155), u128(0x4200000042000000, 0x4200000042000000), v154), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v114), 0, 1, 2, 7);
                v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v157, v157, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1406a0dc0(((struct class_146696f80 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_3c58)), v34->f0x1c_32);
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3c58)), *(uint32_u *)&local_3c58[8], ((struct s_14031f560_33 *)(&local_3da0)), 0);
                sub_1418cab40(((struct s_1400e24b0_2 *)(&local_3da0)), local_3d88);
                v159 = *(uint128_t *)local_3d88;
                v160 = *(uint128_t *)&local_3d88[16];
                v161 = *(uint128_t *)&local_3d88[32];
                v162 = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 6), v_shuffle32x4(v162, v162, 1, 2, 4, 5));
                v164 = v_fadd32x4(v163, v_shuffle32x4(v162, v162, 0, 1, 6, 4));
                v165 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v162, v163), v164, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v166 = (uint32_t)v_fcmp_olt32x4(0, v164);
                v167 = rsqrtps(v165);
                v168 = v_shuffle32x4(v_shuffle32x4(v160, v161, 4, 5, 2, 3), v159, 2, 0, 5, 4);
                v169 = v_shuffle32x4(v_shuffle32x4(v159, v160, 4, 5, 2, 3), v161, 0, 5, 2, 3);
                v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 4);
                v171 = v_fadd32x4(v168, v170);
                v172 = v_fsub32x4(v168, v170);
                v173 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v174 = *(uint32_u *)&local_3d88[40];
                v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                v176 = v_shuffle32x4(v171, v172, 4, 1, 2, 3);
                v177 = v_shuffle32x4(v171, v172, 0, 5, 2, 3);
                v178 = (uint32_t)v173;
                v179 = *(uint32_u *)local_3d88;
                v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
                v181 = *(uint32_u *)&local_3d88[20];
                v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                v183 = v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v173, v173, 3, 3, 7, 7), v_shuffle32x4(v172, v165, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v180, v175) & v_fcmp_olt32x4(v182, v175), v_fmul32x4(v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v171, v172, 1, 0, 6, 6), v165, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v180, v182), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v177, v177, 1, 2), v165, 0, 5, 2, 3), v_shuffle32x4(v173, v173, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v176, v176, 0, 2, 5, 4), v165, 4, 1, 2, 3)))));
                v184 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v158, v158, 1, 3), 0x4200000042000000, v157), *(uint128_u *)&local_3d88[48]);
                v185 = v_shuffle32x4(v183 ^ u128(0x8000000080000000, 0x8000000080000000), v183, 0, 1, 2, 7);
                v186 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
                v187 = v_fneg32x4(v_shuffle32x4(v185, v185, 2, 0, 5, 7));
                v188 = v_fmuladd32x4(v187, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v184, v184, 2, 0, 5, 7)));
                v189 = v_fadd32x4(v188, v188);
                v190 = v_shuffle32x4(v183, v183, 3, 3, 7, 7);
                v191 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
                v192 = (uint32_t)v183;
                v193 = v_shuffle32x4(v191, v152, 0, 5, 2, 7);
                v194 = v_shuffle32x4(v191, v152, 4, 1, 2, 7);
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v183, v183, 2, 2, 6, 6)), v_shuffle32x4(v194, v194, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_shuffle64x2(v152, v191, 1, 2), v_fmuladd32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v152, v190))))));
                v95 = v_fadd32x4(v_fmuladd32x4(v190, v189, v184), v_fmuladd32x4(v187, v_shuffle32x4(v189, v189, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 7), v186)));
            } else {
                VCALL(local_3c38, 17)(local_3c38, local_3d88, v103, v105);
                v195 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v196 = *(uint128_t *)&local_3d88[16];
                v197 = *(uint128_t *)&local_3d88[32];
                v198 = *(uint128_t *)local_3d88;
                v199 = *(uint128_t *)&local_3d88[48];
                v200 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v201 = rsqrtps(v200);
                v202 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v200);
                v203 = rcpps(v202);
                v204 = v_select32x4(v_fcmp_oeq32x4(v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v202, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))), v203, v203));
                v205 = v_fmul32x4(v107, v204);
                v206 = v_fmul32x4(v108, v204);
                v207 = v_fmul32x4(v106, v204);
                v208 = v_fmul32x4(v76, v_fadd32x4(v_shuffle32x4(v196, v_shuffle32x4(v197, v196, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v209 = (uint32_t)v205;
                v210 = v_fmuladd32x4(v197, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v198, v_shuffle32x4(v209, v209, 0, 0, 0, 0))));
                v211 = (uint32_t)v206;
                v212 = v_fmuladd32x4(v197, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v198, v_shuffle32x4(v211, v211, 0, 0, 0, 0))));
                v213 = (uint32_t)v207;
                v214 = v_fmuladd32x4(v197, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v198, v_shuffle32x4(v213, v213, 0, 0, 0, 0))));
                v215 = (uint32_t)v208;
                v216 = v_fmuladd32x4(v197, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmuladd32x4(v198, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v199)));
                v217 = v_fadd32x4(v202, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v218 = v_shuffle32x4(v_shuffle32x4(v214, v217, 0, 1, 2, 6), v_shuffle32x4(v210, v212, 0, 5, 2, 3), 4, 5, 2, 3);
                v219 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v212, v217, 0, 1, 2, 4), v214, 4, 5, 2, 3), v210, 2, 0, 5, 4);
                v220 = v_fadd32x4(v_shuffle32x4(v218, v218, 2, 0, 5, 6), v_shuffle32x4(v218, v218, 1, 2, 4, 5));
                v221 = v_fadd32x4(v220, v_shuffle32x4(v218, v218, 0, 1, 6, 4));
                v222 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v218, v220), v221, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v223 = rsqrtps(v222);
                v224 = (uint32_t)v210;
                v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
                v226 = v_shuffle32x4(v212, v212, 1, 1, 5, 5);
                v227 = v_shuffle32x4(v_shuffle32x4(v210, v212, 4, 5, 2, 3), v214, 0, 5, 2, 3);
                v228 = v_shuffle32x4(v214, v214, 2, 2, 6, 6);
                v229 = v_shuffle32x4(v227, v227, 1, 2, 4, 4);
                v230 = v_fadd32x4(v219, v229);
                v231 = v_fsub32x4(v219, v229);
                v232 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v233 = v_shuffle32x4(v230, v231, 4, 1, 2, 3);
                v234 = v_shuffle32x4(v230, v231, 0, 5, 2, 3);
                v235 = (uint32_t)v232;
                v236 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v237 = v_shuffle32x4(v216, v199, 0, 1, 2, 7);
                v238 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v236), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v236, v236), v237));
                v239 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v238));
                v240 = *(uint32_u *)&local_3dc8[4];
                v241 = v_shuffle32x4(v_shuffle32x4(v216, v_fmuladd32x4(v_fneg32x4(v238), u128(0x4200000042000000, 0x4200000042000000), v237), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v199), 0, 1, 2, 7);
                v242 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v241, v241, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v243 = (uint32_t)v_fcmp_olt32x4(0, v221);
                v244 = v_select32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v232, v232, 3, 3, 7, 7), v_shuffle32x4(v231, v222, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v225, v228) & v_fcmp_olt32x4(v226, v228), v_fmul32x4(v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v230, v231, 1, 0, 6, 6), v222, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v225, v226), v_fmul32x4(v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v234, v234, 1, 2), v222, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v233, v233, 0, 2, 5, 4), v222, 4, 1, 2, 3)))));
                v245 = *(uint128_t *)local_3dc8;
                v246 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v242, v242, 1, 3), 0x4200000042000000, v241), *(uint128_u *)&local_3dc8[16]);
                v247 = v_shuffle32x4(v245 ^ u128(0x8000000080000000, 0x8000000080000000), v245, 0, 1, 2, 7);
                v248 = v_shuffle32x4(v247, v247, 1, 2, 4, 7);
                v249 = v_fneg32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7));
                v250 = v_fmuladd32x4(v249, v_shuffle32x4(v246, v246, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v246, v246, 2, 0, 5, 7), v248));
                v251 = v_fadd32x4(v250, v250);
                v252 = *(uint32_u *)&local_3dc8[12];
                v253 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
                v254 = *(uint32_u *)local_3dc8;
                v255 = v244 ^ u128(0x8000000080000000, 0x8000000080000000);
                v256 = v_shuffle32x4(v255, v244, 0, 5, 2, 7);
                v257 = v_shuffle32x4(v255, v244, 4, 1, 2, 7);
                v258 = *(uint32_u *)&local_3dc8[8];
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0)), v_shuffle32x4(v257, v257, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle64x2(v244, v255, 1, 2), v_fmuladd32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v256, v256, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v244, v253))))));
                v95 = v_fadd32x4(v_fmuladd32x4(v253, v251, v246), v_fmuladd32x4(v249, v_shuffle32x4(v251, v251, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v251, v251, 2, 0, 5, 7), v248)));
            }
        }
        v259 = v_fadd32x4(v94, v94);
        v260 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v261 = v_shuffle32x4(v94, v94, 3, 3, 7, 7);
        v262 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
        v263 = v_shuffle32x4(v259, v259, 1, 2, 4, 7);
        v264 = v_shuffle32x4(v259, v259, 2, 0, 5, 7);
        v265 = v_fmuladd32x4(v262, v259, v_fmul32x4(v263, v261));
        v266 = v_fmuladd32x4(v_fneg32x4(v261), v264, v_fmul32x4(v260, v259));
        v267 = v_fmuladd32x4(v_fneg32x4(v264), v262, v_fneg32x4(v_fmuladd32x4(v260, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_3d88 = v_shuffle32x4(v266, v_shuffle32x4(v267, v265, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_3d88[16] = v_shuffle32x4(v265, v_shuffle32x4(v266, v267, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_3d88[32] = v_shuffle32x4(v267, v_shuffle32x4(v265, v266, 0, 5, 2, 3), 4, 5, 2, 3);
        sub_144366460(v33->f0x28_32, local_3d88);
        local_3c78 = v95;
        sub_1443663f0(v33->f0x28_32, &local_3c78);
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
        return;
    }
    v4 = this->f0x10_32;
    v2 = (struct s_14494b9b0_33 *)a2->f0x0_64;
    sub_141372fb0(v2, v4 << 16, 0); return;
}

uint64_t sub_14494cc50(uint32_t a1, struct s_140b98260_0 *a2)
{
    return ((uint64_t)(sub_145a8b710(a2, a1 << 16)));
}
