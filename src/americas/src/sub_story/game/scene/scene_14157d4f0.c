#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157d4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/control/control_1408d8000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f5400.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/network/network_1449902c0.h"
#include "americas/src/sub_story/game/network/network_1449902d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int8_t sub_14157d4f0(struct s_14157d4f0_0 *a1)
{
    struct s_14157d4f0_32 *v1;
    struct s_14157d4f0_33 *v2;
    struct s_14157d4f0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_14157d4f0_35 *v8;

    v1 = (struct s_14157d4f0_32 *)a1->f0x10_64;
    v2 = (struct s_14157d4f0_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 1;
    }
    if ((v2->f0xe8_8 & 2) != 0 || v1 == NULL) {
        return 1;
    }
    v3 = (struct s_14157d4f0_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b11;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x9a60256d)   != 0) {
                sub_14157d5a0(v8, (void *)a1 + 320, (void *)a1 + 80, sub_1403dde50(a1->f0x10_64));
                return 1;
            }
        continue_b10:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b11:
        v3 = (struct s_14157d4f0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 1;
}

void sub_14157d5a0(struct s_14157d5a0_0 *a1, struct s_14157d5a0_1 *a2, struct s_14157d5a0_2 *a3, struct s_1412f59d0_2 *a4)
{
    struct s_14157d5a0_32 *v1;
    struct s_14157d5a0_33 *v2;
    uint32_t v3, v14, v16, v17, v26;
    struct s_14157d5a0_34 *v4;
    struct s_14157d5a0_35 *v5;
    struct s_144e2ab30_2 *v6;
    float v7, v8, v9, v10, v11;
    struct s_14522cf70_0 *v12;
    uint128_t v13;
    uint64_t v15, v18;
    void *v19, *v20;
    struct s_14157d5a0_38 *v21;
    struct s_14157d5a0_36 *v22;
    struct s_14157d5a0_37 *v23;
    bool v24;
    struct s_144e2ab30_2 *v25;
    uint8_t local_110[40];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct s_14157d5a0_32 *)sub_144ecff10(a1->f0x8_64);
    v2 = (struct s_14157d5a0_33 *)a1->f0xb8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_14157d5a0_34 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)v1) == 0) {
        return;
    }
    v5 = (struct s_14157d5a0_35 *)v4->f0x1eb0_64;
    if (v5 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v5 + 656))) & 3) != 0) {
        sub_1449902c0(v2, v1, a4);
        v6 = (struct s_144e2ab30_2 *)sub_1412f5860(a1->f0xb8_64, v1, 3, a4);
        sub_144e72fd0(local_110);
        if ((uint8_t)sub_1403b6fe0(v1, v6, local_110) != 0) {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_1449902d0(local_110, 0xb0cf01c3, local_e8) == 0) {
                v7 = -1.0f;
            } else {
                v8 = *(float_u *)&local_e8[56];
                v9 = as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v7 = f32_max_x86(v9, v8);
            }
            if ((uint8_t)sub_1449902d0(local_110, 0xbad1f873, local_a8) == 0) {
                v10 = -1.0f;
            } else {
                v11 = *(float_u *)&local_e8[56];
                v10 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
            }
            v12 = (struct s_14522cf70_0 *)sub_144e726b0(v1->f0x9c_32);
            if (v12 == NULL) {
                v13 = 0x3f800000;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v12,   &v13);
            }
            v5->f0x40c_f32 = as_f32((uint32_t)v13) * f32_max_x86(v7, v10);
        }
        sub_144e2aa90(local_110);
        v14 = v1->f0x9c_32;
    } else {
        v14 = v3;
    }
    v15 = sub_144f3a1d0(v14);
    if (v15 == 0) {
        v16 = 0x7d177861;
        v17 = a3->f0xdd_8;
        v18 = 0;
    } else {
        v19 = (void *)(v15 + 5136);
        v20 = (void *)sub_145097680(v19, 0);
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v22 = (struct s_14157d5a0_36 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v20, 0);
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v23 = (struct s_14157d5a0_37 *)v22->f0x28_64;
                if (v23 == NULL) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_14157d5a0_38 *)v23->f0x28_64;
                }
            }
        }
        v18 = sub_144edcff0(v19, 0);
        v24 = (uint32_t)v18 == 0;
        v16 = v24 ? (uint32_t)0x7d177861 : 0x83c1537c;
        v17 = *(uint8_t *)((void *)a3 + v24 + 220);
        if (v21 != NULL && (*(uint8_t *)(v21->f0x10_64 + 871) & 0x20) != 0) {
            v25 = *(ptr_u *)(a1->f0xb8_64 + 200);
            goto L_b18;
        }
    }
    v26 = v5->f0xf8_32;
    if ((v26 != 0x12dbe758 && v26 != 0xa21c2e0d) || v5->f0x40_64 == 0) {
        *(v256_u *)((void *)v5 + 544) = v256(0, 0, 0, 0);
        return;
    }
    v25 = *(ptr_u *)(a1->f0xb8_64 + 208);
L_b18:
    sub_14157d8a0(a1, a2->f0x40_32, v25, v5, (uint32_t)v18, v17, v16);
    return;
}

void sub_14157d8a0(struct s_14157d8a0_0 *a1, uint32_t a2, struct s_144e2ab30_2 *a3, struct s_14157d8a0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v7, v8, v11, v13, v15, v23, v26, v28;
    uint64_t v3, v10, v27, v55, v135;
    struct s_14157d8a0_32 *v4;
    struct s_1408d8000_1 *v5;
    struct s_14157d8a0_33 *v6;
    bool v9, v12, v17, v21, v22;
    int64_t v14, v16, v18, v19, v20, v217;
    uint8_t v24, v33, v34;
    struct s_14157d8a0_35 *v25;
    struct s_14157d8a0_36 *v29;
    void *v30, *v255, *v258, *v259;
    uint128_t v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v173, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v256, v257, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278;
    struct s_1405fb340_0 *v89;
    float v171, v172, v174, v175;
    struct s_1405fb340_0 *v218;
    uint64_t local_2f8;
    uint8_t local_2ec[4];
    uint64_t local_2e8;
    uint8_t local_2dc[36];
    uint8_t local_2b8[64];
    uint8_t local_278[64];
    uint8_t local_238[80];
    uint8_t local_1e8[192];
    uint8_t local_128[64];

    v1 = a5;
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2b8 = 0x3f800000;
    *(uint32_u *)&local_2b8[20] = 0x3f800000;
    *(uint32_u *)&local_2b8[40] = 0x3f800000;
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_238 = 0x3f800000;
    *(uint32_u *)&local_238[20] = 0x3f800000;
    *(uint32_u *)&local_238[40] = 0x3f800000;
    *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_278 = 0x3f800000;
    *(uint32_u *)&local_278[20] = 0x3f800000;
    *(uint32_u *)&local_278[40] = 0x3f800000;
    v2 = (((uint32_t)(v1 == 0) << 17) + 0x20000) & a2;
    if (v2 != 0) {
        v3 = 0;
    } else {
        v3 = a6;
    }
    *(ptr_u *)&local_2dc[4] = a1;
    v4 = (struct s_14157d8a0_32 *)sub_144ecff10(a1->f0x8_64);
    v5 = (struct s_1408d8000_1 *)class_1462e6510__vf21((struct class_1462e6510 *)v4);
    sub_1408d8000(v4->f0x9c_32, v5, 1.0f);
    *(uint64_u *)&local_238[72] = v3;
    sub_1405fb2e0(local_2dc, (uint32_t)v3, v1);
    v6 = (struct s_14157d8a0_33 *)class_1462e6510__vf36((struct class_1462e6510 *)v4);
    if (v6 != NULL) {
        *(ptr_u *)&local_2dc[28] = v4;
        local_2e8 = (uint64_t)a4;
        v7 = v6->f0x90_32;
        for (;;) {
        continue_b4:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&v6->f0x90_32, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)&v6->f0x90_32, v7, v7 + 256);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)v6->f0x98_64 >> 7) & 0xffffff;
                v14 = v6->f0x98_64;
                v15 = v13;
                while (v15 != 0) {
                    if (v14 < 4294967296) {
                        pause();
                        v14 = v6->f0x98_64;
                    } else {
                        v16 = atomic_cas64((uint64_t)&v6->f0x98_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) {
                            v7 = v10;
                            goto continue_b4;
                        }
                        v14 = v18;
                    }
                    v15 = v15 - 1;
                }
                v19 = v6->f0x98_64;
                do {
                    *(uint64_u *)local_1e8 = v19;
                    for (; v19 <= 4294967295; v19 = *(uint64_u *)local_1e8) {
                        if ((uint8_t)sub_140006180((void *)v6 + 152, 1, local_1e8) != 0) {
                            v7 = v10;
                            goto continue_b4;
                        }
                    }
                    v20 = atomic_cas64((uint64_t)&v6->f0x98_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (*(uint64_u *)local_1e8 != (uint64_t)v19);
                v7 = v10;
            }
        }
        sub_144e72fd0(local_1e8);
        v4 = *(ptr_u *)&local_2dc[28];
        v22 = (uint8_t)sub_1403b6fe0(v4, a3, local_1e8) == 0;
        if (v22) {
            *(uint32_u *)local_2ec = 0;
            v23 = 0;
            v24 = 0;
        } else {
            v23 = (uint32_t)sub_1449902d0(local_1e8, a7, local_2b8);
            v24 = (uint8_t)sub_1449902d0(local_1e8, 0x216b0232, local_238);
            *(uint32_u *)local_2ec = (uint32_t)sub_1449902d0(local_1e8, *(uint32_u *)local_2dc, local_278);
        }
        a4 = (struct s_14157d8a0_3 *)local_2e8;
        sub_144e2aa90(local_1e8);
        sub_140323580((void *)v6 + 144);
        if (!v22) {
            v25 = (struct s_14157d8a0_35 *)sub_144ecff10(*(uint64_u *)(*(uint64_u *)&local_2dc[4] + 8));
            v26 = v25->f0x9c_32;
            v27 = sub_144f3a1d0(v26);
            if (v27 == 0) {
                local_2f8 = 0;
                v28 = v26;
                v29 = NULL;
            } else {
                v30 = (void *)sub_145097680(v27 + 5136, 0);
                if (v30 == NULL) {
                    local_2f8 = 0;
                    v28 = v26;
                    v29 = NULL;
                } else {
                    v29 = (struct s_14157d8a0_36 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v30, 0);
                    v28 = v25->f0x9c_32;
                    local_2f8 = (uint64_t)v30;
                }
                v23 = v23;
                a4 = (struct s_14157d8a0_3 *)local_2e8;
            }
            v31 = sub_140a8a680(v25->f0x5c_32, v28);
            if (v24 != 0) {
                v32 = v_shuffle32x4(v31, (uint128_t)*(uint32_u *)(*(uint64_u *)&local_2dc[4] + 136), -1, -1, 4, -1);
                if ((uint8_t)v23 == 0) {
                    v33 = 0;
                    v34 = v23;
                    v35 = 0;
                    v36 = 0x3f800000;
                } else {
                    v34 = v23;
                    *(uint128_t *)&local_2dc[4] = v32;
                    if (v29 == NULL) {
                        v32 = *(uint128_t *)&local_2dc[4];
                        *(uint128_t *)((void *)a4 + 544) = *(uint128_t *)&local_2b8[48];
                        v33 = 0;
                        v35 = 0;
                        v36 = 0x3f800000;
                    } else {
                        v37 = *(uint32_u *)local_2b8;
                        v38 = *(uint32_u *)&local_2b8[8];
                        v39 = *(uint32_u *)&local_238[48];
                        v40 = *(uint128_t *)local_238;
                        v41 = *(uint128_t *)&local_238[16];
                        v42 = *(uint128_t *)&local_238[32];
                        v43 = *(uint32_u *)&local_238[52];
                        v44 = *(uint32_u *)&local_238[56];
                        v45 = *(uint32_u *)&local_2b8[4];
                        v46 = *(uint32_u *)&local_2b8[20];
                        v47 = *(uint32_u *)&local_2b8[24];
                        v48 = *(uint32_u *)&local_2b8[40];
                        v49 = *(uint32_u *)&local_2b8[56];
                        *(uint128_t *)&local_1e8[80] = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                        v50 = *(uint32_u *)&local_2b8[16];
                        *(uint128_t *)&local_1e8[176] = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                        v51 = *(uint32_u *)&local_2b8[32];
                        *(uint128_t *)&local_1e8[64] = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                        *(uint128_t *)&local_1e8[96] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                        v52 = *(uint32_u *)&local_2b8[36];
                        *(uint128_t *)&local_1e8[112] = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                        v53 = *(uint32_u *)&local_2b8[48];
                        *(uint128_t *)&local_1e8[144] = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                        v54 = *(uint32_u *)&local_2b8[52];
                        *(uint128_t *)&local_1e8[128] = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        *(uint128_t *)&local_1e8[160] = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                        v55 = sub_14125b720(v29, 0xffffffff);
                        if ((int32_t)v55 < 0) {
                            v32 = *(uint128_t *)&local_2dc[4];
                            *(uint128_t *)((void *)a4 + 544) = *(uint128_t *)&local_2b8[48];
                            v33 = 0;
                            v35 = 0;
                            v36 = 0x3f800000;
                        } else {
                            v56 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                            v57 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                            v58 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                            v59 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                            v60 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                            v61 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
                            v32 = *(uint128_t *)&local_2dc[4];
                            v62 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v56, v57));
                            v63 = v_fmuladd32x4(v_fneg32x4(v56), v61, v_fmul32x4(v60, v58));
                            v64 = v_fmuladd32x4(v_fneg32x4(v60), v57, v_fmul32x4(v59, v61));
                            v65 = v_shuffle32x4(v_fmul32x4(v42, v62), 0, 0, 1, 2, 7);
                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v68 = rcpps(v67);
                            v69 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
                            v70 = v_shuffle32x4(v64, v62, 0, 4, 1, 5);
                            v71 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
                            v72 = v_shuffle32x4(v_shuffle32x4(v64, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v73 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
                            v74 = v_shuffle32x4(v70, v71, 2, 6, 3, 7);
                            v75 = v_fmul32x4(v73, v69);
                            v76 = v_fmul32x4(v74, v69);
                            v77 = v_fmul32x4(v72, v69);
                            v78 = v_fmuladd32x4(v77, *(uint128_t *)&local_1e8[176], v_fmuladd32x4(v76, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v75, *(uint128_u *)&local_1e8[80])));
                            v79 = v_fmuladd32x4(v77, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v75, *(uint128_u *)&local_1e8[96])));
                            v80 = (uint32_t)v79;
                            v81 = v_fmuladd32x4(v77, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v76, *(uint128_t *)&local_1e8[144], v_fmul32x4(v75, *(uint128_u *)&local_1e8[112])));
                            v82 = (uint32_t)v81;
                            v83 = v_fmuladd32x4(v77, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v76), *(uint128_t *)&local_1e8[160], v_fmuladd32x4(v_fneg32x4(v75), *(uint128_t *)&local_1e8[128], v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v73, *(uint128_u *)&local_1e8[64]))), v69)))));
                            v84 = (uint32_t)v78;
                            v85 = (uint32_t)v83;
                            v86 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), 0x3f800000)));
                            v87 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), 0x3f800000)));
                            v88 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), 0x3f800000)));
                            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                            *(v256_u *)local_128 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_1e8 = 0x3f800000;
                            *(uint32_u *)&local_1e8[20] = 0x3f800000;
                            *(uint32_u *)&local_1e8[40] = 0x3f800000;
                            *(uint32_u *)local_128 = 0x3f800000;
                            v89 = (struct s_1405fb340_0 *)local_2f8;
                            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                            sub_1405fb340(v89, (uint32_t)v55, local_1e8, local_128);
                            v90 = *(uint128_t *)local_1e8;
                            v91 = *(uint128_t *)&local_1e8[16];
                            v92 = *(uint128_t *)&local_1e8[32];
                            v93 = *(uint32_u *)&local_128[48];
                            v94 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                            v95 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                            v96 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                            v97 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                            v98 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                            v99 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                            v100 = v_fmuladd32x4(v_fneg32x4(v97), v96, v_fmul32x4(v94, v95));
                            v101 = v_fmuladd32x4(v_fneg32x4(v94), v99, v_fmul32x4(v98, v96));
                            v102 = v_fmuladd32x4(v_fneg32x4(v98), v95, v_fmul32x4(v97, v99));
                            v103 = v_shuffle32x4(v_fmul32x4(v100, v92), 0, 0, 1, 2, 7);
                            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v106 = rcpps(v105);
                            v107 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                            v108 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106);
                            v109 = v_shuffle32x4(v102, v100, 0, 4, 1, 5);
                            v110 = *(uint32_u *)&local_1e8[52];
                            v111 = v_shuffle32x4(v_shuffle32x4(v102, v100, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v112 = v_shuffle32x4(v109, v107, 0, 4, 1, 5);
                            v113 = v_shuffle32x4(v109, v107, 2, 6, 3, 7);
                            v114 = *(uint32_u *)&local_1e8[48];
                            v115 = *(uint32_u *)&local_1e8[56];
                            v116 = v_fmul32x4(v112, v108);
                            v117 = v_fmul32x4(v111, v108);
                            v118 = v_fmul32x4(v113, v108);
                            v119 = (uint32_t)v116;
                            v120 = *(uint32_u *)&local_128[8];
                            v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v113, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v112, v_shuffle32x4(v114, v114, 0, 0, 0, 0))))), v108);
                            v122 = (uint32_t)v121;
                            v123 = v_fmuladd32x4(v88, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v86)));
                            v124 = (uint32_t)v118;
                            v125 = v_fmuladd32x4(v88, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v86)));
                            v126 = (uint32_t)v117;
                            v127 = *(uint32_u *)local_128;
                            v128 = v_fmuladd32x4(v88, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v86)));
                            v129 = *(uint32_u *)&local_128[4];
                            v130 = *(uint32_u *)&local_128[56];
                            v131 = *(uint32_u *)&local_128[52];
                            v4 = *(ptr_u *)&local_2dc[28];
                            v35 = v_fmuladd32x4(v128, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v88, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmuladd32x4(v86, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v32)))))))));
                            *(uint128_t *)((void *)a4 + 544) = v35;
                            v33 = 1;
                            v36 = v_fmuladd32x4(v128, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v123, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                        }
                    }
                }
                if (*(uint8_t *)local_2ec != 0) {
                    v132 = *(uint128_t *)local_238;
                    v133 = *(uint128_t *)&local_238[16];
                    v134 = *(uint128_t *)&local_238[32];
                    v135 = *(uint64_u *)&local_238[72];
                    v136 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
                    v137 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
                    v138 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
                    v139 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
                    v140 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                    v141 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
                    v142 = v_fmuladd32x4(v_fneg32x4(v139), v138, v_fmul32x4(v136, v137));
                    v143 = v_fmuladd32x4(v_fneg32x4(v136), v141, v_fmul32x4(v138, v140));
                    v144 = v_fmuladd32x4(v_fneg32x4(v140), v137, v_fmul32x4(v139, v141));
                    v145 = v_shuffle32x4(v_fmul32x4(v142, v134), 0, 0, 1, 2, 7);
                    v146 = v_shuffle32x4(v143, 0, 0, 4, 1, 5);
                    v147 = *(uint32_u *)&local_238[48];
                    v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v150 = rcpps(v149);
                    v151 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v150, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150);
                    v152 = v_shuffle32x4(v144, v142, 0, 4, 1, 5);
                    v153 = *(uint32_u *)&local_238[56];
                    v154 = v_shuffle32x4(v_shuffle32x4(v144, v142, 2, 6, 3, 7), v_shuffle32x4(v143, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v155 = v_shuffle32x4(v152, v146, 0, 4, 1, 5);
                    v156 = v_shuffle32x4(v152, v146, 2, 6, 3, 7);
                    v157 = *(uint32_u *)&local_238[52];
                    v158 = v_fmul32x4(v156, v151);
                    v159 = v_fmul32x4(v155, v151);
                    v160 = v_fmul32x4(v154, v151);
                    v161 = *(uint32_u *)&local_278[52];
                    v162 = *(uint32_u *)&local_278[48];
                    v163 = *(uint32_u *)&local_278[56];
                    v164 = v_fmuladd32x4(v160, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v158), v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v159), v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v154, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v156, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v155, v_shuffle32x4(v147, v147, 0, 0, 0, 0)))), v151)))));
                    v165 = (uint32_t)v164;
                    v166 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v32)));
                    if ((uint32_t)(v135 - 3) > 1) {
                        if ((uint32_t)v135 != 5) {
                            if (((v34 ^ 1) | (v2 == 0)) != 0) {
                                *(uint128_t *)((void *)a4 + 560) = v166;
                                goto L_b48;
                            }
                            v167 = *(uint128_t *)&local_2b8[48];
                            v168 = *(uint128_t *)local_2b8;
                            v169 = v_fmul32x4(v_fsub32x4(v166, v167), v168);
                        } else {
                            v170 = sub_140440d80(v25);
                            v171 = a4->f0x39c_f32 - as_f32((uint32_t)v170);
                            v172 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v171), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v173 = fmodf(v172 + v171, 6.2831855f);
                            v174 = as_f32((uint32_t)v173) - v172;
                            v175 = as_f32((uint32_t)v_select32x4(insert128(v173, (uint32_t)-(int32_t)(v174 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v173, as_u32(v174), 0, 32)));
                            v176 = (uint128_t)as_u32(v175 * 0.63661975f);
                            v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                            v178 = (v177 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v179 = v_ftosi_rtz32x4(v_fadd32x4(v177, v178));
                            v180 = v_sitof32x4(v179);
                            v181 = v179 & u128(0x100000001, 0x100000001);
                            v182 = v_fmuladd32x4(v180, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v180, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v175), (uint128_t)as_u32(v175), 0, 0, 0, 0)));
                            v183 = v_fmul32x4(v182, v182);
                            v184 = v_fmuladd32x4(v_fmul32x4(v183, v182), v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
                            v185 = v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v186 = v_select32x4(v_eq32x4(v181, 0), v184, v185);
                            v187 = v_select32x4(v_sub32x4(0, v181), v184, v185);
                            v188 = v_fmul32x4(v_select32x4(v_eq32x4(v179 & u128(0x200000002, 0x200000002), 0), v186, v186 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                            v189 = v_select32x4(v_eq32x4(v_sub32x4(v179, v_eq32x4(v178, v178)) & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v190 = v_fmul32x4(0x3f800000, v_shuffle32x4(v189, v189, 1, 0, 7, 7));
                            v191 = v_fadd32x4(v188, v190);
                            v192 = v_shuffle32x4(v_shuffle32x4(v191, v191, 0, 0, 6, 5), v_fsub32x4(v190, v188), 5, 1, -1, 3);
                            v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                            v196 = rsqrtps(v195);
                            v167 = *(uint128_t *)((void *)a4 + 544);
                            v168 = v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196));
                            v169 = v_fmul32x4(v168, v_fsub32x4(v166, v167));
                        }
                        v197 = v_shuffle32x4(v169, 0, 0, 1, 2, 7);
                        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                        *(uint128_t *)((void *)a4 + 560) = v_fmuladd32x4(v168, v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)), v167);
                    } else {
                        v199 = *(uint32_u *)local_278;
                        v200 = *(uint32_u *)&local_278[4];
                        v201 = *(uint32_u *)&local_278[8];
                        v202 = *(uint32_u *)&local_278[24];
                        v203 = *(uint32_u *)&local_278[40];
                        v204 = *(uint32_u *)&local_278[16];
                        v205 = v_fmuladd32x4(v160, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmuladd32x4(v158, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v159)));
                        v206 = *(uint32_u *)&local_278[20];
                        v207 = *(uint32_u *)&local_278[32];
                        v208 = v_fmuladd32x4(v160, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(v158, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v159)));
                        v209 = *(uint32_u *)&local_278[36];
                        v210 = v_fmuladd32x4(v160, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fmuladd32x4(v158, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v159)));
                        v211 = (uint32_t)v205;
                        v212 = (uint32_t)v208;
                        v213 = (uint32_t)v210;
                        v214 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v211, v211, 0, 0, 0, 0))));
                        v215 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v212, v212, 0, 0, 0, 0))));
                        v216 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v210, v210, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v210, v210, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v213, v213, 0, 0, 0, 0))));
                        if (v29 == NULL) {
                            v217 = 0xffffffff;
                        } else {
                            v217 = (uint32_t)sub_1405fb4b0(v29->f0x340_64, 0x6c72b226);
                        }
                        v218 = (struct s_1405fb340_0 *)local_2f8;
                        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_1e8 = 0x3f800000;
                        *(uint32_u *)&local_1e8[20] = 0x3f800000;
                        *(uint32_u *)&local_1e8[40] = 0x3f800000;
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        sub_1405fb340(v218, v217, local_1e8, local_128);
                        v219 = *(uint128_t *)local_1e8;
                        v220 = *(uint128_t *)&local_1e8[16];
                        v221 = *(uint128_t *)&local_1e8[32];
                        v222 = v_shuffle32x4(v219, v219, 1, 2, 4, 7);
                        v223 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
                        v224 = v_shuffle32x4(v219, v219, 2, 0, 5, 7);
                        v225 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
                        v226 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                        v227 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
                        v228 = v_fmuladd32x4(v_fneg32x4(v225), v224, v_fmul32x4(v222, v223));
                        v229 = v_fmuladd32x4(v_fneg32x4(v222), v227, v_fmul32x4(v224, v226));
                        v230 = v_fmuladd32x4(v_fneg32x4(v226), v223, v_fmul32x4(v225, v227));
                        v231 = v_shuffle32x4(v_fmul32x4(v228, v221), 0, 0, 1, 2, 7);
                        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                        v234 = rcpps(v233);
                        v235 = v_shuffle32x4(v230, v228, 0, 4, 1, 5);
                        v236 = *(uint32_u *)&local_1e8[56];
                        v237 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v233, u128(0xbf800000bf800000, 0xbf800000bf800000))), v234, v234);
                        v238 = v_shuffle32x4(v229, 0, 0, 4, 1, 5);
                        v239 = *(uint32_u *)&local_1e8[48];
                        v240 = v_shuffle32x4(v_shuffle32x4(v230, v228, 2, 6, 3, 7), v_shuffle32x4(v229, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v241 = v_shuffle32x4(v235, v238, 0, 4, 1, 5);
                        v242 = v_shuffle32x4(v235, v238, 2, 6, 3, 7);
                        v243 = *(uint32_u *)&local_1e8[52];
                        v244 = v_fmul32x4(v237, v241);
                        v245 = (uint32_t)v244;
                        v246 = v_fmul32x4(v237, v242);
                        v247 = v_fmul32x4(v237, v240);
                        v248 = v_fmul32x4(v237, v_fmuladd32x4(v_fneg32x4(v240), v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v242, v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fmul32x4(v241, v_shuffle32x4(v239, v239, 0, 0, 0, 0))))));
                        v249 = (uint32_t)v246;
                        v250 = (uint32_t)v247;
                        v251 = (uint32_t)v248;
                        v252 = *(uint32_u *)&local_128[48];
                        v253 = *(uint32_u *)&local_128[52];
                        v254 = *(uint32_u *)&local_128[56];
                        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_fmuladd32x4(v216, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v215, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v214, v_shuffle32x4(v250, v250, 0, 0, 0, 0)))), v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v216, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v215, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_fmul32x4(v214, v_shuffle32x4(v249, v249, 0, 0, 0, 0)))), v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v216, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v215, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v214, v_shuffle32x4(v245, v245, 0, 0, 0, 0)))), v_shuffle32x4(v252, v252, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_fmuladd32x4(v215, v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmuladd32x4(v214, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v166))))));
                        *(uint128_t *)((void *)a4 + 560) = *(uint128_t *)&local_128[48];
                    }
                }
            L_b48:
                if (v33 != 0) {
                    v255 = (void *)a4 + 560;
                    v256 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(*(uint128_t *)v255, v35)), 0, 0, 1, 2, 7);
                    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                    *(uint128_t *)v255 = v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)), v35);
                }
            }
        }
    }
    v258 = (void *)a4 + 544;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v258)) & 7) != 0) {
        v259 = (void *)a4 + 560;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v259)) & 7) != 0) {
            *(uint128_t *)local_1e8 = 0;
            *(uint128_t *)local_128 = 0;
            sub_1404f7250(v4, local_1e8, local_128, 0, 0);
            v260 = *(uint128_t *)((void *)v4 + 112);
            v261 = *(uint128_t *)v259;
            v262 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v260, v260, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v263 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v262, v262, 1, 3)), 0x4200000042000000, v_fneg32x4(v260)), *(uint128_u *)local_128);
            v264 = v_shuffle32x4(v_fmul32x4(v263, *(uint128_u *)((void *)v4 + 64)), 0, 0, 1, 2, 7);
            v265 = v_shuffle32x4(v_fmul32x4(v263, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
            v266 = v_shuffle32x4(v_fmul32x4(v263, *(uint128_u *)((void *)v4 + 96)), 0, 0, 1, 2, 7);
            v267 = v_fadd32x4(v_shuffle32x4(v266, v265, 0, 2, 4, 6), v_shuffle32x4(v266, v265, 1, 3, 5, 7));
            v268 = v_fadd32x4(v_shuffle32x4(v264, v265, 0, 2, 4, 6), v_shuffle32x4(v264, v265, 1, 3, 5, 7));
            v269 = v_fsub32x4(*(uint128_t *)v258, v261);
            v270 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v268, v267, 0, 2, 4, 6), v_shuffle32x4(v268, v267, 1, 3, 5, 7)), v261);
            v271 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
            v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
            v273 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
            v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
            v275 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
            v276 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
            v277 = rsqrtps(v276);
            v278 = rsqrtps(v275);
            *(uint128_t *)v258 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v276), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v277, v277), v276), u128(0x3f0000003f000000, 0x3f0000003f000000)), v277, v277), v270), 0x3f80000000000000), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v275) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v278, v278), v275), u128(0x3f0000003f000000, 0x3f0000003f000000)), v278, v278), v275), v261);
        }
    }
    return;
}
