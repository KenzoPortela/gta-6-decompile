#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d15bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/peds/peds_1455b5fb0.h"

uint64_t class_14650f240::class_146543760__vf32_off1(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    void *v1, *v2, *v3, *v5, *v13, *v24, *v28;
    uint64_t v4, v7, v8, v12, v15, v29, v32;
    struct s_143d15bc0_32 *v6;
    uint8_t v9, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v31, v34;
    struct s_143d15bc0_33 *v10;
    uint32_t v11;
    struct s_143d15bc0_34 *v27;
    int32_t v30, v33;
    float v35;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v3 = 0;
    v4 = *(uint64_u *)&g_149e39c50;
    if (v4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(0x149e39c00, this->f0x8_64 & 0xfffffffffffffff0)   != 0) {
            *(uint8_t *)v2 = 1;
            return (uint64_t)v2;
        }
    }
    v5 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v6 != NULL) {
            v7 = sub_144dd7510(v6->f0x9c_32);
            if (v7 != 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                if (v7 == (uint64_t)v5) {
                    v8 = __clobbered_rdx;
                    goto L_b8;
                }
            }
        }
    }
    v9 = *(uint8_t *)(((char *)(v5)) + 48);
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32) << 2;
    v8 = v11 >> 5;
    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + (v8 << 2)) >> (v11 & 0x1f)) & 1);
L_b8:
    v2 = (void *)this->f0x30_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v13 = ((char *)(v2)) + v12;
    v14 = *(uint8_t *)(((char *)(v13)) + 24);
    if (v14 != 30) {
        v15 = (v8 & 0xffffffffffffff00) | v14;
        v12 = (uint8_t)v15;
        v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
    } else {
        v16 = *(uint8_t *)(((char *)(v13)) + 25);
        if (v16 != 30) {
            v15 = (v12 & 0xffffffffffffff00) | v16;
            v12 = (uint8_t)v15;
            v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
        } else {
            v17 = *(uint8_t *)(((char *)(v13)) + 26);
            if (v17 != 30) {
                v15 = (v12 & 0xffffffffffffff00) | v17;
                v12 = (uint8_t)v15;
                v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
            } else {
                v18 = *(uint8_t *)(((char *)(v13)) + 27);
                if (v18 != 30) {
                    v15 = (v12 & 0xffffffffffffff00) | v18;
                    v12 = (uint8_t)v15;
                    v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                } else {
                    v19 = *(uint8_t *)(((char *)(v13)) + 28);
                    if (v19 != 30) {
                        v15 = (v12 & 0xffffffffffffff00) | v19;
                        v12 = (uint8_t)v15;
                        v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                    } else {
                        v20 = *(uint8_t *)(((char *)(v13)) + 29);
                        v15 = (v12 & 0xffffffffffffff00) | v20;
                        if (v20 != 30) {
                            v12 = (uint8_t)v15;
                            v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                        } else {
                            v2 = NULL;
                        }
                    }
                }
            }
        }
    }
    v21 = *(uint8_t *)(((char *)(v2)) + 281);
    v22 = v21;
    if ((v21 & 0x10) != 0) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(((char *)(v2)) + 278) == 0) {
        v22 = v21 | *(uint8_t *)(((char *)(v2)) + 282);
    }
    if ((v22 & 8) == 0) {
        return (uint64_t)v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 25))(v5, v15)   == 0) {
        if ((uint8_t)sub_145123fd0(((void *)(this->f0x30_64))) != 0) {
            *(uint8_t *)a3 = 1;
            v23 = *(uint32_u *)(((char *)(v5)) + 232);
            if ((v23 & 0x10) == 0) {
                *(uint8_t *)a4 = ((v23 & 0xc) != 0) | (uint8_t)a2 | (uint8_t)r12;
            }
        }
    }
    if (*(uint8_t *)a4 == 1) {
        sub_143d15ee0(((struct s_1400016d0_33 *)(v5)));
    }
    v24 = (void *)this->f0x30_64;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v26 = *(uint8_t *)(((char *)(v24)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v26 == 30) {
            v25 = 0;
        } else {
            v27 = ((struct s_141934680_35 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v26 << 3) + 160)));
            if (v27 == NULL) {
                v25 = 0;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 25))(v5)   == 0) {
                    if (*(uint8_t *)a4 == 0) {
                        v28 = (void *)this->f0x30_64;
                        v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                        v30 = 0xff000000;
                        do {
                            v31 = *(uint8_t *)(((char *)(v28)) + ((v30 >> 24) + v29) + 24);
                            v30 = v30 + 16777216;
                        } while (v31 == 30);
                        v25 = ((uint8_t)a2 ^ 1) & (*(uint8_t *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)v31 << 3) + 160) + 152) < 3);
                    } else {
                        v25 = 0;
                    }
                } else {
                    v25 = (uint8_t)r12 & ((uint8_t)a2 ^ 1);
                }
                sub_1455b5fb0(((struct s_140003a10_33 *)(v27->f0x1b8_64)), v25);
                v24 = (void *)this->f0x30_64;
            }
        }
    }
    *(uint8_t *)v3 = v25;
    v32 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v33 = 0xff000000;
    do {
        v34 = *(uint8_t *)(((char *)(v24)) + ((v33 >> 24) + v32) + 24);
        v33 = v33 + 16777216;
    } while (v34 == 30);
    v2 = *(ptr_u *)(((char *)(v24)) + ((uint64_t)v34 << 3) + 160);
    v35 = *(float_u *)v1;
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 <= 0.0f), (uint128_t)as_u32(v35), (uint128_t)*(uint32_u *)(((char *)(v2)) + 268));
    return (uint64_t)v2;
}

int8_t class_14650f240::class_146543760__vf37_off1()
{
    uint64_t v1;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if ((uint8_t)v1 != 0) {
        this->f0x1c4_8 = this->f0x1c4_8 | 1;
    }
    return v1;
}

void sub_143d15ee0(struct s_143d15ee0_0 *a1)
{
    uint64_t v1, v16, v46, v53, v58, v61, v63, v68, v70, v73, v75, v81, v87, v90, v92, v96, v123, v130,
        v137, v144, v149, v152, v154, v159, v163, v166, v168, v173, v177, v180, v182, v187, v190, v193,
        v195, v201, v209, v212, v214, v218, v246;
    struct s_143d15ee0_32 *v2;
    uint8_t v3, v147, v161, v175, v189;
    struct s_143d15ee0_33 *v4;
    int32_t v5, v11, v12, v15;
    uint128_t v6, v7, v8, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v47, v50, v51, v54, v57, v62, v66, v74,
        v78, v80, v83, v84, v85, v86, v91, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v120, v121, v124, v127, v128, v131, v134, v135,
        v138, v141, v142, v145, v148, v153, v157, v162, v167, v171, v176, v181, v185, v194, v198, v200,
        v203, v204, v205, v206, v207, v208, v213, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244;
    struct s_1400746e0_0 *v9;
    struct s_143d15ee0_34 *v10;
    uint32_t v13, v45, v48, v52, v55, v59, v64, v67, v69, v71, v76, v79, v82, v88, v93, v95, v97, v117,
        v122, v125, v129, v132, v136, v139, v143, v146, v150, v155, v158, v160, v164, v169, v172, v174,
        v178, v183, v186, v188, v191, v196, v199, v202, v210, v215, v217, v219, v245, v247;
    void *v14, *v118;
    struct s_143d15ee0_36 *v42;
    struct s_143d15ee0_40 *v49;
    bool v56, v60, v65, v72, v77, v89, v94, v151, v156, v165, v170, v179, v184, v192, v197, v211, v216;
    struct s_143d15ee0_35 *v119;
    struct s_143d15ee0_37 *v126;
    struct s_143d15ee0_38 *v133;
    struct s_143d15ee0_39 *v140;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = VCALL(a1, 36)(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
        if (v3 == 255) {
            v2 = NULL;
        } else {
            v2 = ((struct s_140005d90_0 *)(*(ptr_u *)(v1 + ((uint64_t)v3 << 3) + 16)));
        }
    }
    v4 = (struct s_143d15ee0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x94_32;
    if (v5 < 1 || v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1405ed3e0)(a1, &local_ac, &local_b0,   &v6);
    v7 = v_shuffle32x4(v6, (uint128_t)local_ac, -1, -1, 4, -1);
    v8 = v_shuffle32x4(v6, (uint128_t)local_b0, -1, -1, 4, -1);
    v9 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v9 != NULL) {
        if ((uint8_t)sub_1400746e0(v9, 0xd418625e, &local_b4) != 0) {
            v10 = (struct s_143d15ee0_34 *)VCALL(a1, 21)(a1);
            v11 = local_b4;
            v12 = v10->f0x1d0_32;
            v13 = v11 - v12;
            if (v11 >= v12) {
                v14 = ((char *)((void *)v10)) + 416;
                v15 = v13;
            } else {
                v14 = (void *)(v10->f0x18_64 + 48);
                v15 = v11;
            }
            v16 = *(uint64_u *)v14 + ((int64_t)v15 << 6);
            v17 = *(uint128_t *)(v16 + 16);
            v18 = *(uint128_t *)v16;
            v19 = *(uint128_t *)(v16 + 32);
            v20 = *(uint32_u *)(v16 + 56);
            v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
            v22 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
            v25 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
            v26 = *(uint32_u *)(v16 + 48);
            v27 = *(uint32_u *)(v16 + 52);
            v28 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
            v29 = v_fsub32x4(v7, v28);
            v30 = v_fsub32x4(v8, v28);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v29, v23), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v30, v24), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v30, v25), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        }
    }
    v41 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 == 2) {
        v42 = (struct s_143d15ee0_36 *)sub_1452eb880(v4, 30);
        if (v42 != NULL) {
            v43 = v42->f0x1298_32;
            v44 = sub_14518e0c0(v42);
            for (;;) {
                v45 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v45 == 0) break;
                pause();
            }
            v46 = ((uint64_t)(sub_144dab470(v2, 0xdcbdc478, 0)));
            if (v46 != 0) {
                v47 = (uint32_t)v44;
                *(uint128_t *)(v46 + 32) = v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v43, 0, 1, 4, 3);
            }
            v48 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v49 = (struct s_143d15ee0_40 *)sub_1452eb880(v4, 32);
        if (v49 != NULL) {
            v50 = v49->f0x1298_32;
            v51 = sub_14518e0c0(v49);
            for (;;) {
                v52 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v52 == 0) break;
                pause();
            }
            v53 = ((uint64_t)(sub_144dab470(v2, 0x19b3bdeb, 0)));
            if (v53 != 0) {
                v54 = (uint32_t)v51;
                *(uint128_t *)(v53 + 32) = v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v50, 0, 1, 4, 3);
            }
            v55 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v56 = (uint8_t)sub_14019bff0(v2, 0xfa699139) == 0;
        if (v56) {
            v57 = 0;
        } else {
            for (;;) {
                v58 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v58 == -1) break;
                    v59 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v58, (uint32_t)(v58 + 1));
                    v60 = (uint32_t)v58 == v59;
                    if ((uint32_t)v58 == v59) {
                        v61 = ((uint64_t)(sub_140005d90(v2, 0xfa699139, 0)));
                        if (v61 == 0) {
                            v62 = 0;
                        } else {
                            v62 = *(uint128_t *)(v61 + 16);
                        }
                        v63 = v2->f0x20_32;
                        for (;;) {
                            v64 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v63, (uint32_t)(v63 - 1));
                            v65 = (uint32_t)v63 == v64;
                            if ((uint32_t)v63 != v64) {
                                v63 = v65 ? v63 : (uint64_t)v64;
                            } else {
                                break;
                            }
                        }
                        v66 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                        for (;;) {
                            v67 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                            if (-v67 == 0) break;
                            pause();
                        }
                        v57 = v_shuffle32x4(v62, v66, 0, 1, 6, 3);
                        v68 = ((uint64_t)(sub_144dab470(v2, 0xfa699139, 0)));
                        if (v68 != 0) {
                            *(uint128_t *)(v68 + 16) = v57;
                        }
                        v69 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                        goto break_b146;
                    }
                    v58 = v60 ? v58 : (uint64_t)v59;
                }
                pause();
            }
        }
    break_b146:
        if ((uint8_t)sub_14019bff0(v2, 0x9d76916e) == 0) {
            return;
        }
        for (;;) {
            v70 = v2->f0x20_32;
            for (;;) {
                if ((uint32_t)v70 == -1) break;
                v71 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v70, (uint32_t)(v70 + 1));
                v72 = (uint32_t)v70 == v71;
                if ((uint32_t)v70 != v71) {
                    v70 = v72 ? v70 : (uint64_t)v71;
                } else {
                    v73 = ((uint64_t)(sub_140005d90(v2, 0x9d76916e, 0)));
                    if (v73 == 0) {
                        v74 = 0;
                    } else {
                        v74 = *(uint128_t *)(v73 + 16);
                    }
                    v75 = v2->f0x20_32;
                    for (;;) {
                        v76 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v75, (uint32_t)(v75 - 1));
                        v77 = (uint32_t)v75 == v76;
                        if ((uint32_t)v75 != v76) {
                            v75 = v77 ? v75 : (uint64_t)v76;
                        } else {
                            break;
                        }
                    }
                    v78 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    for (;;) {
                        v79 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                        if (-v79 == 0) break;
                        pause();
                    }
                    v80 = v_shuffle32x4(v74, v78, 0, 1, 6, 3);
                    v81 = ((uint64_t)(sub_144dab470(v2, 0x9d76916e, 0)));
                    if (v81 != 0) {
                        *(uint128_t *)(v81 + 16) = v80;
                    }
                    v82 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                    if (v56) {
                        return;
                    }
                    v83 = v_fsub32x4(v57, v80);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v86) > 0.0f)) {
                        return;
                    }
                    if ((uint8_t)sub_14019bff0(v2, 0xeb676ad) != 0) {
                        for (;;) {
                            v87 = v2->f0x20_32;
                            for (;;) {
                                if ((uint32_t)v87 == -1) break;
                                v88 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v87, (uint32_t)(v87 + 1));
                                v89 = (uint32_t)v87 == v88;
                                if ((uint32_t)v87 == v88) {
                                    v90 = ((uint64_t)(sub_140005d90(v2, 0xeb676ad, 0)));
                                    if (v90 == 0) {
                                        v91 = 0;
                                    } else {
                                        v91 = *(uint128_t *)(v90 + 16);
                                    }
                                    v92 = v2->f0x20_32;
                                    for (;;) {
                                        v93 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v92, (uint32_t)(v92 - 1));
                                        v94 = (uint32_t)v92 == v93;
                                        if ((uint32_t)v92 != v93) {
                                            v92 = v94 ? v92 : (uint64_t)v93;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        v95 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                                        if (-v95 == 0) break;
                                        pause();
                                    }
                                    v96 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
                                    if (v96 != 0) {
                                        *(uint128_t *)(v96 + 16) = v_shuffle32x4(v91, v41 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                                    }
                                    v97 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                                    goto break_143d16865;
                                }
                                v87 = v89 ? v87 : (uint64_t)v88;
                            }
                            pause();
                        }
                    }
                break_143d16865:
                    v98 = rsqrtps(v86);
                    v99 = v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v86, v_fmul32x4(v98, v98)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
                    v100 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), 0x3f80000000000000);
                    v102 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = rsqrtps(v104);
                    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v99);
                    v107 = v_shuffle32x4(v_fmul32x4(v106, v101), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v109, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v110 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v111 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v109, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v106);
                        v112 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7)), v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v_shuffle32x4(v101, v101, 1, 2, 4, 7))), v_fadd32x4(v109, 0x3f800000), 0, 1, 2, 4);
                        v113 = v_fmul32x4(v112, v112);
                        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                        v116 = rsqrtps(v115);
                        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112);
                    }
                    for (;;) {
                        v117 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                        if (-v117 == 0) {
                            v118 = ((char *)((void *)v2)) + 32;
                            goto break_b202;
                        }
                        pause();
                    }
                }
            }
            pause();
        }
    } else {
        if (v5 != 4) {
            return;
        }
        v119 = (struct s_143d15ee0_35 *)sub_1452eb880(v4, 30);
        if (v119 != NULL) {
            v120 = v119->f0x1298_32;
            v121 = sub_14518e0c0(v119);
            for (;;) {
                v122 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v122 == 0) break;
                pause();
            }
            v123 = ((uint64_t)(sub_144dab470(v2, 0xdcbdc478, 0)));
            if (v123 != 0) {
                v124 = (uint32_t)v121;
                *(uint128_t *)(v123 + 32) = v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v120, 0, 1, 4, 3);
            }
            v125 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v126 = (struct s_143d15ee0_37 *)sub_1452eb880(v4, 32);
        if (v126 != NULL) {
            v127 = v126->f0x1298_32;
            v128 = sub_14518e0c0(v126);
            for (;;) {
                v129 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v129 == 0) break;
                pause();
            }
            v130 = ((uint64_t)(sub_144dab470(v2, 0x19b3bdeb, 0)));
            if (v130 != 0) {
                v131 = (uint32_t)v128;
                *(uint128_t *)(v130 + 32) = v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v127, 0, 1, 4, 3);
            }
            v132 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v133 = (struct s_143d15ee0_38 *)sub_1452eb880(v4, 31);
        if (v133 != NULL) {
            v134 = v133->f0x1298_32;
            v135 = sub_14518e0c0(v133);
            for (;;) {
                v136 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v136 == 0) break;
                pause();
            }
            v137 = ((uint64_t)(sub_144dab470(v2, 0xe2ab1cde, 0)));
            if (v137 != 0) {
                v138 = (uint32_t)v135;
                *(uint128_t *)(v137 + 32) = v_shuffle32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v134, 0, 1, 4, 3);
            }
            v139 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v140 = (struct s_143d15ee0_39 *)sub_1452eb880(v4, 33);
        if (v140 != NULL) {
            v141 = v140->f0x1298_32;
            v142 = sub_14518e0c0(v140);
            for (;;) {
                v143 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                if (-v143 == 0) break;
                pause();
            }
            v144 = ((uint64_t)(sub_144dab470(v2, 0x15cd0341, 0)));
            if (v144 != 0) {
                v145 = (uint32_t)v142;
                *(uint128_t *)(v144 + 32) = v_shuffle32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v141, 0, 1, 4, 3);
            }
            v146 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        }
        v147 = (uint8_t)sub_14019bff0(v2, 0xc735118);
        if (v147 == 0) {
            v148 = 0;
        } else {
            for (;;) {
                v149 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v149 == -1) break;
                    v150 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v149, (uint32_t)(v149 + 1));
                    v151 = (uint32_t)v149 == v150;
                    if ((uint32_t)v149 == v150) {
                        v152 = ((uint64_t)(sub_140005d90(v2, 0xc735118, 0)));
                        if (v152 == 0) {
                            v153 = 0;
                        } else {
                            v153 = *(uint128_t *)(v152 + 16);
                        }
                        v154 = v2->f0x20_32;
                        for (;;) {
                            v155 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v154, (uint32_t)(v154 - 1));
                            v156 = (uint32_t)v154 == v155;
                            if ((uint32_t)v154 != v155) {
                                v154 = v156 ? v154 : (uint64_t)v155;
                            } else {
                                break;
                            }
                        }
                        v157 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                        for (;;) {
                            v158 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                            if (-v158 == 0) break;
                            pause();
                        }
                        v148 = v_shuffle32x4(v153, v157, 0, 1, 6, 3);
                        v159 = ((uint64_t)(sub_144dab470(v2, 0xc735118, 0)));
                        if (v159 != 0) {
                            *(uint128_t *)(v159 + 16) = v148;
                        }
                        v160 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                        goto break_b80;
                    }
                    v149 = v151 ? v149 : (uint64_t)v150;
                }
                pause();
            }
        }
    break_b80:
        v161 = (uint8_t)sub_14019bff0(v2, 0x7c4e9ce0);
        if (v161 == 0) {
            v162 = 0;
        } else {
            for (;;) {
                v163 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v163 == -1) break;
                    v164 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v163, (uint32_t)(v163 + 1));
                    v165 = (uint32_t)v163 == v164;
                    if ((uint32_t)v163 == v164) {
                        v166 = ((uint64_t)(sub_140005d90(v2, 0x7c4e9ce0, 0)));
                        if (v166 == 0) {
                            v167 = 0;
                        } else {
                            v167 = *(uint128_t *)(v166 + 16);
                        }
                        v168 = v2->f0x20_32;
                        for (;;) {
                            v169 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v168, (uint32_t)(v168 - 1));
                            v170 = (uint32_t)v168 == v169;
                            if ((uint32_t)v168 != v169) {
                                v168 = v170 ? v168 : (uint64_t)v169;
                            } else {
                                break;
                            }
                        }
                        v171 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                        for (;;) {
                            v172 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                            if (-v172 == 0) break;
                            pause();
                        }
                        v162 = v_shuffle32x4(v167, v171, 0, 1, 6, 3);
                        v173 = ((uint64_t)(sub_144dab470(v2, 0x7c4e9ce0, 0)));
                        if (v173 != 0) {
                            *(uint128_t *)(v173 + 16) = v162;
                        }
                        v174 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                        goto break_b96;
                    }
                    v163 = v165 ? v163 : (uint64_t)v164;
                }
                pause();
            }
        }
    break_b96:
        v175 = (uint8_t)sub_14019bff0(v2, 0x74e45487);
        if (v175 == 0) {
            v176 = 0;
        } else {
            for (;;) {
                v177 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v177 == -1) break;
                    v178 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v177, (uint32_t)(v177 + 1));
                    v179 = (uint32_t)v177 == v178;
                    if ((uint32_t)v177 == v178) {
                        v180 = ((uint64_t)(sub_140005d90(v2, 0x74e45487, 0)));
                        if (v180 == 0) {
                            v181 = 0;
                        } else {
                            v181 = *(uint128_t *)(v180 + 16);
                        }
                        v182 = v2->f0x20_32;
                        for (;;) {
                            v183 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v182, (uint32_t)(v182 - 1));
                            v184 = (uint32_t)v182 == v183;
                            if ((uint32_t)v182 != v183) {
                                v182 = v184 ? v182 : (uint64_t)v183;
                            } else {
                                break;
                            }
                        }
                        v185 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                        for (;;) {
                            v186 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                            if (-v186 == 0) break;
                            pause();
                        }
                        v176 = v_shuffle32x4(v181, v185, 0, 1, 6, 3);
                        v187 = ((uint64_t)(sub_144dab470(v2, 0x74e45487, 0)));
                        if (v187 != 0) {
                            *(uint128_t *)(v187 + 16) = v176;
                        }
                        v188 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                        goto break_b112;
                    }
                    v177 = v179 ? v177 : (uint64_t)v178;
                }
                pause();
            }
        }
    break_b112:
        if ((uint8_t)sub_14019bff0(v2, 0xc3a7be96) == 0) {
            return;
        }
        v189 = v147 & v161 & v175;
        for (;;) {
            v190 = v2->f0x20_32;
            for (;;) {
                if ((uint32_t)v190 == -1) break;
                v191 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v190, (uint32_t)(v190 + 1));
                v192 = (uint32_t)v190 == v191;
                if ((uint32_t)v190 != v191) {
                    v190 = v192 ? v190 : (uint64_t)v191;
                } else {
                    v193 = ((uint64_t)(sub_140005d90(v2, 0xc3a7be96, 0)));
                    if (v193 == 0) {
                        v194 = 0;
                    } else {
                        v194 = *(uint128_t *)(v193 + 16);
                    }
                    v195 = v2->f0x20_32;
                    for (;;) {
                        v196 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v195, (uint32_t)(v195 - 1));
                        v197 = (uint32_t)v195 == v196;
                        if ((uint32_t)v195 != v196) {
                            v195 = v197 ? v195 : (uint64_t)v196;
                        } else {
                            break;
                        }
                    }
                    v198 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    for (;;) {
                        v199 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                        if (-v199 == 0) break;
                        pause();
                    }
                    v200 = v_shuffle32x4(v194, v198, 0, 1, 6, 3);
                    v201 = ((uint64_t)(sub_144dab470(v2, 0xc3a7be96, 0)));
                    if (v201 != 0) {
                        *(uint128_t *)(v201 + 16) = v200;
                    }
                    v202 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                    if (v189 == 0) {
                        return;
                    }
                    v203 = v_fsub32x4(v162, v176);
                    v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > 0.0f)) {
                        return;
                    }
                    v206 = v_fsub32x4(v148, v200);
                    v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) > 0.0f)) {
                        return;
                    }
                    if ((uint8_t)sub_14019bff0(v2, 0xeb676ad) != 0) {
                        for (;;) {
                            v209 = v2->f0x20_32;
                            for (;;) {
                                if ((uint32_t)v209 == -1) break;
                                v210 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v209, (uint32_t)(v209 + 1));
                                v211 = (uint32_t)v209 == v210;
                                if ((uint32_t)v209 == v210) {
                                    v212 = ((uint64_t)(sub_140005d90(v2, 0xeb676ad, 0)));
                                    if (v212 == 0) {
                                        v213 = 0;
                                    } else {
                                        v213 = *(uint128_t *)(v212 + 16);
                                    }
                                    v214 = v2->f0x20_32;
                                    for (;;) {
                                        v215 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v214, (uint32_t)(v214 - 1));
                                        v216 = (uint32_t)v214 == v215;
                                        if ((uint32_t)v214 != v215) {
                                            v214 = v216 ? v214 : (uint64_t)v215;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        v217 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                                        if (-v217 == 0) break;
                                        pause();
                                    }
                                    v218 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
                                    if (v218 != 0) {
                                        *(uint128_t *)(v218 + 16) = v_shuffle32x4(v213, v41 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                                    }
                                    v219 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
                                    goto break_143d16a00;
                                }
                                v209 = v211 ? v209 : (uint64_t)v210;
                            }
                            pause();
                        }
                    }
                break_143d16a00:
                    v220 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7)), v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 7), v_shuffle32x4(v203, v203, 1, 2, 4, 7)));
                    v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
                    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                    v224 = rsqrtps(v223);
                    v225 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224);
                    v226 = v_fmul32x4(v225, v220);
                    v227 = v_shuffle32x4(v_fmul32x4(v226, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)))) {
                        v226 = v_fmuladd32x4(v_fneg32x4(v225), v220, u128(0x8000000080000000, 0x8000000080000000));
                    }
                    v229 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), u128(0x3f800000, 0x0));
                    v231 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                    v234 = rsqrtps(v233);
                    v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v226);
                    v236 = v_shuffle32x4(v_fmul32x4(v235, v230), 0, 0, 1, 2, 7);
                    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v238, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v110 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v239 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v238, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v235);
                        v240 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 7)), v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v239, v239, 2, 0, 5, 7), v_shuffle32x4(v230, v230, 1, 2, 4, 7))), v_fadd32x4(v238, 0x3f800000), 0, 1, 2, 4);
                        v241 = v_fmul32x4(v240, v240);
                        v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                        v244 = rsqrtps(v243);
                        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v244, v244), v243), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244), v240);
                    }
                    for (;;) {
                        v245 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
                        if (-v245 == 0) {
                            v118 = ((char *)((void *)v2)) + 32;
                            goto break_b202;
                        }
                        pause();
                    }
                }
            }
            pause();
        }
    }
break_b202:
    v246 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
    if (v246 != 0) {
        *(uint128_t *)v246 = v110;
    }
    v247 = atomic_add32((uint64_t)v118, 1);
    return;
}
