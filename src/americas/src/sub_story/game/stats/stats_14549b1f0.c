#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14549b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/script/script_140c213c0.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/script/script_140c21490.h"
#include "americas/src/sub_story/game/script/script_140c214e0.h"
#include "americas/src/sub_story/game/system/system_140c217f0.h"
#include "americas/src/sub_story/game/script/script_140c22b70.h"
#include "americas/src/sub_story/game/script/script_140c22c70.h"
#include "americas/src/sub_story/game/audio/audio_1417a1380.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/network/network_142f33360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14549b1f0(void *a1, void *a2)
{
    uint32_t v1, v5, v31, v32, v35, v37, v38, v44, v45, v49, v50, v55, v57, v60, v69, v71, v72, v78, v88,
        v90, v94, v98, v99, v106, v107, v109, v110, v112, v113, v116, v118, v119, v120, v121, v122, v124,
        v125, v127, v128, v129, v133, v136, v139, v140, v143, v145, v146, v147, v153, v154, v155, v157,
        v163, v166, v179, v180, v181, v186, v187, v189, v190, v192, v193, v196, v198, v199, v200, v201,
        v202, v203, v204, v206, v207, v208, v212, v215, v218, v219, v222, v224, v225, v226, v234, v235,
        v236, v238, v244, v247, v260, v261, v262, v265;
    uint64_t v2, v10, v12, v13, v16, v20, v21, v23, v25, v26, v30, v36, v39, v41, v46, v61, v62, v63,
        v73, v75, v85, v86, v103, v104, v105, v130, v132, v134, v135, v149, v152, v156, v161, v165, v167,
        v170, v175, v177, v183, v184, v185, v209, v211, v213, v214, v228, v231, v233, v237, v242, v246,
        v248, v251, v256, v258, v263, v266, v267;
    struct s_14549b1f0_33 *v3;
    uint16_t v4, v77;
    bool v6, v51, v58, v59, v80;
    uint8_t v7, v11, v79, v96, v97, v108, v188;
    void *v8, *v9, *v17, *v33, *v34, *v40, *v43, *v47, *v48, *v56, *v64, *v65, *v66, *v67, *v68, *v70,
        *v81, *v84, *v87, *v89, *v91, *v92, *v93, *v95, *v100, *v101, *v102, *v111, *v114, *v117, *v126,
        *v131, *v137, *v141, *v144, *v148, *v150, *v151, *v158, *v159, *v160, *v164, *v168, *v171, *v172,
        *v173, *v174, *v176, *v178, *v182, *v191, *v194, *v197, *v205, *v210, *v216, *v220, *v223, *v227,
        *v229, *v230, *v239, *v240, *v241, *v245, *v249, *v252, *v253, *v254, *v255, *v257, *v259, *v264,
        *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281,
        *v282, *v283;
    struct s_14549b1f0_36 *v14;
    uint128_t v15, v115, v138, v142, v195, v217, v221;
    v256_t v18, v19, v22, v24, v27, v28, v29;
    struct s_14549b1f0_38 *v42;
    struct s_14549b1f0_39 *v52, *v74;
    float v53, v54, v162, v169, v243, v250;
    struct s_14549b1f0_40 *v76;
    struct s_14549b1f0_41 *v82;
    struct s_140c213c0_1 *v83;
    struct s_14549b1f0_45 *v123;
    struct s_140c214e0_2 *v232;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[17];
    uint64_t local_a0;

    v1 = *(uint32_u *)a2;
    *(ptr_u *)&local_e8[24] = a2;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return;
    }
    if ((uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return;
    }
    if ((v6 | v7) == 0) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    *(uint128_t *)local_e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 5032;
        v11 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v12 = *(uint64_u *)v10;
        v13 = sub_14023cb90();
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v12 = *(uint64_u *)v10;
        v13 = sub_14023cb90();
    }
    *(uint64_u *)v10 = v13;
    sub_14549c940(local_e8, 512);
    *(uint64_u *)local_100 = 256;
    v14 = (struct s_14549b1f0_36 *)sub_144f97130(4112);
    if (v14 != NULL) {
        v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v16 = 0;
        v17 = (void *)v14 + 116;
        do {
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
            v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000100, 0x8000000000000100)));
            v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v15);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(v17 - 112) = 0xffffffff;
            }
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 - 96) = 0xffffffff;
            }
            v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100))));
            v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v15);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(v17 - 80) = 0xffffffff;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 - 64) = 0xffffffff;
            }
            v24 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
            v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000100, 0x8000000000000100)));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v15);
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)(v17 - 48) = 0xffffffff;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)(v17 - 32) = 0xffffffff;
            }
            v27 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v27, v256(0x8000000000000100, 0x8000000000000100, 0x8000000000000100, 0x8000000000000100))), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 - 16) = 0xffffffff;
            }
            v29 = v_slt64x4(v27, v256(0x8000000000000101, 0x8000000000000101, 0x8000000000000101, 0x8000000000000101));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)v17 = 0xffffffff;
            }
            v16 = v16 + 8;
            v17 = v17 + 128;
        } while (v16 != 264);
    }
    *(ptr_u *)&local_100[8] = v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v10 = v12;
    v30 = *(uint64_u *)(*(uint64_u *)&local_e8[24] + 24);
    if (v30 != 0) {
        ((fn_t)v30)(local_100, local_e8, *(uint64_u *)(*(uint64_u *)&local_e8[24] + 32));
        v31 = *(uint32_u *)&local_100[4];
        if (v31 == 0) goto L_b149;
        if (v31 != *(uint32_u *)&local_e8[4]) goto L_b149;
        v32 = v31;
    } else {
        v33 = v8 + (uint64_t)v5 * 52;
        v34 = v33 + 20;
        v35 = *(uint32_u *)v34;
        *(uint32_u *)&local_100[4] = 1;
        v14->f0x10_32 = 0;
        local_f0 = (uint64_t)&v14->f0x10_32;
        v14->f0x14_32 = v35;
        v14->f0x18_64 = (uint64_t)&local_f0;
        v36 = *(uint32_u *)v34;
        local_a0 = v36;
        sub_14549cb50(local_e8, local_b8, &local_a0);
        v37 = *(uint32_u *)&local_b8[12];
        v38 = v37 & 0xf;
        v39 = v37 >> 4;
        if (*(uint8_t *)&local_b8[16] == 0) {
            v40 = *(ptr_u *)local_b8;
        } else {
            v40 = *(ptr_u *)local_b8;
            v41 = v38 * 48 + (v39 * 784 + (uint64_t)v40);
            *(uint64_u *)(v41 + 16) = v36;
            *(uint128_u *)(v41 + 32) = 0;
            *(uint128_u *)(v41 + 44) = 0;
        }
        *(ptr_u *)(v40 + v39 * 784 + v38 * 48 + 40) = v33;
        v32 = *(uint32_u *)&local_100[4];
    }
    for (;;) {
        if (v32 != 0) {
            v42 = *(ptr_u *)&local_100[8];
            v43 = (void *)v42 + ((uint64_t)v32 << 4);
            v44 = v42->f0x14_32;
            v45 = v42->f0x10_32;
            v46 = v42->f0x18_64;
            v42->f0x10_32 = *(uint32_u *)v43;
            v47 = v43 + 4;
            v42->f0x14_32 = *(uint32_u *)v47;
            v48 = v43 + 8;
            v42->f0x18_64 = *(uint64_u *)v48;
            *(uint32_u *)v43 = v45;
            *(uint32_u *)v47 = v44;
            *(uint64_u *)v48 = v46;
            *(ptr_u *)v42->f0x18_64 = (void *)v42 + 16;
            *(ptr_u *)*(uint64_u *)v48 = v43;
            v49 = *(uint32_u *)&local_100[4];
            v50 = v49 - 1;
            *(uint32_u *)&local_100[4] = v50;
            v51 = v49 == 3;
            if (v50 >= 2) {
                v52 = *(ptr_u *)&local_100[8];
                v53 = v52->f0x10_f32;
                v54 = v52->f0x20_f32;
                v55 = v52->f0x14_32;
                v56 = (void *)v52->f0x18_64;
                if (v51) {
                    if (!(v53 > v54)) goto L_b48;
                    v57 = 2;
                } else {
                    v58 = v53 > v54;
                    v59 = *(float_u *)((void *)v52 + ((uint32_t)v58 << 4) + 16) > v52->f0x30_f32;
                    if ((v58 | v59) == 0) goto L_b48;
                    v57 = (uint32_t)v59 | 2;
                }
                v60 = 1;
                for (;;) {
                    v61 = v57;
                    v62 = v61 << 4;
                    v63 = (uint64_t)v60 << 4;
                    v64 = (void *)v52 + v62;
                    v65 = (void *)v52 + v63;
                    *(uint32_u *)v65 = *(uint32_u *)v64;
                    *(uint32_u *)(v65 + 4) = *(uint32_u *)(v64 + 4);
                    v66 = *(ptr_u *)&local_100[8];
                    v67 = *(ptr_u *)(v66 + v62 + 8);
                    v68 = v66 + v63;
                    *(ptr_u *)(v68 + 8) = v67;
                    *(ptr_u *)v67 = v68;
                    v69 = v57 << 1;
                    v52 = *(ptr_u *)&local_100[8];
                    v70 = (void *)v52 + v62;
                    *(float_u *)v70 = v53;
                    v71 = *(uint32_u *)&local_100[4];
                    if (v69 > v71) {
                        v72 = v61;
                    } else if (!(v53 > *(float_u *)((void *)v52 + ((uint64_t)v69 << 4)))) {
                        v72 = v61;
                    } else {
                        v72 = v69;
                    }
                    if (v69 >= v71) goto continue_b45;
                    v73 = (uint32_t)((v61 << 1) + 1);
                    if (*(float_u *)((void *)v52 + ((uint64_t)v72 << 4)) > *(float_u *)((void *)v52 + (v73 << 4))) {
                        v72 = v73;
                    }
                continue_b45:
                    if (v72 != v57) {
                        v57 = v72;
                        v60 = v61;
                    } else {
                        break;
                    }
                }
                if (v57 != 1) {
                    *(uint32_u *)(v70 + 4) = v55;
                    v74 = (struct s_14549b1f0_39 *)(*(uint64_u *)&local_100[8] + v62);
                    *(ptr_u *)((void *)v74 + 8) = v56;
                    *(ptr_u *)v56 = v74;
                }
            }
        L_b48:
            v75 = (uint64_t)v44 & 0xffff;
            if (v75 != 0xffff && (uint32_t)v75 <= 4799) {
                v76 = *(ptr_u *)(a1 + (v75 << 3) + 3120);
                if (v76 != NULL) {
                    v77 = v76->f0x8_16;
                    v78 = v44 >> 16;
                    v79 = v77 != 0;
                    v80 = v76->f0x48_16 != 0;
                    if (v78 >= v77) break;
                    if ((v79 | v80) == 0) break;
                    v81 = (void *)v76->f0x0_64;
                    if (v81 != NULL) {
                        v82 = *(ptr_u *)&local_e8[24];
                        v83 = (struct s_140c213c0_1 *)v82->f0x20_64;
                        v84 = v81 + (uint64_t)v78 * 52;
                        v85 = v82->f0x8_64;
                        if (v85 != (uint64_t)sub_14549c410) {
                            if (v85 != (uint64_t)sub_140c213c0) {
                                if (v85 == (uint64_t)sub_140c213d0) {
                                    v86 = sub_140c213d0(208, v83);
                                } else {
                                    v86 = ((fn_t)v85)(v84, v83, v80, v77);
                                }
                            } else {
                                v86 = sub_140c213c0(192, v83);
                            }
                        } else {
                            v86 = sub_14549c410(16, v83);
                        }
                        if ((uint8_t)v86 == 0) break;
                        v87 = v84 + 44;
                        if (*(uint8_t *)v87 == 0) goto continue_b93;
                        v88 = 0;
                        for (;;) {
                            v89 = v84 + 20;
                            v90 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)v89 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v84 + 38) + v88) << 5) + 4);
                            v91 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v90 << 3) + 3120);
                            if (v91 == NULL) goto L_b68;
                            v92 = *(ptr_u *)v91;
                            if (v92 == NULL) goto L_b68;
                            v93 = v92 + (uint64_t)(v90 >> 16) * 52;
                            if (*(uint8_t *)(*(uint64_u *)&local_e8[24] + 40) == 1) {
                                v94 = *(uint32_u *)(v93 + 12) & 0x80000010;
                                if (v94 == 16) {
                                    v95 = v93 + 44;
                                    v96 = *(uint8_t *)v95;
                                    v97 = v96;
                                    if (v96 == 0) goto L_b68;
                                    v98 = 0;
                                    for (;;) {
                                        v99 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v93 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v93 + 38) + v98) << 5) + 4);
                                        v100 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v99 << 3) + 3120);
                                        if (v100 == NULL) goto L_b115;
                                        v101 = *(ptr_u *)v100;
                                        if (v101 == NULL) goto L_b115;
                                        v102 = v101 + (uint64_t)(v99 >> 16) * 52;
                                        if (v102 == v84) goto L_b115;
                                        v103 = *(uint32_u *)(v102 + 20);
                                        *(ptr_u *)&local_e8[40] = v102;
                                        v104 = v103 * 0xff51afd7ed558ccd;
                                        v105 = ((v104 >> 33) ^ v104) * 0xc4ceb9fe1a85ec53;
                                        v106 = (v105 >> 33) ^ v105;
                                        v107 = v106 >> 7;
                                        v108 = (uint8_t)v106 & 0x7f;
                                        *(uint32_u *)&local_e8[36] = ((uint64_t)v106 & 0xffffffffffffff00) | v108;
                                        for (;;) {
                                            v109 = *(uint32_u *)local_e8;
                                            if (v109 == 0) {
                                                v110 = 0;
                                            } else {
                                                v111 = *(ptr_u *)&local_e8[8];
                                                v112 = v109 - 1;
                                                v113 = v112 & v107;
                                                for (;;) {
                                                    v114 = v111 + (uint64_t)v113 * 784;
                                                    v115 = *(uint128_t *)v114;
                                                    v116 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v108, (uint128_t)v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v115));
                                                    if (v116 != 0) {
                                                        v117 = v114 + 16;
                                                        v118 = (uint16_t)v116;
                                                        do {
                                                            if (*(uint64_u *)(v117 + ctz32(v118) * 48) == v103) {
                                                                v97 = *(uint8_t *)v95;
                                                                goto L_b115;
                                                            }
                                                            v119 = (v118 - 1) & v118;
                                                            v118 = v119;
                                                        } while (v118 != 0);
                                                    }
                                                    v120 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                                    if (v120 != 0) break;
                                                    v113 = (v113 + 1) & v112;
                                                }
                                                v121 = *(uint32_u *)&local_e8[4];
                                                if (v121 != v109 * 1392 / 100) break;
                                                v110 = v121;
                                            }
                                            sub_14549c940(local_e8, v110 << 1);
                                        }
                                        v122 = ctz32(v120);
                                        v123 = *(ptr_u *)&local_e8[40];
                                        v124 = (v113 << 4) | v122;
                                        *(uint8_t *)(v114 + v122) = *(uint32_u *)&local_e8[36];
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] + 1;
                                        v125 = *(uint32_u *)local_e8;
                                        v126 = *(ptr_u *)&local_e8[8];
                                        v127 = v125 << 4;
                                        if (v124 == v127) {
                                            v128 = v124;
                                        } else {
                                            v128 = v124;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v128 >> 4) * 784 + (v128 & 0xf)))) break;
                                                v129 = v128 + 1;
                                                if (v127 == v129) {
                                                    v128 = v127;
                                                    break;
                                                }
                                                v128 = v129;
                                            }
                                        }
                                        v130 = (v128 & 0xf) * 48 + ((uint64_t)v126 + (uint64_t)(v128 >> 4) * 784);
                                        *(uint64_u *)(v130 + 16) = v123->f0x14_32;
                                        v131 = (void *)(v130 + 32);
                                        *(uint128_u *)v131 = 0;
                                        *(uint128_u *)(v130 + 44) = 0;
                                        if (v125 == 0) goto break_b195;
                                        v132 = *(uint32_u *)v89;
                                        v133 = v125 - 1;
                                        v134 = v132 * 0xff51afd7ed558ccd;
                                        v135 = ((v134 >> 33) ^ v134) * 0xc4ceb9fe1a85ec53;
                                        v136 = (v135 >> 33) ^ v135;
                                        v137 = *(ptr_u *)&local_e8[8];
                                        v138 = (uint8_t)v136 & 0x7f;
                                        v139 = v136 >> 7;
                                        for (;;) {
                                            v140 = v139 & v133;
                                            v141 = v137 + (uint64_t)v140 * 784;
                                            v142 = *(uint128_t *)v141;
                                            v143 = movemask8x16(v_eq8x16(v142, v_shuffle8x16(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v143 != 0) {
                                                v144 = v141 + 16;
                                                v145 = (uint16_t)v143;
                                                do {
                                                    v146 = ctz32(v145);
                                                    if (*(uint64_u *)(v144 + v146 * 48) != v132) goto continue_14549c2e6;
                                                    v147 = (v140 << 4) | v146;
                                                    if (v147 == -1) goto break_b195;
                                                    v148 = (void *)(v130 + 24);
                                                    *(ptr_u *)v148 = v84;
                                                    *(ptr_u *)v131 = v93;
                                                    *(ptr_u *)(v130 + 40) = v123;
                                                    v149 = (v146 & 0xf) * 48 + ((uint64_t)v137 + (uint64_t)(v147 >> 4) * 784);
                                                    v150 = (void *)(v130 + 56);
                                                    *(float_u *)v150 = 1.0f + *(float_u *)(v149 + 56);
                                                    v151 = *(ptr_u *)&local_e8[24];
                                                    *(uint32_u *)(v130 + 48) = *(uint32_u *)(v149 + 52);
                                                    v152 = VTCALL(v151, 2)(local_e8, v148, *(uint64_u *)(v151 + 32), v144);
                                                    if ((uint8_t)v152 == 0) {
                                                        v97 = *(uint8_t *)v95;
                                                        goto L_b115;
                                                    }
                                                    v153 = *(uint32_u *)v150;
                                                    v154 = *(uint32_u *)&local_100[4] + 1;
                                                    v155 = *(uint32_u *)(*(uint64_u *)&local_e8[40] + 20);
                                                    *(uint32_u *)&local_100[4] = v154;
                                                    v156 = *(uint64_u *)&local_100[8] + ((uint64_t)v154 << 4);
                                                    *(uint32_u *)v156 = v153;
                                                    *(uint32_u *)(v156 + 4) = v155;
                                                    v157 = *(uint32_u *)&local_100[4];
                                                    v158 = *(ptr_u *)&local_100[8];
                                                    v159 = v158 + ((uint64_t)v157 << 4);
                                                    v160 = v159 + 8;
                                                    *(ptr_u *)v160 = &local_f0;
                                                    local_f0 = (uint64_t)v159;
                                                    if (v157 < 2) {
                                                        v161 = v157;
                                                    } else {
                                                        v162 = *(float_u *)v159;
                                                        v163 = *(uint32_u *)(v159 + 4);
                                                        v164 = *(ptr_u *)v160;
                                                        v165 = v157;
                                                        v166 = v157;
                                                        for (;;) {
                                                            v158 = *(ptr_u *)&local_100[8];
                                                            v165 = (uint32_t)v165 >> 1;
                                                            v167 = v165 << 4;
                                                            v168 = v158 + v167;
                                                            v169 = *(float_u *)v168;
                                                            if (!(v169 > v162)) {
                                                                v165 = v166;
                                                                break;
                                                            }
                                                            v170 = (uint64_t)v166 << 4;
                                                            v171 = v158 + v170;
                                                            *(float_u *)v171 = v169;
                                                            *(uint32_u *)(v171 + 4) = *(uint32_u *)(v168 + 4);
                                                            v172 = *(ptr_u *)&local_100[8];
                                                            v173 = *(ptr_u *)(v172 + v167 + 8);
                                                            v174 = v172 + v170;
                                                            *(ptr_u *)(v174 + 8) = v173;
                                                            *(ptr_u *)v173 = v174;
                                                            if (v166 <= 3) {
                                                                v158 = *(ptr_u *)&local_100[8];
                                                                break;
                                                            }
                                                            v166 = v165;
                                                        }
                                                        if ((uint32_t)v165 != v157) {
                                                            v161 = (uint32_t)v165;
                                                            v175 = v161 << 4;
                                                            v176 = v158 + v175;
                                                            *(float_u *)v176 = v162;
                                                            *(uint32_u *)(v176 + 4) = v163;
                                                            v177 = *(uint64_u *)&local_100[8] + v175;
                                                            *(ptr_u *)(v177 + 8) = v164;
                                                            *(uint64_u *)v164 = v177;
                                                            v158 = *(ptr_u *)&local_100[8];
                                                        } else {
                                                            v161 = v157;
                                                        }
                                                    }
                                                    v178 = v158 + (v161 << 4);
                                                    *(ptr_u *)*(uint64_u *)(v178 + 8) = v178;
                                                    v179 = *(uint32_u *)&local_100[4];
                                                    if (v179 < *(uint32_u *)local_100) {
                                                        v97 = *(uint8_t *)v95;
                                                        goto L_b115;
                                                    }
                                                    goto break_b195;
                                                continue_14549c2e6:
                                                    v180 = (v145 - 1) & v145;
                                                    v145 = v180;
                                                } while (v145 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0)) != 0) goto break_b195;
                                            v139 = v140 + 1;
                                        }
                                    L_b115:
                                        v181 = v98 + 1;
                                        if (v181 >= v97) goto L_b68;
                                        v98 = v181;
                                    }
                                }
                            }
                            v182 = v93 + 20;
                            v183 = *(uint32_u *)v182;
                            v184 = v183 * 0xff51afd7ed558ccd;
                            v185 = ((v184 >> 33) ^ v184) * 0xc4ceb9fe1a85ec53;
                            v186 = (v185 >> 33) ^ v185;
                            v187 = v186 >> 7;
                            v188 = (uint8_t)v186 & 0x7f;
                            for (;;) {
                                v189 = *(uint32_u *)local_e8;
                                if (v189 == 0) {
                                    v190 = 0;
                                } else {
                                    v191 = *(ptr_u *)&local_e8[8];
                                    v192 = v189 - 1;
                                    v193 = v192 & v187;
                                    for (;;) {
                                        v194 = v191 + (uint64_t)v193 * 784;
                                        v195 = *(uint128_t *)v194;
                                        v196 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v188, (uint128_t)v188, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v195));
                                        if (v196 != 0) {
                                            v197 = v194 + 16;
                                            v198 = (uint16_t)v196;
                                            do {
                                                if (*(uint64_u *)(v197 + ctz32(v198) * 48) == v183) goto L_b68;
                                                v199 = (v198 - 1) & v198;
                                                v198 = v199;
                                            } while (v198 != 0);
                                        }
                                        v200 = movemask8x16(v_select8x16(v195, v_neg8x16(v195), v195) & v_ne8x16(v195, 0));
                                        if (v200 == 0) goto continue_14549c06f;
                                        v201 = *(uint32_u *)&local_e8[4];
                                        if (v201 == v189 * 1392 / 100) {
                                            v190 = v201;
                                            break;
                                        }
                                        v202 = ctz32(v200);
                                        *(uint8_t *)(v194 + v202) = v188;
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] + 1;
                                        v203 = (v193 << 4) | v202;
                                        v204 = *(uint32_u *)local_e8;
                                        v205 = *(ptr_u *)&local_e8[8];
                                        v206 = v204 << 4;
                                        if (v203 == v206) {
                                            v207 = v203;
                                        } else {
                                            v207 = v203;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v205 + (uint64_t)(v207 >> 4) * 784 + (v207 & 0xf)))) break;
                                                v208 = v207 + 1;
                                                if (v206 == v208) {
                                                    v207 = v206;
                                                    break;
                                                }
                                                v207 = v208;
                                            }
                                        }
                                        v209 = (v207 & 0xf) * 48 + ((uint64_t)v205 + (uint64_t)(v207 >> 4) * 784);
                                        *(uint64_u *)(v209 + 16) = *(uint32_u *)v182;
                                        v210 = (void *)(v209 + 32);
                                        *(uint128_u *)v210 = 0;
                                        *(uint128_u *)(v209 + 44) = 0;
                                        if (v204 == 0) goto break_b195;
                                        v211 = *(uint32_u *)v89;
                                        v212 = v204 - 1;
                                        v213 = v211 * 0xff51afd7ed558ccd;
                                        v214 = ((v213 >> 33) ^ v213) * 0xc4ceb9fe1a85ec53;
                                        v215 = (v214 >> 33) ^ v214;
                                        v216 = *(ptr_u *)&local_e8[8];
                                        v217 = (uint8_t)v215 & 0x7f;
                                        v218 = v215 >> 7;
                                        for (;;) {
                                            v219 = v218 & v212;
                                            v220 = v216 + (uint64_t)v219 * 784;
                                            v221 = *(uint128_t *)v220;
                                            v222 = movemask8x16(v_eq8x16(v221, v_shuffle8x16(v217, v217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v222 != 0) {
                                                v223 = v220 + 16;
                                                v224 = (uint16_t)v222;
                                                do {
                                                    v225 = ctz32(v224);
                                                    if (*(uint64_u *)(v223 + v225 * 48) != v211) goto continue_14549c082;
                                                    v226 = (v219 << 4) | v225;
                                                    if (v226 == -1) goto break_b195;
                                                    v227 = (void *)(v209 + 24);
                                                    *(uint64_u *)v227 = 0;
                                                    *(ptr_u *)v210 = v84;
                                                    *(ptr_u *)(v209 + 40) = v93;
                                                    v228 = (v225 & 0xf) * 48 + ((uint64_t)v216 + (uint64_t)(v226 >> 4) * 784);
                                                    v229 = (void *)(v209 + 56);
                                                    *(float_u *)v229 = 1.0f + *(float_u *)(v228 + 56);
                                                    v230 = *(ptr_u *)&local_e8[24];
                                                    *(uint32_u *)(v209 + 48) = *(uint32_u *)(v228 + 52);
                                                    v231 = *(uint64_u *)(v230 + 16);
                                                    v232 = *(ptr_u *)(v230 + 32);
                                                    if (v231 == (uint64_t)sub_14549c420) {
                                                        v233 = sub_14549c420(local_e8, v227, v232);
                                                    } else if (v231 != (uint64_t)sub_140c214e0) {
                                                        if (v231 == (uint64_t)sub_140c217f0) {
                                                            v233 = sub_140c217f0(240, v227, v232, __noarg);
                                                        } else {
                                                            v233 = ((fn_t)v231)(local_e8, v227, v232, v223);
                                                        }
                                                    } else {
                                                        v233 = sub_140c214e0(224, v227, v232);
                                                    }
                                                    if ((uint8_t)v233 == 0) goto L_b68;
                                                    v234 = *(uint32_u *)v229;
                                                    v235 = *(uint32_u *)v182;
                                                    v236 = *(uint32_u *)&local_100[4] + 1;
                                                    *(uint32_u *)&local_100[4] = v236;
                                                    v237 = *(uint64_u *)&local_100[8] + ((uint64_t)v236 << 4);
                                                    *(uint32_u *)v237 = v234;
                                                    *(uint32_u *)(v237 + 4) = v235;
                                                    v238 = *(uint32_u *)&local_100[4];
                                                    v239 = *(ptr_u *)&local_100[8];
                                                    v240 = v239 + ((uint64_t)v238 << 4);
                                                    v241 = v240 + 8;
                                                    *(ptr_u *)v241 = &local_f0;
                                                    local_f0 = (uint64_t)v240;
                                                    if (v238 < 2) {
                                                        v242 = v238;
                                                    } else {
                                                        v243 = *(float_u *)v240;
                                                        v244 = *(uint32_u *)(v240 + 4);
                                                        v245 = *(ptr_u *)v241;
                                                        v246 = v238;
                                                        v247 = v238;
                                                        for (;;) {
                                                            v239 = *(ptr_u *)&local_100[8];
                                                            v246 = (uint32_t)v246 >> 1;
                                                            v248 = v246 << 4;
                                                            v249 = v239 + v248;
                                                            v250 = *(float_u *)v249;
                                                            if (!(v250 > v243)) {
                                                                v246 = v247;
                                                                break;
                                                            }
                                                            v251 = (uint64_t)v247 << 4;
                                                            v252 = v239 + v251;
                                                            *(float_u *)v252 = v250;
                                                            *(uint32_u *)(v252 + 4) = *(uint32_u *)(v249 + 4);
                                                            v253 = *(ptr_u *)&local_100[8];
                                                            v254 = *(ptr_u *)(v253 + v248 + 8);
                                                            v255 = v253 + v251;
                                                            *(ptr_u *)(v255 + 8) = v254;
                                                            *(ptr_u *)v254 = v255;
                                                            if (v247 <= 3) {
                                                                v239 = *(ptr_u *)&local_100[8];
                                                                break;
                                                            }
                                                            v247 = v246;
                                                        }
                                                        if ((uint32_t)v246 != v238) {
                                                            v242 = (uint32_t)v246;
                                                            v256 = v242 << 4;
                                                            v257 = v239 + v256;
                                                            *(float_u *)v257 = v243;
                                                            *(uint32_u *)(v257 + 4) = v244;
                                                            v258 = *(uint64_u *)&local_100[8] + v256;
                                                            *(ptr_u *)(v258 + 8) = v245;
                                                            *(uint64_u *)v245 = v258;
                                                            v239 = *(ptr_u *)&local_100[8];
                                                        } else {
                                                            v242 = v238;
                                                        }
                                                    }
                                                    v259 = v239 + (v242 << 4);
                                                    *(ptr_u *)*(uint64_u *)(v259 + 8) = v259;
                                                    if (*(uint32_u *)&local_100[4] < *(uint32_u *)local_100) goto L_b68;
                                                    goto break_b195;
                                                continue_14549c082:
                                                    v260 = (v224 - 1) & v224;
                                                    v224 = v260;
                                                } while (v224 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v221, v_neg8x16(v221), v221) & v_ne8x16(v221, 0)) != 0) goto break_b195;
                                            v218 = v219 + 1;
                                        }
                                    continue_14549c06f:
                                        v193 = (v193 + 1) & v192;
                                    }
                                }
                                sub_14549c940(local_e8, v190 << 1);
                            }
                        L_b68:
                            v261 = v88 + 1;
                            if (v261 >= *(uint8_t *)v87) goto continue_b93;
                            v88 = v261;
                        }
                    }
                }
            }
        }
    break_b195:
        break;
    continue_b93:
        v262 = *(uint32_u *)&local_100[4];
        if (v262 == 0) break;
        v32 = v262;
    }
L_b149:
    v263 = *(uint64_u *)&local_100[8];
    if (v263 != 0) {
        sub_144d9c130(v263);
    }
    v264 = *(ptr_u *)&local_e8[8];
    v265 = *(uint32_u *)local_e8;
    if (v265 != 0) {
        v266 = (uint64_t)v265 * 784;
        v267 = 0;
        do {
            v268 = v264 + v267;
            if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                *(uint8_t *)v268 = 128;
            }
            v269 = v268 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
            }
            v270 = v268 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
            }
            v271 = v268 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = v268 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v268 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v268 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v268 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v268 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v268 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v268 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v268 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v268 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v268 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v268 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v268 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v267 = v267 + 784;
        } while (v266 != v267);
        v264 = *(ptr_u *)&local_e8[8];
    }
    *(uint32_u *)&local_e8[4] = 0;
    if (v264 == NULL) {
        return;
    }
    sub_144d9c130(v264);
    return;
}

int8_t sub_14549c410(uint64_t a1, struct s_14549c410_1 *a2)
{
    return (int32_t)a2->f0x1b8_32 < (int32_t)a2->f0x98_32;
}

int8_t sub_14549c420(struct s_14549c420_0 *a1, struct s_14549c420_1 *a2, struct s_14549c420_2 *a3)
{
    uint128_t xmm4;
    struct s_14549c420_32 *v1;
    struct s_14549c420_33 *v2;
    uint64_t v3, v14, v22, v23, v24, v30, v34, v45, v46, v47, v65, v69, v70;
    uint128_t v4, v5, v6, v49, v53;
    float v7, v8, v9, v35, v59, v63, v64;
    uint8_t v10, v11, v17, v19, v27, v42, v62, v73;
    uint32_t v12, v13, v15, v18, v21, v25, v26, v28, v29, v37, v40, v48, v50, v51, v54, v56, v57, v58,
        v60, v67, v68;
    bool v16, v41;
    void *v20, *v31, *v33, *v43, *v52, *v55, *v61, *v72;
    int16_t v32;
    struct s_144eb5ab0_2 *v36, *v44;
    struct s_14549c420_35 *v38;
    uint16_t v39;
    int32_t v66, v71;

    if ((int32_t)a3->f0x1b8_32 >= (int32_t)a3->f0x98_32) {
        return 0;
    }
    v1 = (struct s_14549c420_32 *)a2->f0x8_64;
    v2 = (struct s_14549c420_33 *)a2->f0x10_64;
    v3 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_u *)v2;
    v5 = v_fsub32x4(v4, *(uint128_u *)((void *)a3 + 16));
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (v9 > a3->f0x20_f32) {
        return 0;
    }
    v10 = a3->f0xb4_8;
    v11 = v10;
    if (v10 == 0) {
        if ((uint8_t)sub_140c214d0(v1->f0xc_32) != 0 && *(uint8_t *)(v3 + 27) == 0) {
            return 0;
        }
    }
    v12 = v2->f0x10_32;
    v13 = a3->f0x9c_32;
    v14 = sub_14501b5f0((uint32_t)(v4 >> 96), v12, v13, a3->f0xa0_32);
    v15 = v2->f0x2b_8;
    v16 = (*(uint32_u *)((void *)a3 + ((uint64_t)(v15 >> 5) << 2) + 164) >> (v15 & 0x1f)) & 1;
    if (!(a3->f0x90_f32 > v9)) {
        v17 = v16 & ((uint8_t)v14 ^ 1);
    } else {
        v17 = 0;
    }
    if (((uint8_t)v12 & 0x20) != 0) {
        v18 = v2->f0x14_32;
        v19 = (a3->f0xac_32 != v18) & (a3->f0xa8_32 != v18);
    } else {
        v19 = 0;
    }
    v20 = (void *)a3->f0x78_64;
    v21 = a3->f0x74_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 2;
        v23 = 0;
        for (;;) {
            if (*(uint32_u *)(v20 + v23) == v1->f0x14_32) {
                if (v19 != 0) {
                    v17 = 0;
                    goto L_b10;
                }
                if (v21 != a3->f0x70_32) {
                    v24 = v21;
                    goto L_b58;
                }
                v25 = v21 == 1 ? v21 : v21 >> 1;
                sub_141cb3580((void *)a3 + 112, v25 + v21);
                v24 = a3->f0x74_32;
                v20 = (void *)a3->f0x78_64;
                xmm4 = __clobbered_xmm4;
                goto L_b58;
            }
            v23 = v23 + 4;
            if (v22 == v23) break;
        }
    }
    if (v19 != 0) {
        if (v21 != a3->f0x70_32) {
            v24 = v21;
        } else {
            v26 = v21 > 1 ? v21 >> 1 : 1;
            sub_141cb3580((void *)a3 + 112, v26 + v21);
            v24 = a3->f0x74_32;
            v20 = (void *)a3->f0x78_64;
            xmm4 = __clobbered_xmm4;
        }
    L_b58:
        a3->f0x74_32 = (uint32_t)v24 + 1;
        *(uint32_u *)(v20 + (v24 << 2)) = v2->f0x14_32;
        v11 = a3->f0xb4_8;
        v17 = 0;
    }
L_b10:
    if ((v11 & 1) == 0) {
        if ((v1->f0x31_8 & 8) == 0 && (v2->f0x31_8 & 8) != 0) {
            return 0;
        }
        v27 = v1->f0x2c_8;
        if (v27 >= 3) {
            v28 = a1->f0x0_32;
            v29 = v28 - 1;
            if (v28 != 0) {
                v30 = *(uint64_u *)&g_14a9e88c0;
                v31 = (void *)a1->f0x8_64;
                v32 = v1->f0x26_16;
                v33 = *(ptr_u *)(*(uint64_u *)(v30 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
                v34 = 0;
                v35 = 3.4028235e38f;
                v36 = NULL;
                do {
                    v37 = *(uint32_u *)(v33 + ((uint64_t)(v32 + (uint32_t)v34) << 5) + 4);
                    if ((uint16_t)v37 > 4799) goto L_b42;
                    v38 = *(ptr_u *)(v30 + ((uint64_t)(uint16_t)v37 << 3) + 3120);
                    if (v38 == NULL) goto L_b42;
                    v39 = v38->f0x8_16;
                    v40 = v37 >> 16;
                    v41 = v39 != 0;
                    v42 = v38->f0x48_16 != 0;
                    if (v40 >= v39 || (v41 | v42) == 0) goto L_b42;
                    v43 = (void *)v38->f0x0_64;
                    if (v43 == NULL) goto L_b42;
                    v44 = v43 + (uint64_t)v40 * 52;
                    if ((void *)v44 == v2) goto L_b42;
                    v45 = *(uint32_u *)((void *)v44 + 20);
                    v46 = v45 * 0xff51afd7ed558ccd;
                    v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                    v48 = (v47 >> 33) ^ v47;
                    v49 = (uint8_t)v48 & 0x7f;
                    v50 = v48 >> 7;
                    for (;;) {
                        v51 = v50 & v29;
                        v52 = v31 + (uint64_t)v51 * 784;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v54 != 0) {
                            v55 = v52 + 16;
                            v56 = (uint16_t)v54;
                            do {
                                v57 = ctz32(v56);
                                if (*(uint64_u *)(v55 + v57 * 48) != v45) goto continue_14549c843;
                                v58 = (v51 << 4) | v57;
                                if (v58 == -1) goto L_b42;
                                v59 = *(float_u *)(v31 + (uint64_t)(v58 >> 4) * 784 + (v57 & 0xf) * 48 + 56);
                                if (!(v35 > v59)) goto L_b42;
                                v35 = v59;
                                v36 = v44;
                                goto L_b42;
                            continue_14549c843:
                                v60 = (v56 - 1) & v56;
                                v56 = v60;
                            } while (v56 != 0);
                        }
                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                        v50 = v51 + 1;
                    }
                L_b42:
                    v34 = v34 + 1;
                } while (v34 != v27);
                if (v36 != NULL) {
                    if ((uint8_t)sub_140c22b70(v1, v36, v2) == 0) {
                        return 0;
                    }
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
    }
    v61 = (void *)(v3 + 28);
    v62 = *(uint8_t *)v61;
    v63 = (float)(int32_t)(uint32_t)v62;
    v64 = v63;
    a2->f0x1c_f32 = v63 + a2->f0x18_f32;
    if (v17 == 0) {
        v65 = v62;
        a2->f0x20_f32 = v64 + -1.0f + a2->f0x20_f32;
        return 1;
    }
    v65 = sub_140c21490(v2->f0xc_32, (uint8_t)v2->f0x10_32, a3->f0xb4_8);
    if ((uint8_t)v65 == 0) {
        a2->f0x20_f32 = v64 + -1.0f + a2->f0x20_f32;
        return 1;
    }
    v66 = a3->f0x1b8_32;
    if (v66 < 1) {
        v67 = v2->f0x14_32;
    } else {
        v68 = v2->f0x14_32;
        v69 = (int64_t)v66 << 4;
        v70 = 0;
        do {
            if (*(uint32_u *)((void *)a3 + v70 + 184) == v68) {
                return 0;
            }
            v70 = v70 + 16;
        } while (v69 != v70);
        v67 = v68;
    }
    *(uint32_u *)((void *)a3 + ((int64_t)v66 << 4) + 184) = v67;
    v71 = a3->f0x1b8_32;
    v72 = (void *)a3 + ((int64_t)v71 << 4);
    *(uint32_u *)(v72 + 188) = v1->f0x14_32;
    *(uint32_u *)(v72 + 196) = a2->f0x1c_32;
    a3->f0x1b8_32 = v71 + 1;
    v73 = *(uint8_t *)v61;
    v64 = (float)(int32_t)(uint32_t)v73;
    v65 = v73;
    a2->f0x20_f32 = v64 + -1.0f + a2->f0x20_f32;
    return 1;
}

void sub_14549c940(struct s_14549c940_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v25, *v33;
    uint32_t v2, v20, v23, v27, v29, v30, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v21, v22, v24;
    uint128_t v26, v28;
    v256_t v32;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 784;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b9;
            v17 = (void *)a1->f0x8_64;
            v18 = v14 + v15 * 48;
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (v23 >> 7) & v20;
            v25 = v17 + v24 * 784;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            if (v27 == 0) {
                for (;;) {
                    v24 = ((uint32_t)v24 + 1) & v20;
                    v25 = v17 + v24 * 784;
                    v28 = *(uint128_t *)v25;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) {
                        v30 = v29;
                        break;
                    }
                }
            } else {
                v30 = v27;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v25 + v31) = (uint8_t)v23 & 0x7f;
            v32 = *(v256_u *)v18;
            v33 = v25 + v31 * 48;
            *(v256_u *)(v33 + 32) = *(v256_u *)(v18 + 16);
            *(v256_u *)(v33 + 16) = v32;
            *(uint8_t *)v16 = 128;
        continue_b9:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 784;
    } while ((uint64_t)v13 != v12);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_14549cb50(struct s_14549cb50_0 *a1, struct s_14549cb50_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + v15 * 48) != v2) goto continue_14549cc60;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_14549cc60:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b21;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b21:
        sub_14549c940(a1, v24 << 1);
    }
    return;
}
