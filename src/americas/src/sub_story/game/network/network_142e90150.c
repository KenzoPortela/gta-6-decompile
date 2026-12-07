#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e90150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_142e90150(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, struct s_142e90150_2 *a3)
{
    uint64_t v1, v3, v4, v5, v11, v15, v19, v20, v22, v23, v24;
    uint128_t v2, v7, v8, v9;
    void *v6, *v12, *v16;
    uint32_t v10, v13, v14, v18, v21, v25;
    int64_t v17;
    uint8_t local_6d8[32];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[1536];

    v1 = sub_140d38760(a1, a2, 0x8000000, local_678);
    local_698 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_698, &local_688);
    v2 = local_688;
    if ((int32_t)v1 >= 1) {
        v3 = (uint32_t)v1;
        v4 = (uint64_t)local_6d8 + v3 * 24 + 72;
        v5 = v3 + 1;
        do {
            v6 = *(ptr_u *)v4;
            local_6a8 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_6a8, &local_6b8);
            v7 = v_fsub32x4(local_6b8, v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) goto continue_b11;
            v10 = a3->f0x4_32;
            if (v10 != a3->f0x0_32) {
                v11 = v10;
                v12 = (void *)a3->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a3->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, a3->f0x8_64, (uint64_t)v14 << 3);
                }
                v15 = a3->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a3->f0x8_64 = (uint64_t)v12;
                a3->f0x0_32 = v13;
                v11 = a3->f0x4_32;
            }
            a3->f0x4_32 = v11 + 1;
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b11:
            v5 = v5 - 1;
            v4 = v4 - 24;
        } while (v5 > 1);
    }
    local_6b8 = v2;
    v16 = (void *)a3->f0x8_64;
    v17 = a3->f0x4_32;
    sub_142e90340(v16, v16 + (v17 << 3), v17, &local_6b8);
    v18 = a3->f0x4_32;
    if (v18 >= 9) {
        v19 = v18 - 1;
        v20 = v19 - 1;
        v21 = v18;
        v22 = ~v19 << 3;
        v23 = v20;
        for (;;) {
            v24 = a3->f0x8_64 + (v20 << 3);
            memmove(v24 + 8, v24 + 16, v22 + ((uint64_t)v21 << 3));
            v23 = v23 - 1;
            v25 = a3->f0x4_32 - 1;
            a3->f0x4_32 = v25;
            if (((uint32_t)v20 & 0xfffffff8) != 0) {
                v21 = v25;
                v22 = v22 + 8;
                v20 = v23;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_142e90340(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v35, v36, v38, v44, v56, v57, v79, v93, v95, v105,
        v106, v108, v109, v125, v127, v135, v154, v156, v164, v182, v191, v208, v258, v259, v277, v279,
        v280, v281, v283, v284, v285, v286, v287, v288;
    void *v2, *v13, *v14, *v24, *v32, *v33, *v34, *v42, *v47, *v48, *v59, *v68, *v70, *v78, *v80, *v87,
        *v88, *v89, *v94, *v96, *v104, *v107, *v110, *v117, *v118, *v126, *v128, *v136, *v137, *v138,
        *v145, *v146, *v147, *v155, *v157, *v165, *v166, *v173, *v174, *v175, *v183, *v190, *v192, *v199,
        *v200, *v207, *v209, *v210, *v218, *v225, *v226, *v234, *v241, *v242, *v250, *v257, *v260, *v261,
        *v269, *v276, *v278, *v282, *v289, *v290, *v291, *v292, *v293, *v294, *v296, *v304, *v305, *v306,
        *v313, *v314;
    int64_t v3, v22, v23, v37, v39, v40, v41, v43, v45, v46, v58, v67, v69;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v49, v50, v51, v52,
        v53, v54, v55, v60, v61, v62, v63, v64, v65, v66, v71, v72, v73, v74, v75, v76, v77, v81, v82,
        v83, v84, v85, v86, v90, v91, v92, v97, v98, v99, v100, v101, v102, v103, v111, v112, v113, v114,
        v115, v116, v119, v120, v121, v122, v123, v124, v129, v130, v131, v132, v133, v134, v139, v140,
        v141, v142, v143, v144, v148, v149, v150, v151, v152, v153, v158, v159, v160, v161, v162, v163,
        v167, v168, v169, v170, v171, v172, v176, v177, v178, v179, v180, v181, v184, v185, v186, v187,
        v188, v189, v193, v194, v195, v196, v197, v198, v201, v202, v203, v204, v205, v206, v211, v212,
        v213, v214, v215, v216, v217, v219, v220, v221, v222, v223, v224, v227, v228, v229, v230, v231,
        v232, v233, v235, v236, v237, v238, v239, v240, v243, v244, v245, v246, v247, v248, v249, v251,
        v252, v253, v254, v255, v256, v262, v263, v264, v265, v266, v267, v268, v270, v271, v272, v273,
        v274, v275, v295, v297, v298, v299, v300, v301, v302, v303, v307, v308, v309, v310, v311, v312;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[64];
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[32];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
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
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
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
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            *(ptr_u *)&local_468[24] = a2;
            *(ptr_u *)&local_468[16] = a1;
            v3 = v1 >> 4;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                *(uint64_u *)&local_468[48] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_468[40] = v4;
                *(uint64_u *)&local_408[24] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_468[32] = v8;
                    local_480 = v7;
                    if (__builtin_expect(!!(v3 <= (int64_t)v6), 0)) {
                        v9 = *(uint64_u *)&local_468[32];
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = v10 + 1;
                            v13 = a1 + (v9 << 4);
                            v14 = *(ptr_u *)(v13 + 8);
                            local_348 = *(uint128_t *)(*(uint64_u *)(v13 + 16) + 112);
                            sub_144dc3790(&local_348, local_468);
                            local_358 = *(uint128_t *)(v14 + 112);
                            sub_144dc3790(&local_358, &local_478);
                            v15 = *(uint128_t *)a4;
                            a1 = *(ptr_u *)&local_468[16];
                            v16 = v_fsub32x4(*(uint128_t *)local_468, v15);
                            v17 = v_fsub32x4(local_478, v15);
                            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) ? v11 : v12;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_468[48] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_408[24];
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (*(uint64_u *)&local_468[40] << 3) - 8);
                    }
                    if ((int64_t)v8 >= v3) {
                        v22 = *(uint64_u *)&local_468[32];
                        for (;;) {
                            v23 = (int64_t)(v8 - 1) >> 1;
                            v24 = a1 + (v23 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v24 + 112);
                            sub_144dc3790(&local_368, local_468);
                            local_378 = *(uint128_t *)(local_480 + 112);
                            sub_144dc3790(&local_378, &local_478);
                            v25 = *(uint128_t *)a4;
                            v26 = v_fsub32x4(*(uint128_t *)local_468, v25);
                            v27 = v_fsub32x4(local_478, v25);
                            v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(a1 + (v8 << 3)) = *(uint64_u *)v24;
                            if (v23 < v3) {
                                v8 = v23;
                                goto continue_b94;
                            }
                            v8 = v23;
                        }
                    } else {
                        v22 = *(uint64_u *)&local_468[32];
                    }
                continue_b94:
                    *(uint64_u *)(a1 + (v8 << 3)) = local_480;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v22;
                    } else {
                        break;
                    }
                }
                v32 = *(ptr_u *)&local_468[24];
                if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 9) {
                    return;
                }
                *(ptr_u *)&local_468[56] = a4;
                for (;;) {
                    v33 = v32 - 8;
                    v34 = *(ptr_u *)&local_468[16];
                    local_480 = *(uint64_u *)v33;
                    v35 = *(uint64_u *)v34;
                    *(ptr_u *)&local_468[24] = v33;
                    v36 = *(uint64_u *)&local_468[16];
                    *(uint64_u *)v33 = v35;
                    v37 = (uint64_t)v33 - v36;
                    *(uint64_u *)&local_468[32] = v37;
                    v38 = v37 >> 3;
                    v39 = v38 - 1;
                    *(uint64_u *)&local_468[48] = v38;
                    *(uint64_u *)&local_468[40] = v39;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = *(ptr_u *)&local_468[56];
                        v43 = 0;
                        do {
                            v44 = v43 << 1;
                            v45 = v44 + 2;
                            v46 = v44 + 1;
                            v47 = (void *)(v36 + (v43 << 4));
                            v48 = *(ptr_u *)(v47 + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(v47 + 16) + 112);
                            sub_144dc3790(&local_428, local_468);
                            local_388 = *(uint128_t *)(v48 + 112);
                            sub_144dc3790(&local_388, &local_478);
                            v49 = *(uint128_t *)v42;
                            v36 = *(uint64_u *)&local_468[16];
                            v50 = v_fsub32x4(*(uint128_t *)local_468, v49);
                            v51 = v_fsub32x4(local_478, v49);
                            v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                            v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v41 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) ? v45 : v46;
                            *(uint64_u *)(v36 + (v43 << 3)) = *(uint64_u *)(v36 + (v41 << 3));
                            v43 = v41;
                        } while (v43 < v40);
                    }
                    if ((*(uint8_t *)&local_468[32] & 8) != 0) {
                        v56 = (uint64_t)&local_3e8;
                    } else if (v41 != v40) {
                        v56 = (uint64_t)&local_3e8;
                    } else {
                        v41 = *(uint64_u *)&local_468[40];
                        *(uint64_u *)(v36 + (v40 << 3)) = *(uint64_u *)(v36 + (*(uint64_u *)&local_468[48] << 3) - 8);
                        v56 = (uint64_t)&local_3e8;
                    }
                    v32 = *(ptr_u *)&local_468[24];
                    if (v41 < 1) goto continue_b112;
                    for (;;) {
                        v57 = v41 - 1;
                        v58 = v57 >> 1;
                        v59 = (void *)(v36 + (v58 << 3));
                        local_3e8 = *(uint128_t *)(*(uint64_u *)v59 + 112);
                        sub_144dc3790(v56, local_468);
                        local_398 = *(uint128_t *)(local_480 + 112);
                        sub_144dc3790(&local_398, &local_478);
                        v60 = *(uint128_t *)*(uint64_u *)&local_468[56];
                        v61 = v_fsub32x4(*(uint128_t *)local_468, v60);
                        v62 = v_fsub32x4(local_478, v60);
                        v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)v59;
                        if (__builtin_expect(!!(v57 <= 1), 0)) {
                            v41 = 0;
                            break;
                        }
                        v41 = v58;
                    }
                continue_b112:
                    v67 = *(uint64_u *)&local_468[32];
                    *(uint64_u *)(v36 + (v41 << 3)) = local_480;
                    if (__builtin_expect(!!(v67 <= 8), 0)) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_468[48] = a3;
            v68 = a2 - 8;
            a2 = a1 + (v3 << 3);
            *(ptr_u *)&local_468[40] = v2;
            *(uint64_u *)&local_468[32] = v3;
            v69 = (int64_t)((uint64_t)v68 - (uint64_t)a1) >> 3;
            if (v69 < 41) {
                v70 = *(ptr_u *)a1;
                local_88 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_88, local_468);
                local_98 = *(uint128_t *)(v70 + 112);
                sub_144dc3790(&local_98, &local_478);
                v71 = *(uint128_t *)a4;
                v72 = v_fsub32x4(*(uint128_t *)local_468, v71);
                v73 = v_fsub32x4(local_478, v71);
                v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))) {
                    v78 = *(ptr_u *)&local_468[16];
                    *(uint64_u *)a2 = *(uint64_u *)v78;
                    v79 = *(uint64_u *)a2;
                    *(uint64_u *)v78 = v79;
                    v71 = *(uint128_t *)a4;
                }
                v80 = *(ptr_u *)a2;
                local_a8 = *(uint128_t *)(*(uint64_u *)v68 + 112);
                sub_144dc3790(&local_a8, local_468);
                local_b8 = *(uint128_t *)(v80 + 112);
                sub_144dc3790(&local_b8, &local_478);
                v81 = v_fsub32x4(*(uint128_t *)local_468, v71);
                v82 = v_fsub32x4(local_478, v71);
                v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))))) goto L_b29;
                v87 = *(ptr_u *)v68;
                v88 = *(ptr_u *)&local_468[16];
                *(ptr_u *)a2 = v87;
                v89 = *(ptr_u *)v88;
                *(uint64_u *)v68 = *(uint64_u *)a2;
                local_c8 = *(uint128_t *)(v87 + 112);
                sub_144dc3790(&local_c8, local_468);
                local_d8 = *(uint128_t *)(v89 + 112);
                sub_144dc3790(&local_d8, &local_478);
                v90 = *(uint128_t *)a4;
                v91 = *(uint128_t *)local_468;
                v92 = local_478;
                local_480 = (uint64_t)v88;
            } else {
                v94 = *(ptr_u *)a1;
                v93 = v69 + 1;
                v95 = v93 & 0xfffffffffffffff8;
                v96 = a1 + v95;
                local_e8 = *(uint128_t *)(*(uint64_u *)v96 + 112);
                sub_144dc3790(&local_e8, local_468);
                local_f8 = *(uint128_t *)(v94 + 112);
                sub_144dc3790(&local_f8, &local_478);
                v97 = *(uint128_t *)a4;
                v98 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v99 = v_fsub32x4(local_478, v97);
                v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))))), 0)) {
                    v104 = *(ptr_u *)&local_468[16];
                } else {
                    v104 = *(ptr_u *)&local_468[16];
                    v105 = *(uint64_u *)v96;
                    *(uint64_u *)v96 = *(uint64_u *)*(uint64_u *)&local_468[16];
                    *(uint64_u *)v104 = v105;
                    v97 = *(uint128_t *)a4;
                }
                v106 = v93 >> 3;
                v107 = *(ptr_u *)v96;
                v108 = v106 << 1;
                v109 = v106 << 4;
                v110 = v104 + v109;
                local_108 = *(uint128_t *)(*(uint64_u *)v110 + 112);
                sub_144dc3790(&local_108, local_468);
                local_118 = *(uint128_t *)(v107 + 112);
                sub_144dc3790(&local_118, &local_478);
                v111 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v112 = v_fsub32x4(local_478, v97);
                v113 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)))) {
                    *(uint64_u *)v110 = *(uint64_u *)v96;
                    v117 = *(ptr_u *)v110;
                    *(ptr_u *)v96 = v117;
                    v118 = *(ptr_u *)v104;
                    local_128 = *(uint128_t *)(v117 + 112);
                    sub_144dc3790(&local_128, local_468);
                    local_138 = *(uint128_t *)(v118 + 112);
                    sub_144dc3790(&local_138, &local_478);
                    v97 = *(uint128_t *)a4;
                    v119 = v_fsub32x4(*(uint128_t *)local_468, v97);
                    v120 = v_fsub32x4(local_478, v97);
                    v121 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                    v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) {
                        *(uint64_u *)v96 = *(uint64_u *)v104;
                        v125 = *(uint64_u *)v96;
                        *(uint64_u *)v104 = v125;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v126 = *(ptr_u *)a2;
                local_480 = (uint64_t)v96;
                v127 = -v106;
                v128 = *(ptr_u *)(a2 - v95);
                local_148 = *(uint128_t *)(v126 + 112);
                sub_144dc3790(&local_148, local_468);
                local_158 = *(uint128_t *)(v128 + 112);
                sub_144dc3790(&local_158, &local_478);
                v129 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v130 = v_fsub32x4(local_478, v97);
                v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                v132 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)))) {
                    v135 = *(uint64_u *)a2;
                    v136 = a2 + (v127 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v136;
                    *(uint64_u *)v136 = v135;
                    v97 = *(uint128_t *)a4;
                }
                v137 = a2 + v95;
                v138 = *(ptr_u *)a2;
                local_168 = *(uint128_t *)(*(uint64_u *)v137 + 112);
                sub_144dc3790(&local_168, local_468);
                local_178 = *(uint128_t *)(v138 + 112);
                sub_144dc3790(&local_178, &local_478);
                v139 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v140 = v_fsub32x4(local_478, v97);
                v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v142 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)))) {
                    *(uint64_u *)v137 = *(uint64_u *)a2;
                    v145 = *(ptr_u *)v137;
                    *(ptr_u *)a2 = v145;
                    v146 = a2 + (v127 << 3);
                    v147 = *(ptr_u *)v146;
                    local_188 = *(uint128_t *)(v145 + 112);
                    sub_144dc3790(&local_188, local_468);
                    local_198 = *(uint128_t *)(v147 + 112);
                    sub_144dc3790(&local_198, &local_478);
                    v97 = *(uint128_t *)a4;
                    v148 = v_fsub32x4(*(uint128_t *)local_468, v97);
                    v149 = v_fsub32x4(local_478, v97);
                    v150 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                    v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)))), 1)) {
                        v154 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v146;
                        *(uint64_u *)v146 = v154;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v155 = v68 + (v127 << 3);
                v156 = -v108;
                v157 = *(ptr_u *)(v68 - v109);
                local_1a8 = *(uint128_t *)(*(uint64_u *)v155 + 112);
                sub_144dc3790(&local_1a8, local_468);
                local_1b8 = *(uint128_t *)(v157 + 112);
                sub_144dc3790(&local_1b8, &local_478);
                v158 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v159 = v_fsub32x4(local_478, v97);
                v160 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)))) {
                    v164 = *(uint64_u *)v155;
                    v165 = v68 + (v156 << 3);
                    *(uint64_u *)v165 = v164;
                    *(uint64_u *)v155 = *(uint64_u *)v165;
                    v97 = *(uint128_t *)a4;
                }
                v166 = *(ptr_u *)v155;
                local_1c8 = *(uint128_t *)(*(uint64_u *)v68 + 112);
                sub_144dc3790(&local_1c8, local_468);
                local_1d8 = *(uint128_t *)(v166 + 112);
                sub_144dc3790(&local_1d8, &local_478);
                v167 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v168 = v_fsub32x4(local_478, v97);
                v169 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                v170 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7)))) {
                    *(uint64_u *)v68 = *(uint64_u *)v155;
                    v173 = *(ptr_u *)v68;
                    *(ptr_u *)v155 = v173;
                    v174 = v68 + (v156 << 3);
                    v175 = *(ptr_u *)v174;
                    local_1e8 = *(uint128_t *)(v173 + 112);
                    sub_144dc3790(&local_1e8, local_468);
                    local_1f8 = *(uint128_t *)(v175 + 112);
                    sub_144dc3790(&local_1f8, &local_478);
                    v97 = *(uint128_t *)a4;
                    v176 = v_fsub32x4(*(uint128_t *)local_468, v97);
                    v177 = v_fsub32x4(local_478, v97);
                    v178 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                    v179 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                    v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                    v181 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)))) {
                        *(uint64_u *)v155 = *(uint64_u *)v174;
                        v182 = *(uint64_u *)v155;
                        *(uint64_u *)v174 = v182;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v183 = *(ptr_u *)local_480;
                local_208 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_208, local_468);
                local_218 = *(uint128_t *)(v183 + 112);
                sub_144dc3790(&local_218, &local_478);
                v184 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v185 = v_fsub32x4(local_478, v97);
                v186 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
                v187 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v189 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)))) {
                    v190 = (void *)local_480;
                    v191 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v190;
                    *(uint64_u *)v190 = v191;
                    v97 = *(uint128_t *)a4;
                }
                v192 = *(ptr_u *)a2;
                local_228 = *(uint128_t *)(*(uint64_u *)v155 + 112);
                sub_144dc3790(&local_228, local_468);
                local_238 = *(uint128_t *)(v192 + 112);
                sub_144dc3790(&local_238, &local_478);
                v193 = v_fsub32x4(*(uint128_t *)local_468, v97);
                v194 = v_fsub32x4(local_478, v97);
                v195 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                v196 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))))) goto L_b29;
                *(uint64_u *)v155 = *(uint64_u *)a2;
                v199 = *(ptr_u *)v155;
                v200 = *(ptr_u *)local_480;
                *(ptr_u *)a2 = v199;
                local_248 = *(uint128_t *)(v199 + 112);
                sub_144dc3790(&local_248, local_468);
                local_258 = *(uint128_t *)(v200 + 112);
                sub_144dc3790(&local_258, &local_478);
                v91 = *(uint128_t *)local_468;
                v90 = *(uint128_t *)a4;
                v92 = local_478;
            }
            v201 = v_fsub32x4(v91, v90);
            v202 = v_fsub32x4(v92, v90);
            v203 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
            v204 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v206 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)))) {
                v207 = (void *)local_480;
                *(uint64_u *)a2 = *(uint64_u *)v207;
                v208 = *(uint64_u *)a2;
                *(uint64_u *)v207 = v208;
            }
        L_b29:
            v2 = *(ptr_u *)&local_468[24];
            while ((uint64_t)a2 > *(uint64_u *)&local_468[16]) {
                v209 = a2 - 8;
                v210 = *(ptr_u *)a2;
                *(uint128_t *)local_408 = *(uint128_t *)(*(uint64_u *)v209 + 112);
                sub_144dc3790(local_408, local_468);
                local_418 = *(uint128_t *)(v210 + 112);
                sub_144dc3790(&local_418, &local_478);
                v211 = *(uint128_t *)a4;
                v212 = v_fsub32x4(*(uint128_t *)local_468, v211);
                v213 = v_fsub32x4(local_478, v211);
                v214 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
                v215 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)))) break;
                v218 = *(ptr_u *)v209;
                local_268 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_268, local_468);
                local_278 = *(uint128_t *)(v218 + 112);
                sub_144dc3790(&local_278, &local_478);
                v219 = v_fsub32x4(*(uint128_t *)local_468, v211);
                v220 = v_fsub32x4(local_478, v211);
                v221 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v222 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7)))) break;
                a2 = v209;
            }
            v225 = (void *)(*(uint64_u *)&local_468[16] + (*(uint64_u *)&local_468[32] << 3) + 8);
            for (;;) {
                local_480 = (uint64_t)v225;
                if ((uint64_t)v225 >= (uint64_t)v2) break;
                v226 = *(ptr_u *)a2;
                local_288 = *(uint128_t *)(*(uint64_u *)local_480 + 112);
                sub_144dc3790(&local_288, local_468);
                v225 = (void *)local_480;
                local_298 = *(uint128_t *)(v226 + 112);
                sub_144dc3790(&local_298, &local_478);
                v227 = *(uint128_t *)a4;
                v228 = v_fsub32x4(*(uint128_t *)local_468, v227);
                v229 = v_fsub32x4(local_478, v227);
                v230 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                v231 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                v233 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)))) break;
                v234 = *(ptr_u *)local_480;
                local_2a8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2a8, local_468);
                v225 = (void *)local_480;
                local_2b8 = *(uint128_t *)(v234 + 112);
                sub_144dc3790(&local_2b8, &local_478);
                v235 = v_fsub32x4(*(uint128_t *)local_468, v227);
                v236 = v_fsub32x4(local_478, v227);
                v237 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v238 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v240 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))))) {
                    v225 = v225 + 8;
                } else {
                    break;
                }
            }
            v241 = a2;
            for (;;) {
                for (; (uint64_t)v225 < (uint64_t)v2; v225 = (uint64_t)v225 + 8) {
                    v242 = *(ptr_u *)v225;
                    local_2c8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2c8, local_468);
                    local_2d8 = *(uint128_t *)(v242 + 112);
                    sub_144dc3790(&local_2d8, &local_478);
                    v243 = *(uint128_t *)a4;
                    v244 = v_fsub32x4(*(uint128_t *)local_468, v243);
                    v245 = v_fsub32x4(local_478, v243);
                    v246 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                    v247 = v_shuffle32x4(v_fmul32x4(v245, v245), 0, 0, 1, 2, 7);
                    v248 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                    v249 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)))) continue;
                    v250 = *(ptr_u *)a2;
                    local_2e8 = *(uint128_t *)(*(uint64_u *)v225 + 112);
                    sub_144dc3790(&local_2e8, local_468);
                    local_2f8 = *(uint128_t *)(v250 + 112);
                    sub_144dc3790(&local_2f8, &local_478);
                    v251 = v_fsub32x4(*(uint128_t *)local_468, v243);
                    v252 = v_fsub32x4(local_478, v243);
                    v253 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                    v254 = v_shuffle32x4(v_fmul32x4(v252, v252), 0, 0, 1, 2, 7);
                    v255 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v256 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)))) break;
                    v257 = (void *)local_480;
                    if (v225 != v257) {
                        v258 = *(uint64_u *)v257;
                        *(uint64_u *)v257 = *(uint64_u *)v225;
                        *(uint64_u *)v225 = v258;
                    }
                    local_480 = (uint64_t)v257 + 8;
                }
                v259 = *(uint64_u *)&local_468[16];
                if (__builtin_expect(!!((uint64_t)v241 <= v259), 0)) {
                    v260 = v241;
                } else {
                    do {
                        v261 = *(ptr_u *)a2;
                        v260 = v241 - 8;
                        local_308 = *(uint128_t *)(*(uint64_u *)v260 + 112);
                        sub_144dc3790(&local_308, local_468);
                        local_318 = *(uint128_t *)(v261 + 112);
                        sub_144dc3790(&local_318, &local_478);
                        v262 = *(uint128_t *)a4;
                        v263 = v_fsub32x4(*(uint128_t *)local_468, v262);
                        v264 = v_fsub32x4(local_478, v262);
                        v265 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                        v266 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                        v267 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                        v268 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7))))) {
                            v269 = *(ptr_u *)v260;
                            local_328 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_328, local_468);
                            local_338 = *(uint128_t *)(v269 + 112);
                            sub_144dc3790(&local_338, &local_478);
                            v270 = v_fsub32x4(*(uint128_t *)local_468, v262);
                            v271 = v_fsub32x4(local_478, v262);
                            v272 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
                            v273 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v274 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            v275 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_468[24];
                                v259 = *(uint64_u *)&local_468[16];
                                v260 = v241;
                                goto L_b56;
                            }
                            v276 = a2 - 8;
                            if (v241 == a2) {
                                a2 = v276;
                            } else {
                                *(uint64_u *)v276 = *(uint64_u *)v260;
                                v277 = *(uint64_u *)v276;
                                *(uint64_u *)v260 = v277;
                                a2 = v276;
                            }
                        }
                        v2 = *(ptr_u *)&local_468[24];
                        v259 = *(uint64_u *)&local_468[16];
                        v241 = v260;
                    } while ((uint64_t)v241 > v259);
                }
            L_b56:
                if (v225 == v2 && (uint64_t)v260 == v259) break;
                if (__builtin_expect(!!((uint64_t)v260 == v259), 0)) {
                    v278 = (void *)local_480;
                    if (v278 != v225) {
                        v279 = *(uint64_u *)a2;
                        *(uint64_u *)v278 = v279;
                        *(uint64_u *)a2 = *(uint64_u *)v278;
                    }
                    v280 = *(uint64_u *)v225;
                    v281 = *(uint64_u *)a2;
                    local_480 = (uint64_t)v278 + 8;
                    *(uint64_u *)a2 = v280;
                    *(uint64_u *)v225 = v281;
                    v225 = v225 + 8;
                    a2 = a2 + 8;
                    v241 = v260;
                } else {
                    v241 = v260 - 8;
                    if (__builtin_expect(!!(v225 == v2), 0)) {
                        v282 = a2 - 8;
                        v283 = *(uint64_u *)v282;
                        if (v260 != a2) {
                            v284 = *(uint64_u *)v241;
                            *(uint64_u *)v241 = v283;
                            *(uint64_u *)v282 = v284;
                            v283 = v284;
                        }
                        v285 = local_480 - 8;
                        v286 = *(uint64_u *)v285;
                        local_480 = v285;
                        *(uint64_u *)v282 = v286;
                        *(uint64_u *)v285 = v283;
                        a2 = v282;
                    } else {
                        v287 = *(uint64_u *)v225;
                        *(uint64_u *)v225 = *(uint64_u *)v241;
                        *(uint64_u *)v241 = v287;
                        v225 = v225 + 8;
                    }
                }
            }
            v288 = *(uint64_u *)&local_468[48];
            a1 = (void *)local_480;
            a3 = (v288 >> 2) + (v288 >> 1);
            if ((int64_t)((uint64_t)a2 - v259) >= (int64_t)(*(uint64_u *)&local_468[40] - (uint64_t)a1)) {
                sub_142e90340(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_468[16];
                v2 = a2;
                v289 = a1;
            } else {
                sub_142e90340(v259, a2, a3, a4);
                a2 = v2;
                v289 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v289;
    }
    local_480 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v290 = (void *)(local_480 + 8);
    if (v290 == a2) {
        return;
    }
    v291 = (void *)local_480;
    *(ptr_u *)&local_468[24] = a2;
    do {
        v292 = *(ptr_u *)(v291 + 8);
        v293 = (void *)local_480;
        *(ptr_u *)&local_468[16] = v291;
        v294 = v292 + 112;
        v295 = *(uint128_t *)v294;
        v296 = *(ptr_u *)v293;
        local_3a8 = v295;
        sub_144dc3790(&local_3a8, local_468);
        local_3b8 = *(uint128_t *)(v296 + 112);
        sub_144dc3790(&local_3b8, &local_478);
        v297 = *(uint128_t *)a4;
        v298 = v_fsub32x4(*(uint128_t *)local_468, v297);
        v299 = v_fsub32x4(local_478, v297);
        v300 = v_shuffle32x4(v_fmul32x4(v298, v298), 0, 0, 1, 2, 7);
        v301 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
        v302 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
        v303 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7)))), 0)) {
            v304 = (void *)local_480;
            sub_145744e50(v304, v290, *(uint64_u *)&local_468[16] + 16);
        } else {
            v304 = v290;
            for (;;) {
                v305 = v304 - 8;
                local_3c8 = v295;
                v306 = *(ptr_u *)v305;
                sub_144dc3790(&local_3c8, local_468);
                local_3d8 = *(uint128_t *)(v306 + 112);
                sub_144dc3790(&local_3d8, &local_478);
                v307 = v_fsub32x4(*(uint128_t *)local_468, v297);
                v308 = v_fsub32x4(local_478, v297);
                v309 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                v310 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
                v311 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                v312 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7))))) break;
                *(uint64_u *)v304 = *(uint64_u *)v305;
                v304 = v305;
                v295 = *(uint128_t *)v294;
                v297 = *(uint128_t *)a4;
            }
        }
        v313 = *(ptr_u *)&local_468[24];
        v314 = v290 + 8;
        *(ptr_u *)v304 = v292;
        v291 = v290;
        v290 = v314;
    } while (v290 != v313);
    return;
}
