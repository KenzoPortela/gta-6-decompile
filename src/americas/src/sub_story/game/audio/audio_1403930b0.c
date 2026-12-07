#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/peds/peds_1407ca1b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/scene/scene_142139030.h"
#include "americas/src/sub_story/game/scene/scene_142139c90.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/audio/audio_144e63090.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_145148d40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf970.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab20.h"
#include "americas/src/sub_story/game/physics/physics_1455a3940.h"
#include "americas/src/sub_story/game/physics/physics_1455a3a00.h"
#include "americas/src/sub_story/game/network/network_1455d55f0.h"
#include "americas/src/sub_story/game/network/network_1455d56e0.h"
#include "americas/src/sub_story/game/network/network_1455d5700.h"
#include "americas/src/sub_story/game/network/network_1455d5780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_1403930b0(struct s_1403930b0_0 *a1, struct s_1403930b0_1 *a2)
{
    uint128_t xmm11;
    uint128_t v1, v2, v8, v9, v10, v22, v26, v43, v45, v46, v48, v63, v65, v70, v71, v74, v76, v77, v78,
        v79, v80, v81, v82, v93, v175, v176, v180, v230, v231, v238, v240, v248, v249;
    float v3, v4, v5, v6, v38, v44, v49, v62, v72, v73, v75, v83, v84, v86, v87, v88, v89, v90, v91, v92,
        v94, v95, v96, v97, v98, v144, v145, v146, v164, v165, v166, v167, v168, v169, v170, v171, v174,
        v177, v179, v236, v239, v241, v242, v243;
    uint32_t v7, v11, v16, v17, v18, v19, v20, v23, v24, v27, v29, v30, v31, v32, v35, v40, v50, v51,
        v54, v55, v69, v102, v103, v109, v115, v117, v118, v119, v120, v122, v126, v136, v140, v147, v151,
        v153, v154, v156, v160, v163, v185, v186, v188, v190, v191, v192, v195, v197, v198, v203, v205,
        v206, v207, v211, v214, v218, v223, v224, v226, v233, v234, v252;
    uint64_t v12, v13, v14, v33, v34, v36, v37, v42, v52, v58, v61, v100, v123, v134, v135, v137, v148,
        v149, v150, v155, v157, v161, v201, v208, v215, v246, v247, v251;
    struct s_1403930b0_34 *v15, *v39, *v47;
    struct s_1403930b0_35 *v21, *v68;
    void *v25, *v28, *v56, *v60, *v64, *v101, *v104, *v116, *v129, *v132, *v143, *v159, *v178, *v182,
        *v183, *v194, *v221, *v227, *v245;
    struct s_1451af8f0_0 *v41;
    struct s_1403930b0_33 *v53;
    struct s_1451af8f0_0 *v57;
    struct s_1451af8f0_0 *v59;
    uint8_t v66, v67, v110, v111, v127, v142, v158, v162, v219, v220;
    bool v85, v128, v141, v172, v237;
    int32_t v99, v121, v130, v131, v173, v181, v202, v210, v212, v213, v222, v228, v250;
    struct s_1403930b0_36 *v105, *v107;
    struct s_1403930b0_37 *v106;
    uint16_t v108, v114, v125, v139, v217;
    struct s_1403930b0_1 *v112, *v133;
    struct s_1403930b0_38 *v113;
    struct s_1403930b0_41 *v124;
    struct s_1403930b0_42 *v138;
    struct s_1403930b0_43 *v152;
    int16_t v184, v200, v209;
    struct s_1403930b0_44 *v187;
    struct s_1403930b0_45 *v189;
    struct s_1403930b0_46 *v193;
    struct s_1403930b0_47 *v196;
    struct s_1403930b0_48 *v199;
    struct s_1403930b0_49 *v204;
    struct s_1403930b0_50 *v216;
    struct s_1403930b0_51 *v225;
    struct s_1403930b0_52 *v229;
    struct s_1403930b0_53 *v232;
    struct s_1403930b0_54 *v235;
    struct s_1403930b0_55 *v244;
    uint8_t local_1c8[32];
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

    if ((int32_t)a1->f0x940_32 < 1) {
        sub_1457d1ec0(&g_146ddf668, 1, 4117, 0x258b1d2b);
        sub_1457d1ec0(&g_146ddf668, 5, 4119, 0x258b1d2b);
    } else {
        v1 = *(uint128_t *)a1->f0xc28_64;
        v2 = sub_1455d5780(a1);
        v3 = a1->f0xc84_f32;
        if (v3 >= 0.0f) {
            v4 = v3 - as_f32((uint32_t)v2);
            v5 = *(float_u *)&g_14abbef4c * 10.0f;
            if (v5 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
                v6 = as_f32((uint32_t)v2);
            } else {
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v2)), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))) + v3;
            }
        } else {
            v6 = as_f32((uint32_t)v2);
        }
        v7 = a1->f0xc5c_32;
        if ((~v7 & 0x7fff) != 0) {
            v8 = a1->f0xc88_32;
            v9 = *(uint128_t *)a1->f0xc30_64;
            v10 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v1, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0xc74_32, -1, -1, 4, -1)));
            if ((a1->f0xca0_32 >> 8) & 1) {
                sub_1452b6580(local_1c8, a1);
                v11 = *(uint32_u *)&g_14a15dec0;
                if (v11 == 0) {
                    v12 = v11;
                    v13 = (uint64_t)local_1c8;
                    v14 = 0;
                    v15 = NULL;
                    goto L_b21;
                }
                v16 = *(uint32_u *)local_1c8;
                if ((~v16 & 0x7fff) == 0) {
                    v12 = v11;
                    v13 = v16;
                    v14 = 0;
                    v15 = NULL;
                    goto L_b21;
                }
                v17 = v11 - 1;
                v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = *(ptr_u *)&g_14a15dec8;
                v22 = (uint8_t)v20 & 0x7f;
                v23 = v20 >> 7;
                for (;;) {
                    v24 = v23 & v17;
                    v25 = (void *)v21 + (uint64_t)v24 * 592;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = v25 + 16;
                        v29 = (uint16_t)v27;
                        for (;;) {
                            v30 = ctz32(v29);
                            v31 = *(uint32_u *)(v28 + (uint64_t)v30 * 36);
                            if (v31 == v16 && (v31 & 0x7fff) != 0x7fff) {
                                v32 = (v24 << 4) | v30;
                                if (v32 == -1) {
                                    v12 = v17;
                                    v13 = v16;
                                    v14 = 0;
                                    v15 = NULL;
                                    goto L_b21;
                                }
                                v33 = v30 & 0xf;
                                v34 = (uint64_t)v21 + (uint64_t)(v32 >> 4) * 592 + v33 * 36;
                                v35 = *(uint32_u *)(v34 + 24);
                                if (v35 == 0) {
                                    v12 = v33 * 9;
                                    v13 = v16;
                                    v14 = 0;
                                    v15 = NULL;
                                    goto L_b21;
                                }
                                v36 = (uint64_t)v35 << 2;
                                *(ptr_u *)&local_1c8[16] = a2;
                                *(uint64_u *)&local_1c8[24] = v34 + 20;
                                v37 = 0;
                                v38 = 3.4028235e38f;
                                v39 = NULL;
                                v14 = 0;
                                do {
                                    v40 = *(uint32_u *)(*(uint64_u *)&local_1c8[24] + v37 + 8);
                                    v41 = (struct s_1451af8f0_0 *)sub_1452b6800(v40);
                                    v42 = sub_1452b6870(v40);
                                    if (v41 == NULL) {
                                        if (v42 == 0) {
                                            v43 = 0;
                                            v13 = __clobbered_rcx;
                                            v12 = v42;
                                        } else {
                                            if (*(uint32_u *)(v42 + 3224) == 0) {
                                                v41 = (struct s_1451af8f0_0 *)sub_1452b6800(*(uint32_u *)(v42 + 3160));
                                                if (v41 != NULL) goto L_b63;
                                            }
                                            v44 = *(float_u *)(v42 + 3208);
                                            if (*(uint64_u *)(v42 + 3104) == 0) {
                                                v45 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
                                            } else {
                                                v45 = (uint128_t)as_u32(f32_fma(-2.0f, *(float_u *)(v42 + 3092), v44));
                                            }
                                            v12 = *(uint64_u *)(v42 + 3112);
                                            v13 = *(uint64_u *)(v42 + 3120);
                                            v46 = (uint32_t)v45;
                                            v43 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v13, v_fadd32x4(v_shuffle32x4(v45, (uint128_t)*(uint32_u *)(v42 + 3188), -1, -1, 4, -1), *(uint128_u *)v12));
                                        }
                                        v47 = NULL;
                                        goto L_b74;
                                    }
                                L_b63:
                                    v47 = (struct s_1403930b0_34 *)sub_1451af7e0(v41);
                                    ((void (*)(FD_ANYARGS))sub_1451af830)(local_1c8, v47,   &v12);
                                    v43 = *(uint128_t *)local_1c8;
                                    v13 = __clobbered_rcx;
                                L_b74:
                                    v48 = v_fmul32x4(v9, v_fsub32x4(v43, v10));
                                    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                                    if (v38 > v49) {
                                        v38 = v49;
                                        v39 = v47;
                                        v14 = v42;
                                        xmm11 = v43;
                                    }
                                    v37 = v37 + 4;
                                } while (v36 != v37);
                                if (v39 != NULL) {
                                    a2 = *(ptr_u *)&local_1c8[16];
                                    goto L_b20;
                                }
                                a2 = *(ptr_u *)&local_1c8[16];
                                v15 = NULL;
                                goto L_b21;
                            }
                            v50 = (v29 - 1) & v29;
                            if (v50 == 0) break;
                            v29 = v50;
                        }
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        v12 = v17;
                        v14 = 0;
                        v13 = v16;
                        break;
                    }
                    v23 = v24 + 1;
                }
                v15 = NULL;
                goto L_b21;
            }
            v51 = a1->f0xc60_32;
            v52 = (uint64_t)v51 & 0x1ffff;
            if (v52 != 0x1ffff) {
                v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                if (v53 != NULL) {
                    v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                    if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                        v55 = v53->f0x30_32;
                        if ((v54 & v55) == v55) {
                            v56 = (void *)v53->f0x0_64;
                            if (v56 != NULL) {
                                v39 = v56 + (uint32_t)v52 * v53->f0x8_32;
                                sub_1451af830(local_1c8, v39);
                                xmm11 = *(uint128_t *)local_1c8;
                                v14 = sub_1452b6870(a1->f0xc5c_32);
                                goto L_b20;
                            }
                        }
                    }
                }
            }
            v57 = (struct s_1451af8f0_0 *)sub_1452b6800(v7);
            if (v57 == NULL) {
                v14 = sub_1452b6870(v7);
                if (v14 == 0) {
                    v13 = __clobbered_rcx;
                    v58 = 0;
                    v15 = NULL;
                    v12 = v14;
                    v14 = v58;
                    goto L_b21;
                }
                if (*(uint32_u *)(v14 + 3224) == 0) {
                    v59 = (struct s_1451af8f0_0 *)sub_1452b6800(*(uint32_u *)(v14 + 3160));
                    if (v59 != NULL) {
                        v39 = (struct s_1403930b0_34 *)sub_1451af7e0(v59);
                        sub_1451af830(local_1c8, v39);
                        v60 = (void *)g_14abbe7c0;
                        v61 = v39->f0x30_8;
                        xmm11 = *(uint128_t *)local_1c8;
                        goto L_b19;
                    }
                }
                v62 = *(float_u *)(v14 + 3208);
                if (*(uint64_u *)(v14 + 3104) == 0) {
                    v63 = (uint128_t)as_u32(v62) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v63 = (uint128_t)as_u32(f32_fma(*(float_u *)(v14 + 3092), -2.0f, v62));
                }
                v64 = *(ptr_u *)(v14 + 3120);
                v65 = (uint32_t)v63;
                xmm11 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)v64, v_fadd32x4(v_shuffle32x4(v63, (uint128_t)*(uint32_u *)(v14 + 3188), -1, -1, 4, -1), *(uint128_u *)*(uint64_u *)(v14 + 3112)));
                v66 = 1;
                v67 = 0;
                v15 = NULL;
                goto L_b23;
            }
            v39 = (struct s_1403930b0_34 *)sub_1451af7e0(v57);
            sub_1451af830(local_1c8, v39);
            v60 = (void *)g_14abbe7c0;
            v61 = v39->f0x30_8;
            v14 = 0;
            xmm11 = *(uint128_t *)local_1c8;
        L_b19:
            v68 = *(ptr_u *)(v60 + (v61 << 3));
            v69 = (uint32_t)(((uint64_t)v39 - v68->f0x0_64) / v68->f0x8_32) & 0x1ffff;
            a1->f0xc60_32 = (((uint32_t)v61 & 0x1f) << 17) | v69 | ((*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) << 5) & 0xffc00000);
        L_b20:
            v12 = sub_145044930(v39->f0x30_8, v39->f0x9c_32);
            v15 = (uint8_t)v12 == 0 ? v39 : NULL;
            v13 = __clobbered_rcx;
        L_b21:
            v67 = v15 != NULL;
            v66 = v14 != 0;
            if (((uint64_t)v15 | v14) == 0) goto L_b82;
            v9 = *(uint64_u *)a1->f0xc30_64;
        L_b23:
            v70 = v_fsub32x4(xmm11, v10);
            v71 = v_fmul32x4(v70, v70);
            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            if (400.0f >= v72) {
                if (4.0f >= v72) {
                    v73 = 0.0f;
                    v6 = f32_min_x86(v73, v6);
                } else {
                    if (64.0f > v72) {
                        v74 = v_fmul32x4(v9, v70);
                        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
                            v75 = 0.0f;
                            v6 = f32_min_x86(v75, v6);
                            goto L_b82;
                        }
                    }
                    if (v66 == 0) {
                        if (v67 == 0) {
                            v76 = 0;
                        } else {
                            sub_144fe3470(local_1c8, v15, 1);
                            v77 = *(uint128_t *)((void *)v15 + 80);
                            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                            v81 = rsqrtps(v80);
                            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fmul32x4(v77, (uint128_t)*(uint64_u *)local_1c8));
                            v76 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        }
                    } else {
                        v76 = *(uint32_u *)(v14 + 3204);
                    }
                    if ((uint8_t)sub_1455a3940(a1) != 0) {
                        v83 = 4.0f;
                    } else {
                        v83 = 3.75f;
                    }
                    v84 = f32_max_x86(as_f32((uint32_t)v76), 0.0f);
                    v85 = (int8_t)a1->f0xca0_32 > -1;
                    v86 = *(float_u *)(g_146183a60 + ((uint64_t)v85 << 2));
                    if (!v85) {
                        v83 = v83 + 0.5f;
                    }
                    v87 = f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84 + -20.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v76, (uint32_t)-(int32_t)(v84 <= 0.1f), 0, 32) & insert128(0x3d4dd443, as_u32(f32_fma(v84, 0.050251257f, -0.0050251256f)), 0, 32))), v86 - v83, v83), 2.0f);
                    v88 = v87 + 12.0f;
                    if (!(v88 * v88 > v72)) {
                        v89 = 3.4028235e38f;
                        v6 = f32_min_x86(v89, v6);
                    } else {
                        v90 = f32_sqrt(v72);
                        v91 = v87 - v90;
                        if (!(0.1f > v84)) {
                            if (!(v91 > 0.0f)) {
                                if (!(as_f32((uint32_t)v2) > v84)) {
                                    v92 = 3.4028235e38f;
                                    v6 = f32_min_x86(v92, v6);
                                } else {
                                    v93 = (uint128_t)as_u32(v91) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v94 = f32_max_x86(as_f32((uint32_t)v93), v91) * 0.083333336f;
                                    v95 = f32_fma(as_f32((uint32_t)(~insert128(v93, (uint32_t)-(int32_t)(v94 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v94)), 0, 32))), as_f32((uint32_t)v2) - v84, v84);
                                    v6 = f32_min_x86(v95, v6);
                                }
                            } else {
                                v96 = f32_min_x86(1.0f, v90 / v87) * v84;
                                v6 = f32_min_x86(v96, v6);
                            }
                        } else if (v91 >= 0.0f) {
                            v97 = 0.0f;
                            v6 = f32_min_x86(v97, v6);
                        } else {
                            v98 = f32_min_x86(1.0f, v91 * -0.083333336f) * as_f32((uint32_t)v2);
                            v6 = f32_min_x86(v98, v6);
                        }
                    }
                }
            }
        }
    L_b82:
        if (v6 > 0.0f) {
            if ((a1->f0xca0_32 >> 9) & 1) {
                v99 = a1->f0x8f4_32;
                v100 = (int64_t)v99 + 1;
                v101 = (void *)a1 + ((int64_t)v99 << 6);
                v102 = *(uint32_u *)(v101 + 32);
                v103 = *(uint32_u *)((void *)a1 + (v100 << 6) + 32);
                v104 = *(ptr_u *)&g_14a9e88c0;
                v105 = (struct s_1403930b0_36 *)((uint64_t)v103 & 0xffff);
                if ((uint64_t)v105 == 0xffff) {
                    v106 = NULL;
                } else if ((uint32_t)(uint64_t)v105 > 4799) {
                    v106 = NULL;
                } else {
                    v107 = *(ptr_u *)(v104 + ((uint64_t)v105 << 3) + 3120);
                    if (v107 == NULL) {
                        v106 = NULL;
                    } else {
                        v108 = v107->f0x8_16;
                        v109 = v103 >> 16;
                        v110 = v108 != 0;
                        v111 = v107->f0x48_16 != 0;
                        if (v109 >= v108) {
                            v106 = NULL;
                        } else if ((v110 | v111) == 0) {
                            v106 = NULL;
                        } else {
                            v106 = (struct s_1403930b0_37 *)((uint64_t)v109 * 52 + v107->f0x0_64);
                        }
                    }
                }
                v112 = (struct s_1403930b0_1 *)((uint64_t)v102 & 0xffff);
                if ((uint64_t)v112 != 0xffff) {
                    if ((uint32_t)(uint64_t)v112 <= 4799) {
                        v113 = *(ptr_u *)(v104 + ((uint64_t)v112 << 3) + 3120);
                        if (v113 != NULL) {
                            v114 = v113->f0x8_16;
                            if (((v113->f0x48_16 != 0) | (v114 != 0)) == 1) {
                                v115 = v102 >> 16;
                                if (v115 < v114 && v106 != NULL) {
                                    v116 = (void *)v113->f0x0_64;
                                    if (v116 != NULL) {
                                        if (*(int32_u *)&g_14a04ec28 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                            sub_1455db8cc(&g_14a04ec28);
                                            if (*(uint32_u *)&g_14a04ec28 == -1) {
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                v117 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0x240800 : *(uint32_u *)&g_14a04ec24 | 0x240800;
                                                *(uint32_u *)&g_14a04ec24 = v117;
                                                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a04ec28, (uint8_t)v117);
                                            }
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v118 = v106->f0x30_32;
                                        if ((*(uint32_u *)&g_14a04ec24 & v118) == 0) {
                                            if (((uint8_t)v118 & 0x40) == 0 || (*(uint8_t *)(v116 + (uint64_t)v115 * 52 + 48) & 0x40) != 0) {
                                                v119 = a1->f0x940_32;
                                                v120 = (v106->f0xc_32 & 0x10) >> 4;
                                                if (v120 != 0) {
                                                    v121 = v120;
                                                } else if ((int32_t)v100 >= (int32_t)(v119 - 1)) {
                                                    v121 = 0;
                                                } else {
                                                    v122 = *(uint32_u *)(v101 + 160);
                                                    v123 = (uint64_t)v122 & 0xffff;
                                                    if (v123 == 0xffff || (uint32_t)v123 > 4799) {
                                                        v121 = 0;
                                                    } else {
                                                        v124 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v123 << 3) + 3120);
                                                        if (v124 == NULL) {
                                                            v121 = 0;
                                                        } else {
                                                            v125 = v124->f0x8_16;
                                                            v126 = v122 >> 16;
                                                            v127 = v125 != 0;
                                                            v128 = v124->f0x48_16 != 0;
                                                            if (v126 >= v125) {
                                                                v121 = 0;
                                                            } else if ((v127 | v128) == 0) {
                                                                v121 = 0;
                                                            } else {
                                                                v129 = (void *)v124->f0x0_64;
                                                                if (v129 == NULL) {
                                                                    v121 = 0;
                                                                } else {
                                                                    v121 = (*(uint32_u *)(v129 + (uint64_t)v126 * 52 + 12) >> 3) & 2;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v130 = v119 - v99 - 2;
                                                v131 = v130 >= v121 ? v121 : v130;
                                                if (v131 < 1) goto L_b125;
                                                v132 = *(ptr_u *)&g_14a9e88c0;
                                                v133 = v101 + 96;
                                                v134 = ((uint64_t)(uint32_t)v131 << 6) + 64;
                                                v135 = 0;
                                                for (;;) {
                                                    v136 = *(uint32_u *)((void *)v133 + v135);
                                                    v137 = (uint64_t)v136 & 0xffff;
                                                    if (v137 == 0xffff || (uint32_t)v137 > 4799) goto L_b125;
                                                    v138 = *(ptr_u *)(v132 + (v137 << 3) + 3120);
                                                    if (v138 == NULL) goto L_b125;
                                                    v139 = v138->f0x8_16;
                                                    v140 = v136 >> 16;
                                                    v141 = v139 != 0;
                                                    v142 = v138->f0x48_16 != 0;
                                                    if (v140 >= v139 || (v141 | v142) == 0) goto L_b125;
                                                    v143 = (void *)v138->f0x0_64;
                                                    if (v143 == NULL) goto L_b125;
                                                    if ((*(uint8_t *)(v143 + (uint64_t)v140 * 52 + 49) & 8) != 0) break;
                                                    v135 = v135 + 64;
                                                    if (v134 == v135) goto L_b125;
                                                }
                                            }
                                        }
                                        v144 = a1->f0xbf4_f32;
                                        v145 = (a1->f0xc88_f32 + a1->f0xbfc_f32) / (a1->f0xbf0_f32 + -0.1f);
                                        v146 = f32_fma(-v144, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v145 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v145)), 0, 32))), v144);
                                        if (!(v6 > v146)) goto L_b127;
                                        v6 = v146;
                                        goto L_b127;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b125:
                if (!((a1->f0xca0_32 >> 10) & 1)) {
                    v147 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffdff);
                }
            }
        }
    L_b127:
        if (v6 > 0.0f) {
            if (a1->f0xc90_16 != 0xffff) {
                v148 = (int32_t)a1->f0x8f4_32;
                v149 = v148 + 3;
                if ((int32_t)v149 >= (int32_t)a1->f0x940_32) {
                    v150 = 0xffffffff;
                } else {
                    v150 = *(uint32_u *)((void *)a1 + (v148 << 6) + 160);
                }
                v151 = a1->f0xc90_32;
                if ((uint32_t)v150 == v151) {
                    v152 = (struct s_1403930b0_43 *)sub_1455d55f0(v150);
                    if (v152 != NULL) {
                        v153 = a1->f0xc94_32;
                        if (v153 != 32) {
                            v154 = v153;
                        } else {
                            v155 = (v148 << 6) + (uint64_t)a1;
                            v156 = *(uint32_u *)(v155 + 96);
                            if ((uint16_t)v156 > 4799) {
                                v157 = 0;
                            } else {
                                v158 = *(uint8_t *)(v155 + 120);
                                if (v158 > 7 || v156 > 0x3fffffff) {
                                    v157 = 0;
                                } else {
                                    v157 = (uint32_t)(((uint32_t)v158 << 28) + (((v156 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v156 << 1)) + 1);
                                }
                            }
                            v159 = (void *)a1 + (v149 << 6);
                            v160 = *(uint32_u *)(v159 + 32);
                            if ((uint16_t)v160 > 4799) {
                                v161 = 0;
                            } else {
                                v162 = *(uint8_t *)(v159 + 56);
                                if (v162 > 7 || v160 > 0x3fffffff) {
                                    v161 = 0;
                                } else {
                                    v161 = (uint32_t)(((uint32_t)v162 << 28) + (((v160 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v160 << 1)) + 1);
                                }
                            }
                            v163 = (uint32_t)sub_1407ca1b0(v152, v157, v161);
                            a1->f0xc94_32 = v163;
                            if (v163 == 32) goto L_b143;
                            v154 = v163;
                        }
                        if ((*(uint32_u *)((void *)v152 + ((uint64_t)v152->f0x16d_8 << 2) + ((uint64_t)(v154 >> 5) << 2) + 288) >> (v154 & 0x1f)) & 1) goto L_b144;
                        v164 = a1->f0xbf4_f32;
                        v165 = (a1->f0xc88_f32 + a1->f0xbfc_f32) / (a1->f0xbf0_f32 + -0.1f);
                        v166 = f32_fma(-v164, as_f32((uint32_t)~(int32_t)-(int32_t)(v165 < 0.0f) & as_u32(f32_min_x86(1.0f, v165))), v164);
                        if (!(v6 > v166)) goto L_b144;
                        v6 = v166;
                        goto L_b144;
                    }
                }
            L_b143:
                sub_142139c90(v151);
                a1->f0xc90_64 = 0x20ffffffff;
            }
        }
    L_b144:
        v167 = f32_max_x86(v6, 0.0f);
        a1->f0xc84_f32 = v167;
        v168 = v167 * *(float_u *)&g_14abbef4c;
        v169 = a1->f0xbfc_f32;
        v170 = a1->f0xbf0_f32;
        v171 = v169 + v168;
        v172 = !(v171 >= v170);
        if (!v172) {
            v173 = a1->f0x8f4_32;
            if (v173 < (int32_t)(a1->f0x940_32 - 2)) {
                v174 = v170 - v171 + *(float_u *)((void *)a1 + ((int64_t)v173 << 6) + 112);
                if (0.01f > v174) {
                    v168 = v168 + -0.01f + v174;
                    v171 = v168 + v169;
                }
            }
        }
        if (a1->f0xc08_8 != 1) {
            v175 = *(uint128_t *)((void *)a1 + 3040);
            v176 = v_fmuladd32x4(v175, v_shuffle32x4((uint128_t)as_u32(v168), (uint128_t)as_u32(v168), 0, 0, 0, 0), v1);
        } else {
            v177 = a1->f0xc00_f32;
            v178 = (void *)a1 + 2896;
            v179 = v171 * (a1->f0xc04_f32 - v177) / v170 + v177;
            v180 = (uint32_t)~(int32_t)-(int32_t)(v179 < 0.0f) & as_u32(f32_min_x86(1.0f, v179));
            local_178 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
            sub_144e63090(v178, local_1c8, &local_178);
            local_e8 = *(uint128_t *)local_1c8;
            sub_144e63280(v178, &local_1a8, &local_e8);
            v176 = local_1a8;
            local_f8 = *(uint128_t *)local_1c8;
            sub_1455a3a00(v178, &local_1a8, &local_f8);
            v175 = local_1a8;
        }
        if (v6 > 0.0f && !v172) {
            v181 = a1->f0x8f4_32;
            if (v181 >= (int32_t)(a1->f0x940_32 - 2)) {
                v182 = (void *)a1->f0xc38_64;
                sub_14043b750(v182, 1);
                return 0;
            }
            *(uint128_t *)((void *)a1 + 2320) = v176;
            *(uint128_t *)((void *)a1 + 2240) = v176;
            v183 = (void *)a1 + 2384;
            a1->f0x8f4_32 = v181 + 1;
            v184 = v181 + 2;
            a1->f0xa68_16 = v184;
            v185 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffbff);
            v186 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffdff);
            if ((*(uint8_t *)((void *)a1 + ((int64_t)v181 << 6) + 186) & 1) != 0) {
                if ((int32_t)((uint32_t)sub_144eb6c10(v183) - 1) > v184) {
                    v187 = (struct s_1403930b0_44 *)sub_144eb7050(v183, (uint32_t)((int32_t)(int16_t)a1->f0xa68_16 + 1));
                    if (v187 != NULL && (v187->f0x30_8 & 0xc0) != 0) {
                        sub_14043b750(a1->f0xc40_64, 1);
                        v188 = atomic_or32((uint64_t)&a1->f0xca0_32, 2048);
                    }
                }
            }
            v189 = (struct s_1403930b0_45 *)sub_145229d80(v183);
            if (v189 != NULL) {
                v190 = v189->f0x30_32;
                if (v190 != 0) {
                    if (((uint8_t)v190 & 0xc0) != 0) {
                        sub_14043b750(a1->f0xc40_64, 1);
                    }
                    v182 = (void *)a1->f0xc38_64;
                    if (*(uint8_t *)v182 != 1) {
                        v191 = v189->f0x30_32;
                        if ((!((v191 >> 21) & 1) | ((int8_t)v189->f0x11_8 > -1)) != 0) {
                            v192 = v191;
                        } else {
                            v193 = (struct s_1403930b0_46 *)sub_1451ba5a0(v183);
                            if (v193 == NULL || (int8_t)v193->f0x11_8 < 0) {
                                sub_14043b750(v182, 1);
                                return 0;
                            }
                            v192 = v191;
                        }
                    } else {
                        v192 = v189->f0x30_32;
                    }
                    if ((v192 >> 18) & 1) {
                        v194 = (void *)a1->f0xc40_64;
                        if (*(uint8_t *)v194 != 0) {
                            v195 = atomic_or32((uint64_t)&a1->f0xca0_32, 512);
                        } else {
                            v196 = (struct s_1403930b0_47 *)sub_1451ba5a0(v183);
                            if (v196 == NULL || (v196->f0x32_8 & 4) != 0) {
                                sub_14043b750(v194, 1);
                            } else {
                                v197 = atomic_or32((uint64_t)&a1->f0xca0_32, 512);
                            }
                        }
                    }
                    if (!((a1->f0xca0_32 >> 9) & 1) && ((uint32_t)v189->f0x30_16 & 0x840) != 0) {
                        v198 = atomic_or32((uint64_t)&a1->f0xca0_32, 512);
                    }
                    if (!((a1->f0xca0_32 >> 9) & 1)) {
                        v199 = (struct s_1403930b0_48 *)sub_1451ba5a0(v183);
                        if ((((v199 == NULL) | ((uint8_t)sub_144a60200() ^ 1)) == 0 && (v199->f0x10_8 & 0x20) != 0) || (v189->f0x10_8 & 0x20) != 0) {
                            if ((v189->f0x32_8 & 0x20) != 0) {
                                v200 = a1->f0xa68_16;
                                v201 = sub_144eb6c10(v183);
                                v202 = (int32_t)v200 + 1;
                                if (v202 < (int32_t)v201) {
                                    v203 = v202;
                                    do {
                                        v204 = (struct s_1403930b0_49 *)sub_144eb7050(v183, v203);
                                        if (v204 != NULL && (v204->f0x10_8 & 0x20) != 0) {
                                            v205 = atomic_or32((uint64_t)&a1->f0xca0_32, 512);
                                            v206 = atomic_or32((uint64_t)&a1->f0xca0_32, 1024);
                                            goto L_b197;
                                        }
                                        v207 = v203 + 1;
                                        v203 = v207;
                                    } while ((uint32_t)v201 != v203);
                                }
                            }
                        }
                    }
                }
            L_b197:
                if (!((a1->f0xca0_32 >> 9) & 1)) {
                    v208 = sub_144eb6c10(v183);
                    v209 = a1->f0xa68_16;
                    v210 = (uint32_t)v208 - 1;
                    v211 = v189->f0xc_32 & 0x10;
                    v212 = v210 - v209;
                    if (((v210 > v209) & (v211 == 0)) != 1) {
                        v213 = v211 >> 4;
                    } else {
                        v214 = *(uint32_u *)((void *)a1 + ((int64_t)v209 << 6) + 96);
                        v215 = (uint64_t)v214 & 0xffff;
                        if (v215 == 0xffff || (uint32_t)v215 > 4799) {
                            v213 = 0;
                        } else {
                            v216 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v215 << 3) + 3120);
                            if (v216 == NULL) {
                                v213 = 0;
                            } else {
                                v217 = v216->f0x8_16;
                                v218 = v214 >> 16;
                                v219 = v217 != 0;
                                v220 = v216->f0x48_16 != 0;
                                if (v218 >= v217) {
                                    v213 = 0;
                                } else if ((v219 | v220) == 0) {
                                    v213 = 0;
                                } else {
                                    v221 = (void *)v216->f0x0_64;
                                    if (v221 == NULL) {
                                        v213 = 0;
                                    } else {
                                        v213 = (*(uint32_u *)(v221 + (uint64_t)v218 * 52 + 12) >> 3) & 2;
                                    }
                                }
                            }
                        }
                    }
                    v222 = v212 < v213 ? v212 : v213;
                    if (v222 >= 1) {
                        v223 = v209;
                        v224 = v222;
                        for (;;) {
                            v225 = (struct s_1403930b0_51 *)sub_144eb7050(v183, v223);
                            if (v225 == NULL) break;
                            if ((v225->f0x31_8 & 8) != 0) {
                                v226 = atomic_or32((uint64_t)&a1->f0xca0_32, 512);
                                break;
                            }
                            if (v224 == 1) break;
                            v223 = v223 + 1;
                            v224 = v224 - 1;
                        }
                    }
                }
            }
            v227 = (void *)a1->f0xc40_64;
            if (*(uint8_t *)v227 == 0) {
                v228 = a1->f0x8f4_32;
                v229 = (struct s_1403930b0_52 *)sub_144eb7050(v183, (uint32_t)v228);
                if (v229 != NULL) {
                    if (v229->f0x2c_8 >= 3) {
                        v230 = v_fsub32x4(v176, *(uint128_u *)&g_14a151a60);
                        v231 = v_fmul32x4(v230, v230);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7))) > 62500.0f) {
                            v232 = *(ptr_u *)&g_14a9e88c0;
                            v233 = *(int16_u *)(v183 + ((int64_t)v228 << 3) + 4);
                            *(uint32_u *)local_1c8 = 0;
                            if ((uint8_t)sub_1435edaa0(v232, v229->f0x14_16, v233, local_1c8) != 0) {
                                v234 = *(uint32_u *)local_1c8;
                                v235 = (struct s_1403930b0_54 *)sub_142139030(v234);
                                if (v235 != NULL) {
                                    v236 = v235->f0x14_f32;
                                    v237 = !(3.0f >= v236);
                                    v238 = (uint32_t)-(int32_t)!(v236 <= 3.0f);
                                    if (v237) {
                                        v239 = -1.0f;
                                    } else {
                                        v239 = -0.5f;
                                    }
                                    v240 = v_select32x4(v238, u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (v237) {
                                        v241 = 3.0f;
                                    } else {
                                        v241 = 1.0f;
                                    }
                                    v242 = f32_fma(v236, as_f32((uint32_t)v240), v239);
                                    v243 = f32_min_x86(1.0f, v242);
                                    if (v235->f0x0_32 >= (uint32_t)f32_to_i64_trunc(v241 + as_f32((uint32_t)v_select32x4(insert128(v240, (uint32_t)-(int32_t)(v242 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(v243 + v243), 0, 32))))) {
                                        v244 = (struct s_1403930b0_55 *)v232->f0xb4f0_64;
                                        v245 = *(ptr_u *)(v244->f0x0_64 + 8);
                                        v246 = *(uint16_u *)(*(uint64_u *)(v244->f0x8_64 + 8) + (uint64_t)(((v234 >> 1) & 0x7fff) + *(uint32_u *)(v245 + (uint64_t)(v234 >> 16) * 60 + 56)) * 20 + 2);
                                        v247 = (uint64_t)v245 + v246 * 60 + 43;
                                        if (as_f32((uint32_t)sub_144fd3af0(v235, *(uint8_t *)v247)) > 1.25f) {
                                            v248 = a1->f0xc6c_32;
                                            local_108 = *(uint128_t *)a1->f0xc28_64;
                                            local_188 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
                                            if ((uint32_t)sub_140d29130(&local_108, &local_188, &g_146516580, 1, 1) != 5) {
                                                v182 = (void *)a1->f0xc38_64;
                                                sub_14043b750(v182, 1);
                                                return 0;
                                            }
                                            sub_14043b750(v227, 1);
                                        }
                                        if (0.5f > as_f32((uint32_t)sub_14530ab20(v235))) {
                                            if (as_f32((uint32_t)sub_144fd3af0(v235, *(uint8_t *)v247)) > 0.3f) {
                                                v249 = a1->f0xc6c_32;
                                                local_118 = *(uint128_t *)a1->f0xc28_64;
                                                local_198 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
                                                if ((uint32_t)sub_140d29130(&local_118, &local_198, &g_146516580, 1, 1) != 5) {
                                                    v182 = (void *)a1->f0xc38_64;
                                                    sub_14043b750(v182, 1);
                                                    return 0;
                                                }
                                                sub_14043b750(a1->f0xc40_64, 1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)a1->f0xc38_64 == 0) {
                sub_1455d5700(a1, a2);
            }
            v250 = a1->f0x8f4_32;
            if (v250 + 3 < (int32_t)a1->f0x940_32) {
                v251 = ((int64_t)v250 << 6) + (uint64_t)a1;
                if ((*(uint8_t *)(v251 + 186) & 2) != 0) {
                    v252 = *(uint32_u *)(v251 + 160);
                    a1->f0xc90_32 = v252;
                    sub_140c30100(v252);
                    a1->f0xc94_32 = 32;
                }
            }
            local_128 = v176;
            sub_145148d40(a1, &local_128);
            local_138 = v175;
            local_148 = v176;
            sub_1455d56e0(a1, &local_148, &local_138);
            sub_1451cf970(a1);
            return 1;
        }
        *(uint128_t *)((void *)a1 + 2320) = v176;
        *(uint128_t *)((void *)a1 + 2240) = v176;
        a1->f0xbfc_f32 = v171;
        local_158 = v175;
        local_168 = v176;
        sub_1455d56e0(a1, &local_168, &local_158);
    }
    return 0;
}
