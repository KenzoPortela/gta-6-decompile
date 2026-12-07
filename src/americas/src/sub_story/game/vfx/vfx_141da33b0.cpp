#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141da33b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/task/ai_140e4f990.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/control/control_1417f49b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f7d0.h"

void sub_141da33b0(void)
{
    struct class_1461c02a8 *v1;
    struct s_141da33b0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    int32_t v6, v8;
    bool v7;

    v1 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
    if (v1 == NULL) {
        v1 = (struct class_1461c02a8 *)sub_144f97130(144);
        if (v1 == NULL) {
            *(uint64_u *)&g_14a9e88d0 = 0;
            return;
        }
        ((struct class_1461c02a8 *)(v1))->ctor();
        *(ptr_u *)&g_14a9e88d0 = v1;
    }
    if (v1->f0x28_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 24));
    v3 = 0;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint64_t)v3 << 8);
        if (*(uint32_u *)(v4 + 236) != 0) {
            v5 = *(uint32_u *)v4;
            ((struct class_1461c02a8 *)(*(uint64_u *)&g_14a9e88d0))->sub_141da3460(v5, v5, ((struct s_1400095e0_32 *)(v4 + 232)));
        }
        v6 = v3 + 1;
        v7 = v6 >= v2->f0x10_16;
        v2 = v7 ? NULL : v2;
        v8 = v7 ? 0 : v6;
        if (v8 == 0 && v2 == NULL) {
            return;
        }
        v3 = v8;
    }
}

void class_1461c02a8::sub_141da3460(uint32_t a2, uint64_t a3, struct s_1400095e0_32 *a4)
{
    uint128_t xmm7;
    uint32_t v1, v4, v5, v6, v7, v9, v12, v14, v16, v19, v20, v21, v23, v24, v48, v50, v52, v53, v57,
        v58, v67, v68, v88, v90, v92, v96, v98, v99, v102, v103, v104, v105, v106, v107, v110, v114, v116,
        v118, v120, v121, v124, v126, v127, v128, v131, v133, v134, v135, v139, v141, v142, v145, v148,
        v153, v154, v157, v158, v159, v162, v163, v185, v187, v192, v193, v194, v195, v197, v198, v199,
        v202, v206, v216, v219, v226, v247, v250;
    struct s_141da3460_32 *v2, *v47;
    struct s_141da3460_33 *v3;
    uint64_t v8, v13, v17, v22, v28, v33, v36, v37, v40, v42, v43, v51, v54, v61, v62, v63, v64, v65,
        v66, v71, v75, v78, v79, v82, v84, v85, v89, v91, v93, v111, v129, v130, v136, v137, v138, v140,
        v143, v144, v147, v155, v161, v165, v170, v173, v174, v177, v179, v180, v183, v186, v188, v191,
        v200, v201, v205, v208, v210, v212, v214, v220, v223, v224, v249;
    uint8_t v10, v203;
    void *v11, *v18, *v25, *v46, *v56, *v59, *v60, *v69, *v94, *v95, *v97, *v108, *v109, *v113, *v117,
        *v122, *v125, *v132, *v146, *v150, *v151, *v156, *v160, *v164, *v184, *v189, *v190, *v196, *v204,
        *v207, *v215, *v218, *v221, *v225, *v227, *v228, *v229, *v230, *v234, *v236, *v237, *v240, *v242,
        *v244, *v245;
    bool v15, v152, v248;
    struct class_1461c02a8 *v26;
    v256_t v27, v29, v30, v32, v34, v35, v39, v41, v44, v45, v70, v72, v74, v76, v77, v81, v83, v86, v87,
        v166, v167, v168, v171, v172, v176, v178, v181, v182, v232, v239;
    uint128_t v31, v38, v73, v80, v112, v119, v123, v169, v175, v233, v235, v238, v241, v243;
    struct class_1461c02a8 *v49;
    struct s_141da3460_34 *v55;
    struct class_1461c02a8 *v100;
    struct class_1461c02a8 *v101;
    struct class_1461c02a8 *v115;
    struct s_141da3460_35 *v149;
    struct class_1461c02a8 *v209;
    struct s_141da3460_36 *v211, *v213;
    uint16_t v217;
    int64_t v222;
    float v231, v246;
    uint8_t local_140[8];
    uint8_t local_138[32];
    uint8_t local_118[32];

    v1 = this->f0x8_32;
    v2 = (struct s_141da3460_32 *)this->f0x10_64;
    *(ptr_u *)local_118 = this;
    v3 = (struct s_141da3460_33 *)sub_140ec1190(v1, v2, (uint32_t)a3);
    if (v3 != NULL) {
    } else {
        v3 = (struct s_141da3460_33 *)sub_140ec1190(v1, v2, a2);
    }
    v4 = (((uint32_t)a3 >> 16) ^ (uint32_t)a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    if ((((uint32_t)a3 == 0) | (v1 == 0)) == 0) {
        v7 = v1 - 1;
        v8 = v7 & v6;
        v9 = *(uint32_u *)(((char *)((void *)v2)) + v8 * 24);
        if (((v9 == (uint32_t)a3) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            v11 = ((char *)((void *)v2)) + 24;
            do {
                v8 = ((uint32_t)(((uint64_t)v11 + v8 * 24 - (uint64_t)v2) >> 3) * 0xaaaaaaab) & v7;
                v12 = *(uint32_u *)(((char *)((void *)v2)) + v8 * 24);
                v10 = v12 != 0;
            } while (v12 != 0 && v12 != (uint32_t)a3);
        }
        if (v10 != 0) goto L_b97;
    }
    xmm7 = v_eq32x4(xmm7, xmm7);
    *(uint32_u *)local_140 = a3;
    *(v256_u *)local_138 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v13 = v1;
    v14 = a3;
    for (;;) {
        v15 = (uint32_t)v13 == 0;
        if (!v15) {
            v16 = v13 - 1;
            v17 = v6 & v16;
            v18 = ((char *)((void *)v2)) + v17 * 24;
            v19 = *(uint32_u *)v18;
            if (v19 != v14) {
                v20 = v19;
                while (v20 != 0) {
                    v17 = ((uint32_t)(((uint64_t)v18 - (uint64_t)v2 + 24) >> 3) * 0xaaaaaaab) & v16;
                    v18 = ((char *)((void *)v2)) + v17 * 24;
                    v21 = *(uint32_u *)v18;
                    if (v21 == v14) goto L_b93;
                    v20 = v21;
                }
                if (*(uint32_u *)(*(uint64_u *)local_118 + 12) != (uint32_t)v13 * 75 / 100) break;
                goto L_b17;
            }
            for (;;) {
            L_b93:
                if ((uint32_t)v13 == (uint32_t)v17) break;
                v22 = (uint32_t)v17;
                if (*(uint32_u *)(((char *)((void *)v2)) + v22 * 24) != 0) {
                    v13 = v22;
                    break;
                }
                v17 = (uint32_t)v17 + 1;
            }
            v8 = (uint32_t)v13;
            goto L_b97;
        }
    L_b17:
        v23 = v13 << 1;
        v24 = v23 < 33 ? 32 : v23;
        v25 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
        v26 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
        v27 = *(v256_u *)local_138;
        v26->f0x10_64 = (uint64_t)v25;
        v26->f0x8_32 = v24;
        v28 = ((uint64_t)v24 + 7) & 0x1fffffff8;
        v29 = zext256_64((uint64_t)v24 - 1);
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
        v32 = xor256(v27, v30);
        v33 = 0;
        do {
            v34 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            v35 = or256(v34, v256(0x3, 0x2, 0x1, 0x0));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ xmm7);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 24) = 0;
            }
            v38 = v_truncsats32to16x8(zext256_128(v31));
            v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v35), v32)));
            v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ xmm7);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 48) = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 72) = 0;
            }
            v41 = or256(v34, v256(0x7, 0x6, 0x5, 0x4));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v31));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ xmm7);
            if (((uint8_t)(v43 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 96) = 0;
            }
            if (((uint8_t)(v43 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 120) = 0;
            }
            v44 = v_sgt64x4(xor256(v27, v41), v32);
            v45 = concat256_128(v_truncsats32to16x8(v44), v38);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v25)) + 168) = 0;
            }
            v33 = v33 + 8;
            v25 = ((char *)(v25)) + 192;
        } while (v28 != v33);
        if (!v15) {
            v46 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v13 * 24;
            v47 = v2;
            do {
                v48 = v47->f0x0_32;
                if (v48 == 0) goto continue_b85;
                v49 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
                v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                v51 = v49->f0x10_64;
                v52 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                v53 = v49->f0x8_32 - 1;
                v54 = ((v52 >> 16) ^ v52) & v53;
                v55 = (struct s_141da3460_34 *)(v51 + v54 * 24);
                if (v55->f0x0_32 != 0) {
                    v56 = (void *)(v51 + 24);
                    do {
                        v54 = ((uint32_t)(((uint64_t)v56 + v54 * 24 - v51) >> 3) * 0xaaaaaaab) & v53;
                        v55 = (struct s_141da3460_34 *)(v51 + v54 * 24);
                    } while (v55->f0x0_32 != 0);
                }
                v55->f0x0_32 = v48;
                *(uint128_u *)&v55->f0x8_32 = 0;
                v57 = v47->f0xc_32;
                v58 = v47->f0x8_32;
                if (((v58 == 0) & (v57 != 0)) != 1) {
                    v55->f0x8_32 = v58;
                    v55->f0xc_32 = v57;
                    v47->f0xc_32 = 0;
                    v55->f0x10_64 = 0;
                    v55->f0x10_64 = v47->f0x10_64;
                    v47->f0x10_64 = 0;
                    v59 = ((char *)((void *)v47)) + 8;
                    v60 = NULL;
                } else {
                    v61 = mulhi_u64((uint64_t)v57 * 100 + 74, 0x369d0369d0369d1) - 1;
                    v62 = (v61 >> 1) | v61;
                    v63 = (v62 >> 2) | v62;
                    v64 = (v63 >> 4) | v63;
                    v65 = (v64 >> 8) | v64;
                    v66 = (v65 >> 16) | v65;
                    v67 = (v66 >> 32) | v66;
                    v68 = v67 + 1;
                    if (v67 == -1) {
                        v60 = (void *)v47->f0x10_64;
                        v55->f0xc_32 = v47->f0xc_32;
                        v59 = ((char *)((void *)v47)) + 12;
                    } else {
                        v69 = (void *)sub_144d9c140(4, (uint64_t)v68 * 196);
                        v55->f0x10_64 = (uint64_t)v69;
                        if (v69 == NULL) {
                            __trap("bp");
                        }
                        v70 = *(v256_u *)local_138;
                        v55->f0x8_32 = v68;
                        v71 = v67 - (uint64_t)(v67 & 7) + 8;
                        v72 = v_shuffle64x4(zext256_32(v67), zext256_32(v67), 0, 0, 0, 0);
                        v73 = trunc128_256(v72) | u128(0x8000000000000000, 0x8000000000000000);
                        v74 = or256(v70, v72);
                        v75 = 0;
                        do {
                            v76 = v_shuffle64x4(zext256_64(v75), zext256_64(v75), 0, 0, 0, 0);
                            v77 = or256(v76, v256(0x3, 0x2, 0x1, 0x0));
                            v78 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v73));
                            v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ xmm7);
                            if (((uint8_t)v79 & 1) != 0) {
                                *(uint32_u *)v69 = 0;
                            }
                            if (((uint8_t)(v79 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 196) = 0;
                            }
                            v80 = v_truncsats32to16x8(v72);
                            v81 = concat256_128(v80, v_truncsats32to16x8(v_sgt64x4(xor256(v70, v77), v74)));
                            v82 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128) ^ xmm7);
                            if (((uint8_t)v82 & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 392) = 0;
                            }
                            if (((uint8_t)(v82 >> 16) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 588) = 0;
                            }
                            v83 = or256(v76, v256(0x7, 0x6, 0x5, 0x4));
                            v84 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000), v73));
                            v85 = v_truncsats32to16x4((((uint128_t)v84 << 64) | v84) ^ xmm7);
                            if (((uint8_t)(v85 >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 784) = 0;
                            }
                            if (((uint8_t)(v85 >> 48) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 980) = 0;
                            }
                            v86 = v_sgt64x4(xor256(v70, v83), v74);
                            v87 = concat256_128(v_truncsats32to16x8(v86), v80);
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 1176) = 0;
                            }
                            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                                *(uint32_u *)(((char *)(v69)) + 1372) = 0;
                            }
                            v75 = v75 + 8;
                            v69 = ((char *)(v69)) + 1568;
                        } while (v71 != v75);
                        v88 = v47->f0x8_32;
                        v60 = (void *)v47->f0x10_64;
                        if (v88 != 0) {
                            v89 = (uint64_t)v88 * 196 + (uint64_t)v60;
                            do {
                                v90 = *(uint32_u *)v60;
                                if (v90 == 0) goto continue_b73;
                                v91 = v55->f0x10_64;
                                v92 = v55->f0x8_32 - 1;
                                v93 = v92 & v90;
                                v94 = (void *)(v91 + v93 * 196);
                                if (*(uint32_u *)v94 != 0) {
                                    v95 = (void *)(v91 + 196);
                                    do {
                                        v93 = ((uint32_t)((v93 * 196 + (uint64_t)v95 - v91) >> 2) * 0x1a1f58d1) & v92;
                                        v94 = (void *)(v91 + v93 * 196);
                                    } while (*(uint32_u *)v94 != 0);
                                }
                                *(uint32_u *)v94 = v90;
                                memcpy(((char *)(v94)) + 4, ((char *)(v60)) + 4, 192);
                                *(uint32_u *)v60 = 0;
                            continue_b73:
                                v60 = ((char *)(v60)) + 196;
                            } while ((uint64_t)v60 != v89);
                            v60 = (void *)v47->f0x10_64;
                        }
                        v55->f0xc_32 = v47->f0xc_32;
                        v59 = ((char *)((void *)v47)) + 12;
                    }
                }
                *(uint32_u *)v59 = 0;
                v96 = v47->f0xc_32;
                v97 = v60;
                v98 = v96;
                while (v98 != 0) {
                    if (*(uint32_u *)v97 != 0) {
                        v99 = v98 - 1;
                        *(uint32_u *)v97 = 0;
                        v47->f0xc_32 = v99;
                        v98 = v99;
                    }
                    v97 = ((char *)(v97)) + 196;
                }
                if (v60 != NULL) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                v47->f0x8_32 = 0;
                v47->f0x10_64 = 0;
                v47->f0x0_32 = 0;
            continue_b85:
                v47 = ((struct s_14076b190_32 *)(((char *)((void *)v47)) + 24));
            } while (v47 != v46);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v100 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
        v13 = v100->f0x8_32;
        v2 = (struct s_141da3460_32 *)v100->f0x10_64;
        v14 = *(uint32_u *)local_140;
    }
    v101 = ((struct class_1461c02a8 *)(*(ptr_u *)local_118));
    *(uint32_u *)v18 = v14;
    v101->f0xc_32 = v101->f0xc_32 + 1;
    v2 = (struct s_141da3460_32 *)v101->f0x10_64;
    v102 = v101->f0x8_32;
    v103 = (uint32_t)(((uint64_t)v18 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
    if (v102 != v103) {
        v104 = v103;
        do {
            if (*(uint32_u *)(((char *)((void *)v2)) + (uint64_t)v104 * 24) != 0) {
                v8 = v104;
                *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
                goto L_b97;
            }
            v105 = v104 + 1;
            v104 = v105;
        } while (v102 != v104);
        v106 = v102;
        v8 = v106;
        *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
    } else {
        v107 = v103;
        v8 = v107;
        *(uint128_u *)(((char *)((void *)v2)) + v8 * 24 + 8) = 0;
    }
L_b97:
    v108 = ((char *)((void *)v2)) + v8 * 24;
    v109 = ((char *)(v108)) + 8;
    v110 = a4->f0x4_32;
    if (v110 == 0) {
        return;
    }
    v111 = a4->f0x8_64;
    v112 = v_eq32x4(xmm7, xmm7);
    v113 = (void *)(v111 + ((uint64_t)v110 << 2));
    *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    do {
        v114 = *(uint32_u *)v111;
        *(uint64_u *)local_140 = v111;
        if (v114 == 0) goto L_b116;
        v115 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
        v116 = v115->f0x48_32;
        if (v116 == 0) goto L_b116;
        v117 = (void *)v115->f0x50_64;
        v118 = v116 - 1;
        v119 = (uint8_t)v114 & 0x7f;
        v120 = v114 >> 7;
        for (;;) {
            v121 = v120 & v118;
            v122 = ((char *)(v117)) + (uint64_t)v121 * 400;
            v123 = *(uint128_t *)v122;
            v124 = movemask8x16(v_eq8x16(v123, v_shuffle8x16(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v124 != 0) {
                v125 = ((char *)(v122)) + 16;
                v126 = (uint16_t)v124;
                do {
                    v127 = ctz32(v126);
                    if (*(uint32_u *)(((char *)(v125)) + (uint64_t)v127 * 24) != v114) goto continue_141da3dc4;
                    v128 = (v121 << 4) | v127;
                    if (v128 == -1) goto L_b116;
                    v129 = v127 & 0xf;
                    v130 = (uint64_t)v117 + (uint64_t)(v128 >> 4) * 400 + v129 * 24;
                    v131 = *(uint32_u *)(v130 + 24);
                    v132 = *(ptr_u *)(v130 + 32);
                    v133 = v131 << 4;
                    if (v133 == 0) {
                        v134 = 0;
                    } else {
                        v134 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v132)) + (uint64_t)(v134 >> 4) * 3152 + (v134 & 0xf)))) break;
                            v135 = v134 + 1;
                            if (v133 == v135) {
                                v134 = v133;
                                break;
                            }
                            v134 = v135;
                        }
                    }
                    v136 = (uint64_t)(v131 & 0xfffffff) * 3152;
                    v137 = (uint64_t)(v134 >> 4) * 3152 + (v134 & 0xf) * 196;
                    if (v137 == v136) goto L_b116;
                    v138 = v136 + 16;
                    *(uint64_u *)local_138 = v137 + 16;
                    do {
                        v139 = *(uint32_u *)v109;
                        if (v139 == 0) {
                            v140 = v139;
                        } else {
                            v141 = *(uint32_u *)(((char *)(v132)) + *(uint64_u *)local_138);
                            if (v141 == 0) {
                                v140 = v139;
                            } else {
                                v142 = v139 - 1;
                                v143 = *(uint64_u *)(((char *)(v108)) + 16);
                                v144 = v141 & v142;
                                v145 = *(uint32_u *)(v143 + v144 * 196);
                                v129 = (v129 & 0xffffffffffffff00) | (uint8_t)(v145 != 0);
                                if (v145 != 0 && v145 != v141) {
                                    v146 = (void *)(v143 + 196);
                                    do {
                                        v144 = ((uint32_t)((v144 * 196 + (uint64_t)v146 - v143) >> 2) * 0x1a1f58d1) & v142;
                                        v147 = v144 * 196;
                                        v148 = *(uint32_u *)(v143 + v147);
                                        v129 = (v147 & 0xffffffffffffff00) | (uint8_t)(v148 != 0);
                                    } while (v148 != 0 && v148 != v141);
                                }
                                if ((uint8_t)v129 != 0) {
                                    v149 = (struct s_141da3460_35 *)(v143 + v144 * 196 + 4);
                                    goto L_b171;
                                }
                                v140 = v139;
                            }
                        }
                        for (;;) {
                            v150 = ((char *)(v108)) + 16;
                            v151 = *(ptr_u *)v150;
                            v152 = (uint32_t)v140 == 0;
                            if (!v152) {
                                v153 = v140 - 1;
                                v154 = *(uint32_u *)(((char *)(v132)) + *(uint64_u *)local_138);
                                v155 = v154 & v153;
                                v156 = ((char *)(v151)) + v155 * 196;
                                v157 = *(uint32_u *)v156;
                                if (v157 != v154) {
                                    v158 = v157;
                                    while (v158 != 0) {
                                        v155 = ((uint32_t)(((uint64_t)v156 - (uint64_t)v151 + 196) >> 2) * 0x1a1f58d1) & v153;
                                        v156 = ((char *)(v151)) + v155 * 196;
                                        v159 = *(uint32_u *)v156;
                                        if (v159 == v154) goto L_b167;
                                        v158 = v159;
                                    }
                                    v160 = ((char *)(v108)) + 12;
                                    if (*(uint32_u *)v160 != (uint32_t)v140 * 75 / 100) break;
                                    goto L_b135;
                                }
                                for (;;) {
                                L_b167:
                                    if ((uint32_t)v140 == (uint32_t)v155) break;
                                    v161 = (uint32_t)v155;
                                    if (*(uint32_u *)(((char *)(v151)) + v161 * 196) == 0) goto continue_141da426c;
                                    v149 = ((struct s_141da3460_35 *)(((char *)(v151)) + (uint64_t)(uint32_t)v161 * 196 + 4));
                                    goto L_b171;
                                continue_141da426c:
                                    v155 = (uint32_t)v155 + 1;
                                }
                                v149 = ((struct s_141da3460_35 *)(((char *)(v151)) + (uint64_t)(uint32_t)v140 * 196 + 4));
                                goto L_b171;
                            }
                        L_b135:
                            v162 = v140 << 1;
                            v163 = v162 < 33 ? 32 : v162;
                            v164 = (void *)sub_144d9c140(4, (uint64_t)v163 * 196);
                            *(ptr_u *)v150 = v164;
                            *(uint32_u *)v109 = v163;
                            v165 = ((uint64_t)v163 + 7) & 0x1fffffff8;
                            v166 = zext256_64((uint64_t)v163 - 1);
                            v167 = v_shuffle64x4(v166, v166, 0, 0, 0, 0);
                            v168 = xor256(v167, *(v256_u *)local_118);
                            v169 = trunc128_256(v167) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v170 = 0;
                            do {
                                v171 = v_shuffle64x4(zext256_64(v170), zext256_64(v170), 0, 0, 0, 0);
                                v172 = or256(v171, v256(0x3, 0x2, 0x1, 0x0));
                                v173 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v172) ^ u128(0x8000000000000000, 0x8000000000000000), v169));
                                v174 = v_truncsats32to16x4((((uint128_t)v173 << 64) | v173) ^ v112);
                                if (((uint8_t)v174 & 1) != 0) {
                                    *(uint32_u *)v164 = 0;
                                }
                                if (((uint8_t)(v174 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 196) = 0;
                                }
                                v175 = v_truncsats32to16x8(zext256_128(v169));
                                v176 = concat256_128(v175, v_truncsats32to16x8(v_sgt64x4(xor256(v172, *(v256_u *)local_118), v168)));
                                v177 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128) ^ v112);
                                if (((uint8_t)v177 & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 392) = 0;
                                }
                                if (((uint8_t)(v177 >> 16) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 588) = 0;
                                }
                                v178 = or256(v171, v256(0x7, 0x6, 0x5, 0x4));
                                v179 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v178) ^ u128(0x8000000000000000, 0x8000000000000000), v169));
                                v180 = v_truncsats32to16x4((((uint128_t)v179 << 64) | v179) ^ v112);
                                if (((uint8_t)(v180 >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 784) = 0;
                                }
                                if (((uint8_t)(v180 >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 980) = 0;
                                }
                                v181 = v_sgt64x4(xor256(v178, *(v256_u *)local_118), v168);
                                v182 = concat256_128(v_truncsats32to16x8(v181), v175);
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), 128) ^ v112) >> 32) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 1176) = 0;
                                }
                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v181, v181, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v112) >> 48) & 1) != 0) {
                                    *(uint32_u *)(((char *)(v164)) + 1372) = 0;
                                }
                                v170 = v170 + 8;
                                v164 = ((char *)(v164)) + 1568;
                            } while (v165 != v170);
                            if (!v152) {
                                v183 = (uint64_t)(uint32_t)v140 * 196 + (uint64_t)v151;
                                v184 = v151;
                                do {
                                    v185 = *(uint32_u *)v184;
                                    if (v185 == 0) goto continue_b162;
                                    v186 = *(uint64_u *)v150;
                                    v187 = *(uint32_u *)v109 - 1;
                                    v188 = v187 & v185;
                                    v189 = (void *)(v186 + v188 * 196);
                                    if (*(uint32_u *)v189 != 0) {
                                        v190 = (void *)(v186 + 196);
                                        do {
                                            v188 = ((uint32_t)((v188 * 196 + (uint64_t)v190 - v186) >> 2) * 0x1a1f58d1) & v187;
                                            v189 = (void *)(v186 + v188 * 196);
                                        } while (*(uint32_u *)v189 != 0);
                                    }
                                    *(uint32_u *)v189 = v185;
                                    memcpy(((char *)(v189)) + 4, ((char *)(v184)) + 4, 192);
                                    *(uint32_u *)v184 = 0;
                                continue_b162:
                                    v184 = ((char *)(v184)) + 196;
                                } while ((uint64_t)v184 != v183);
                            }
                            if (v151 != NULL) {
                                sub_144d9c130(((uint64_t)(v151)));
                            }
                            v140 = *(uint32_u *)v109;
                            v129 = __clobbered_r10;
                        }
                        *(uint32_u *)v156 = v154;
                        *(uint32_u *)v160 = *(uint32_u *)v160 + 1;
                        v191 = *(uint64_u *)v150;
                        v192 = *(uint32_u *)v109;
                        v193 = (uint32_t)(((uint64_t)v156 - v191) >> 2) * 0x1a1f58d1;
                        if (v192 == v193) {
                            v194 = v193;
                        } else {
                            v194 = v193;
                            for (;;) {
                                if (*(uint32_u *)(v191 + (uint64_t)v194 * 196) != 0) break;
                                v195 = v194 + 1;
                                if (v192 == v195) {
                                    v194 = v192;
                                    break;
                                }
                                v194 = v195;
                            }
                        }
                        v196 = (void *)(v191 + (uint64_t)v194 * 196);
                        sub_140e4f990(((struct s_140004850_16 *)(((char *)(v196)) + 4)));
                        sub_140e4f990(((struct s_140004850_16 *)(((char *)(v196)) + 100)));
                        v149 = (struct s_141da3460_35 *)(v191 + (uint64_t)v194 * 196 + 4);
                    L_b171:
                        if (v3 != NULL) {
                            v197 = v3->f0x0_32;
                            if (v197 != 0) {
                                v198 = *(uint32_u *)(((char *)(v132)) + *(uint64_u *)local_138);
                                if (v198 != 0) {
                                    v199 = v197 - 1;
                                    v200 = v198 & v199;
                                    v201 = v3->f0x8_64;
                                    v202 = *(uint32_u *)(v201 + v200 * 196);
                                    v203 = v202 != 0;
                                    if (v202 != 0 && v202 != v198) {
                                        v204 = (void *)(v201 + 196);
                                        do {
                                            v200 = ((uint32_t)((v200 * 196 + (uint64_t)v204 - v201) >> 2) * 0x1a1f58d1) & v199;
                                            v205 = v200 * 196;
                                            v206 = *(uint32_u *)(v201 + v205);
                                            v203 = v206 != 0;
                                        } while (v206 != 0 && v206 != v198);
                                    }
                                    if (v203 != 0) {
                                        v207 = (void *)(v201 + v200 * 196 + 4);
                                        v208 = 192;
                                        goto L_b194;
                                    }
                                }
                            }
                        }
                        v209 = ((struct class_1461c02a8 *)(*(ptr_u *)&g_14a9e88d0));
                        v210 = v209->f0x28_16;
                        v211 = (struct s_141da3460_36 *)v209->f0x20_64;
                        v212 = v210;
                        v213 = v211;
                        do {
                            v214 = v212 >> 1;
                            v215 = ((char *)((void *)v213)) + (v214 << 8);
                            v216 = *(uint32_u *)v215;
                            v212 = v216 >= a2 ? v214 : ~v214 + v212;
                            v213 = (struct s_141da3460_36 *)(v216 < a2 ? (uint64_t)v215 + 256 : (uint64_t)v213);
                        } while ((int64_t)v212 > 0);
                        v217 = v213->f0xe0_16;
                        if (v217 != 0) {
                            v218 = (void *)v213->f0xd8_64;
                            v219 = *(uint32_u *)(((char *)(v132)) + *(uint64_u *)local_138);
                            v220 = v217;
                            v221 = v218;
                            v222 = v217;
                            do {
                                v220 = v220 >> 1;
                                v223 = v220 * 196;
                                if (*(uint32_u *)(((char *)(v221)) + v223) < v219) {
                                    v220 = ~v220 + v222;
                                    v221 = ((char *)(v221)) + 196 + v223;
                                }
                                v222 = v220;
                            } while (v222 > 0);
                            if ((uint64_t)v221 != (uint64_t)v218 + (uint64_t)v217 * 196 && *(uint32_u *)v221 == v219) {
                                v207 = ((char *)(v221)) + 4;
                                v208 = 192;
                                goto L_b194;
                            }
                        }
                        do {
                            v224 = v210 >> 1;
                            v225 = ((char *)((void *)v211)) + (v224 << 8);
                            v226 = *(uint32_u *)v225;
                            v210 = v226 >= a2 ? v224 : ~v224 + v210;
                            v211 = (struct s_141da3460_36 *)(v226 < a2 ? (uint64_t)v225 + 256 : (uint64_t)v211);
                        } while ((int64_t)v210 > 0);
                        v207 = ((char *)((void *)v211)) + 16;
                        v208 = 192;
                    L_b194:
                        memcpy(v149, v207, v208);
                        v227 = ((char *)(v132)) + *(uint64_u *)local_138;
                        v228 = ((char *)(v227)) + 64;
                        v229 = ((char *)(v227)) + 72;
                        v230 = ((char *)(v227)) + 80;
                        v231 = *(float_u *)(((char *)(v227)) + 36);
                        v149->f0x20_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f != v231), 0, 32), (uint128_t)as_u32(v231), (uint128_t)v149->f0x20_32);
                        v232 = *(v256_u *)(((char *)(v227)) + 4);
                        *(v256_u *)v149 = v_select32x8(v_fcmp_une32x8(v232, *(v256_u *)&g_14615ab60), v232, *(v256_u *)v149);
                        v233 = *(uint64_u *)(((char *)(v227)) + 40);
                        v149->f0x24_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f80000041200000, 0x3f80000041200000), v233), v233, (uint128_t)v149->f0x24_64);
                        v234 = ((char *)((void *)v149)) + 44;
                        v235 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v227)) + 44), (uint128_t)*(uint32_u *)(((char *)(v227)) + 52), 0, 4, 2, 3), *(uint64_u *)(((char *)(v227)) + 56), 64, 64);
                        *(uint128_u *)v234 = v_select32x4(v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), v235), v235, *(uint128_u *)v234);
                        v149->f0x3c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v228) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 68))) & 1) != 0 ? (uint64_t)v228 : (uint64_t)&v149->f0x3c_64);
                        v236 = ((char *)(v227)) + 88;
                        v149->f0x44_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v229) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 76))) & 1) != 0 ? (uint64_t)v229 : (uint64_t)&v149->f0x44_64);
                        v129 = (uint64_t)v227 + 168;
                        v149->f0x4c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v230) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 84))) & 1) != 0 ? (uint64_t)v230 : (uint64_t)&v149->f0x4c_64);
                        v149->f0x54_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v236) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 92))) & 1) != 0 ? (uint64_t)v236 : (uint64_t)&v149->f0x54_64);
                        v237 = ((char *)(v227)) + 160;
                        v238 = *(uint64_u *)(((char *)(v227)) + 128);
                        v149->f0x7c_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v238), v238, (uint128_t)v149->f0x7c_64);
                        v239 = *(v256_u *)(((char *)(v227)) + 96);
                        v240 = ((char *)((void *)v149)) + 92;
                        *(v256_u *)v240 = v_select32x8(v_fcmp_une32x8(v239, *(v256_u *)&g_14615b000), v239, *(v256_u *)v240);
                        v241 = *(uint64_u *)(((char *)(v227)) + 136);
                        v149->f0x84_64 = v_select32x4(v_fcmp_une32x4(u128(0x3f80000041200000, 0x3f80000041200000), v241), v241, (uint128_t)v149->f0x84_64);
                        v242 = ((char *)((void *)v149)) + 140;
                        v243 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v227)) + 140), (uint128_t)*(uint32_u *)(((char *)(v227)) + 148), 0, 4, 2, 3), *(uint64_u *)(((char *)(v227)) + 152), 64, 64);
                        v244 = ((char *)(v227)) + 176;
                        *(uint128_u *)v242 = v_select32x4(v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), v243), v243, *(uint128_u *)v242);
                        v149->f0x9c_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v237) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 164))) & 1) != 0 ? (uint64_t)v237 : (uint64_t)&v149->f0x9c_64);
                        v149->f0xa4_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v129) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 172))) & 1) != 0 ? v129 : (uint64_t)&v149->f0xa4_64);
                        v149->f0xac_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v244) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 180))) & 1) != 0 ? (uint64_t)v244 : (uint64_t)&v149->f0xac_64);
                        v245 = ((char *)(v227)) + 184;
                        v149->f0xb4_64 = *(uint64_u *)(((uint8_t)((uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)v245) & (uint32_t)v_fcmp_une32x4(0xbf800000, (uint128_t)*(uint32_u *)(((char *)(v227)) + 188))) & 1) != 0 ? (uint64_t)v245 : (uint64_t)&v149->f0xb4_64);
                        v246 = *(float_u *)(((char *)(v227)) + 192);
                        v149->f0xbc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v246), (uint128_t)as_u32(v246), (uint128_t)v149->f0xbc_32);
                        if (v134 == v133) {
                            v247 = v133;
                            goto continue_b202;
                        }
                        v247 = v134 + 1;
                        for (;;) {
                            v248 = v247 == v133;
                            if (v247 >= v133) {
                                if (v248) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v132)) + (uint64_t)(v247 >> 4) * 3152 + (v247 & 0xf)))) goto continue_b202;
                            v247 = v247 + 1;
                        }
                        v247 = v133;
                    continue_b202:
                        v249 = (uint64_t)(v247 >> 4) * 3152 + (v247 & 0xf) * 196 + 16;
                        *(uint64_u *)local_138 = v249;
                        v134 = v247;
                    } while (v249 != v138);
                    goto L_b116;
                continue_141da3dc4:
                    v250 = (v126 - 1) & v126;
                    v126 = v250;
                } while (v126 != 0);
            }
            if (movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0)) != 0) break;
            v120 = v121 + 1;
        }
    L_b116:
        v111 = *(uint64_u *)local_140 + 4;
    } while (v111 != (uint64_t)v113);
    return;
}
