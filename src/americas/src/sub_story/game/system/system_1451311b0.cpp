#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451311b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_14081c810.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/scene/scene_145098820.h"

uint64_t class_1466d1df0::vf13(struct s_145098860_1 *a2, struct s_1451311b0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_145131240_3 *v3;
    uint8_t local_158[152];

    *(uint64_u *)&local_158[96] = 8;
    *(uint64_u *)&local_158[144] = 8;
    sub_145132010(this, a2, ((struct s_145132010_2 *)(local_158)), 1);
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_145131240_3 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_145131240(this, ((struct s_145131240_1 *)(a2->f0x0_64)), ((struct s_145131240_2 *)(a2->f0x8_64)), v3, ((uint64_t)(local_158)));
            v3 = ((struct s_145131240_3 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_145131240(struct class_1466d1df0 *a1, struct s_145131240_1 *a2, struct s_145131240_2 *a3, struct s_145131240_3 *a4, uint64_t a5)
{
    struct s_145131240_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v13, v15, v16, v17, v19, v24, v37, v39, v40, v53, v60, v62, v63, v64,
        v66, v71, v82, v84, v85, v86, v88, v93, v99, v100, v101, v108, v109, v110, v112, v117, v124, v131,
        v132, v133, v135, v140, v147, v148, v150, v151, v152, v169, v171, v172, v173, v175, v180, v191,
        v193, v194, v195, v196, v198;
    uint16_t v5, v11, v58, v80, v105, v128, v167;
    int32_t v8, v38, v45;
    struct s_144e36e50_0 *v9, *v54;
    struct s_145131240_35 *v10;
    void *v12, *v21, *v23, *v28, *v52, *v56, *v59, *v68, *v70, *v72, *v81, *v90, *v92, *v106, *v114, *v116,
        *v121, *v129, *v137, *v139, *v144, *v168, *v177, *v179, *v184;
    struct s_145131240_36 *v14;
    uint32_t v18, v25, v26, v32, v33, v34, v35, v36, v65, v74, v75, v87, v94, v95, v111, v118, v119, v134,
        v141, v142, v149, v153, v155, v156, v157, v158, v159, v161, v162, v174, v181, v182, v187, v188,
        v189, v190;
    uint64_t v20, v22, v30, v31, v42, v43, v44, v46, v48, v55, v67, v69, v73, v78, v89, v91, v98, v113,
        v115, v123, v136, v138, v146, v154, v160, v163, v164, v176, v178, v186;
    struct s_145131240_41 *v27;
    struct s_144e4be50_0 *v29;
    float v41, v47, v49, v50, v51, v192;
    struct s_145131240_33 *v57;
    struct s_145131240_34 *v61;
    struct s_145131240_37 *v76;
    struct s_144e4be50_0 *v77;
    struct s_145131240_38 *v79;
    struct s_145131240_39 *v83;
    struct s_145131240_40 *v96;
    struct s_144e4be50_0 *v97;
    struct s_145131240_46 *v102;
    struct s_145131240_47 *v103;
    struct s_145131240_48 *v104;
    struct s_145131240_49 *v107;
    struct s_145131240_50 *v120;
    struct s_144e4be50_0 *v122;
    struct s_145131240_51 *v125;
    struct s_145131240_52 *v126;
    struct s_145131240_54 *v127;
    struct s_145131240_55 *v130;
    struct s_145131240_56 *v143;
    struct s_144e4be50_0 *v145;
    struct s_144e36e50_0 *v165;
    struct s_145131240_42 *v166;
    struct s_145131240_43 *v170;
    struct s_145131240_44 *v183;
    struct s_144e4be50_0 *v185;
    v256_t v197;
    struct s_145131240_45 *v199;
    uint8_t v200;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;

    v1 = (struct s_145131240_32 *)a5;
    if (v1->f0x127_8 == 1) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    } else if (a1->f0x1a0_32 == 3) {
        v3 = a4->f0x9c_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v4 = a4->f0x1c_32;
        v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v5 = a4->f0xac_16;
    v6 = a2->f0xc3c_32;
    local_118 = (uint64_t)a4 + 128;
    *(uint64_u *)&local_e8[32] = a2->f0x0_64;
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v7);
    a4->f0xac_16 = v7;
    v8 = a1->f0x19c_32;
    if (v8 < 2) {
        v9 = (struct s_144e36e50_0 *)a3->f0x98_64;
        *(ptr_u *)&local_e8[16] = v9;
        v10 = (struct s_145131240_35 *)sub_144e36e50(v9);
        v11 = a1->f0x58_16;
        if (v11 == 0) {
            v12 = (void *)a1->f0x68_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = *(uint128_t *)v12;
            }
        } else {
            v14 = (struct s_145131240_36 *)a1->f0x50_64;
            v13 = *(uint128_t *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)((uint64_t)v11 + 0xffffffff) << 5) + 16);
            if (v11 != 1) {
                v15 = v14->f0x20_32;
                v16 = *(uint128_t *)&v14->f0x20_32;
                v17 = *(uint128_t *)(((char *)((void *)v14)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v18 = *(uint128_t *)v14;
                    v19 = v17;
                    v17 = *(uint128_t *)(((char *)((void *)v14)) + 16);
                } else {
                    v20 = (uint64_t)v11 - 1;
                    v21 = ((char *)((void *)v14)) + 80;
                    v18 = v16;
                    for (;;) {
                        v22 = v20 - 1;
                        if (v20 == 1) goto L_b63;
                        v23 = ((char *)(v21)) - 16;
                        v24 = *(uint32_u *)v23;
                        v16 = *(uint128_t *)v23;
                        v19 = *(uint128_t *)v21;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v20 = v22;
                            v21 = ((char *)(v21)) + 32;
                            v18 = v16;
                            v17 = v19;
                        } else {
                            break;
                        }
                    }
                }
                v13 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0))), v_fsub32x4(v19, v17), v17);
                if (v10 != NULL) goto L_b64;
                goto L_b69;
            }
        }
    L_b63:
        if (v10 != NULL) {
        L_b64:
            v25 = v10->f0x28_32;
            if (v25 != 0) {
                v26 = a1->f0x70_32;
                v27 = ((struct s_145131240_41 *)(*(ptr_u *)(v10->f0x20_64 + ((uint64_t)(v26 % v25) << 3))));
                v28 = ((char *)((void *)a2)) + 944;
                while (v27 != NULL) {
                    if (v26 != v27->f0x0_32) goto continue_14513187a;
                    v29 = (struct s_144e4be50_0 *)v27->f0x8_64;
                    if (v29 == NULL) break;
                    v30 = local_118;
                    local_f8 = v2;
                    local_108 = v13;
                    sub_144e4be50(v29, local_e8, &local_108, &local_f8, v30, ((uint64_t)(v28)));
                    v13 = *(uint128_t *)local_e8;
                    if (v1->f0x126_8 != 1) goto L_b70;
                    goto L_b94;
                continue_14513187a:
                    v27 = (struct s_145131240_41 *)v27->f0x10_64;
                }
            }
        }
    L_b69:
        if (v1->f0x126_8 != 1) goto L_b70;
    } else {
        v31 = a1->f0x74_32;
        v32 = a4->f0x8c_32;
        local_110 = (uint64_t)a4;
        *(ptr_u *)&local_e8[24] = a2;
        v33 = (uint32_t)((v31 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v34 = (v32 + v33) * 0x19660d + 0x3c6ef35f;
        v35 = v34 * 0x19660d + v33;
        v36 = ((v35 >> 16) ^ v35) * 0x19660d + ((v34 >> 16) ^ v34);
        v37 = v_fadd32x4((uint128_t)(((v36 >> 9) ^ (v36 >> 25)) | 0x3f800000), 0xbf800000);
        v38 = v8 - 1;
        v39 = -(uint32_t)a1->f0x78_8;
        v40 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v37));
        v41 = as_f32((uint32_t)v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37));
        if (a1->f0x188_f32 >= v41) {
            v42 = 0;
        } else {
            v43 = 1 - (int64_t)v8;
            v44 = 0xffffffffffffffff;
            for (;;) {
                if (v43 + v44 == -1) break;
                v42 = v44 + 1;
                if (*(float_u *)(((char *)((void *)a1)) + (v44 << 2) + 400) >= v41) goto L_b9;
                v44 = v42;
            }
            v42 = (uint32_t)v38;
        }
    L_b9:
        v45 = v42 + 1;
        v46 = (uint32_t)v42;
        v47 = *(float_u *)(((char *)((void *)a1)) + (v46 << 2) + 392);
        v48 = v45 < v38 ? v45 : v38;
        v49 = *(float_u *)(((char *)((void *)a1)) + (v48 << 2) + 392) - v47;
        if (!(v49 > 1e-6f)) {
            v49 = 1e-6f;
        }
        v50 = (v41 - v47) / v49;
        if (v50 > 1.0f) {
            v51 = 1.0f;
        } else {
            v51 = v50;
        }
        if (0.0f > v50) {
            v51 = 0.0f;
        }
        v52 = ((char *)((void *)a1)) + 72;
        v53 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
        if (a1->f0x1d4_8 == 1) {
            v53 = v_fround_rne32x4(v53);
        }
        v54 = (struct s_144e36e50_0 *)a3->f0x98_64;
        v55 = v48 << 6;
        v56 = ((char *)(v52)) + (v46 << 6);
        *(ptr_u *)&local_e8[16] = v54;
        v57 = (struct s_145131240_33 *)sub_144e36e50(v54);
        v58 = *(uint16_u *)(((char *)(v56)) + 16);
        if (v58 == 0) {
            v59 = *(ptr_u *)(((char *)(v56)) + 32);
            if (v59 == NULL) {
                v60 = 0;
                a4 = (struct s_145131240_3 *)local_110;
            } else {
                v60 = *(uint128_t *)v59;
                a4 = (struct s_145131240_3 *)local_110;
            }
        } else {
            v61 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v56)) + 8)));
            v60 = *(uint128_t *)(((char *)((void *)v61)) + ((uint64_t)(uint32_t)((uint64_t)v58 + 0xffffffff) << 5) + 16);
            if (v58 == 1) {
                a4 = (struct s_145131240_3 *)local_110;
            } else {
                v62 = v61->f0x20_32;
                v63 = *(uint128_t *)&v61->f0x20_32;
                v64 = *(uint128_t *)(((char *)((void *)v61)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v62, v62, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v65 = *(uint128_t *)v61;
                    v66 = v64;
                    v64 = *(uint128_t *)(((char *)((void *)v61)) + 16);
                    a4 = (struct s_145131240_3 *)local_110;
                } else {
                    a4 = (struct s_145131240_3 *)local_110;
                    v67 = (uint64_t)v58 - 1;
                    v68 = ((char *)((void *)v61)) + 80;
                    v65 = v63;
                    for (;;) {
                        v69 = v67 - 1;
                        if (v67 == 1) goto L_b33;
                        v70 = ((char *)(v68)) - 16;
                        v71 = *(uint32_u *)v70;
                        v63 = *(uint128_t *)v70;
                        v66 = *(uint128_t *)v68;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v71, v71, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v67 = v69;
                            v68 = ((char *)(v68)) + 32;
                            v65 = v63;
                            v64 = v66;
                        } else {
                            break;
                        }
                    }
                }
                v60 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0))), v_fsub32x4(v66, v64), v64);
            }
        }
    L_b33:
        v72 = ((char *)(v52)) + v55;
        v73 = *(uint64_u *)&local_e8[24] + 944;
        if (v57 == NULL) {
            *(uint128_t *)local_e8 = v60;
        } else {
            v74 = v57->f0x28_32;
            if (v74 == 0) {
                *(uint128_t *)local_e8 = v60;
            } else {
                v75 = *(uint32_u *)(((char *)(v56)) + 40);
                v76 = ((struct s_145131240_37 *)(*(ptr_u *)(v57->f0x20_64 + ((uint64_t)(v75 % v74) << 3))));
                if (v76 == NULL) {
                    *(uint128_t *)local_e8 = v60;
                } else {
                    while (v75 != v76->f0x0_32) {
                        v76 = (struct s_145131240_37 *)v76->f0x10_64;
                        if (v76 == NULL) {
                            *(uint128_t *)local_e8 = v60;
                            goto L_b39;
                        }
                    }
                    v77 = (struct s_144e4be50_0 *)v76->f0x8_64;
                    if (v77 == NULL) {
                        *(uint128_t *)local_e8 = v60;
                    } else {
                        v78 = local_118;
                        local_f8 = v2;
                        local_108 = v60;
                        sub_144e4be50(v77, local_e8, &local_108, &local_f8, v78, v73);
                    }
                }
            }
        }
    L_b39:
        v79 = (struct s_145131240_38 *)sub_144e36e50(((struct s_14052fd70_32 *)(*(uint64_u *)&local_e8[16])));
        v80 = *(uint16_u *)(((char *)(v72)) + 16);
        if (v80 == 0) {
            v81 = *(ptr_u *)(((char *)(v72)) + 32);
            if (v81 == NULL) {
                v82 = 0;
            } else {
                v82 = *(uint128_t *)v81;
            }
        } else {
            v83 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v72)) + 8)));
            v82 = *(uint128_t *)(((char *)((void *)v83)) + ((uint64_t)(uint32_t)((uint64_t)v80 + 0xffffffff) << 5) + 16);
            if (v80 != 1) {
                v84 = v83->f0x20_32;
                v85 = *(uint128_t *)&v83->f0x20_32;
                v86 = *(uint128_t *)(((char *)((void *)v83)) + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v84, v84, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v87 = *(uint128_t *)v83;
                    v88 = v86;
                    v86 = *(uint128_t *)(((char *)((void *)v83)) + 16);
                } else {
                    v89 = (uint64_t)v80 - 1;
                    v90 = ((char *)((void *)v83)) + 80;
                    v87 = v85;
                    for (;;) {
                        v91 = v89 - 1;
                        if (v89 == 1) goto L_b49;
                        v92 = ((char *)(v90)) - 16;
                        v93 = *(uint32_u *)v92;
                        v85 = *(uint128_t *)v92;
                        v88 = *(uint128_t *)v90;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v93, v93, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v89 = v91;
                            v90 = ((char *)(v90)) + 32;
                            v87 = v85;
                            v86 = v88;
                        } else {
                            break;
                        }
                    }
                }
                v82 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0))), v_fsub32x4(v88, v86), v86);
                if (v79 != NULL) goto L_b50;
                goto L_b59;
            }
        }
    L_b49:
        if (v79 != NULL) {
        L_b50:
            v94 = v79->f0x28_32;
            if (v94 != 0) {
                v95 = *(uint32_u *)(((char *)(v72)) + 40);
                v96 = ((struct s_145131240_40 *)(*(ptr_u *)(v79->f0x20_64 + ((uint64_t)(v95 % v94) << 3))));
                if (v96 != NULL) {
                    while (v95 != v96->f0x0_32) {
                        v96 = (struct s_145131240_40 *)v96->f0x10_64;
                        if (v96 == NULL) goto L_b59;
                    }
                    v97 = (struct s_144e4be50_0 *)v96->f0x8_64;
                    if (v97 != NULL) {
                        v98 = local_118;
                        local_f8 = v2;
                        local_108 = v82;
                        sub_144e4be50(v97, &local_a8, &local_108, &local_f8, v98, v73);
                        v82 = local_a8;
                    }
                }
            }
        }
    L_b59:
        v99 = *(uint128_t *)local_e8;
        a2 = ((struct s_145131240_1 *)(*(ptr_u *)&local_e8[24]));
        v13 = v_fmuladd32x4(v_fsub32x4(v82, v99), v53, v99);
        if (v1->f0x126_8 != 1) goto L_b70;
    }
L_b94:
    v100 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v1->f0x124_8 != 0) {
        v101 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    } else {
        v102 = ((struct s_145131240_46 *)(*(ptr_u *)&local_e8[32]));
        v103 = (struct s_145131240_47 *)v102->f0x48_64;
        v104 = ((struct s_145131240_48 *)(*(ptr_u *)v102->f0x200_64));
        v105 = v104->f0x10_16;
        if (v105 == 0) {
            v106 = (void *)v104->f0x20_64;
            if (v106 == NULL) {
                v101 = 0;
            } else {
                v101 = *(uint128_t *)v106;
            }
        } else {
            v107 = (struct s_145131240_49 *)v104->f0x8_64;
            v101 = *(uint128_t *)(((char *)((void *)v107)) + ((uint64_t)(uint32_t)((uint64_t)v105 + 0xffffffff) << 5) + 16);
            if (v105 != 1) {
                v108 = v107->f0x20_32;
                v109 = *(uint128_t *)&v107->f0x20_32;
                v110 = *(uint128_t *)(((char *)((void *)v107)) + 48);
                if ((v_fcmp_uge32x4(v100, v_shuffle32x4(v108, v108, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v111 = *(uint128_t *)v107;
                    v112 = v110;
                    v110 = *(uint128_t *)(((char *)((void *)v107)) + 16);
                } else {
                    v113 = (uint64_t)v105 - 1;
                    v114 = ((char *)((void *)v107)) + 80;
                    v111 = v109;
                    for (;;) {
                        v115 = v113 - 1;
                        if (v113 == 1) goto L_b106;
                        v116 = ((char *)(v114)) - 16;
                        v117 = *(uint32_u *)v116;
                        v109 = *(uint128_t *)v116;
                        v112 = *(uint128_t *)v114;
                        if ((v_fcmp_uge32x4(v100, v_shuffle32x4(v117, v117, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v113 = v115;
                            v114 = ((char *)(v114)) + 32;
                            v111 = v109;
                            v110 = v112;
                        } else {
                            break;
                        }
                    }
                }
                v101 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fsub32x4(v100, v_shuffle32x4((uint128_t)v111, (uint128_t)v111, 0, 0, 0, 0))), v_fsub32x4(v112, v110), v110);
            }
        }
    L_b106:
        if (v103 != NULL) {
            v118 = v103->f0x28_32;
            if (v118 != 0) {
                v119 = v104->f0x28_32;
                v120 = ((struct s_145131240_50 *)(*(ptr_u *)(v103->f0x20_64 + ((uint64_t)(v119 % v118) << 3))));
                v121 = ((char *)((void *)a2)) + 944;
                while (v120 != NULL) {
                    if (v119 != v120->f0x0_32) goto continue_145131cc6;
                    v122 = (struct s_144e4be50_0 *)v120->f0x8_64;
                    if (v122 == NULL) break;
                    v123 = local_118;
                    local_f8 = v100;
                    local_108 = v101;
                    sub_144e4be50(v122, local_e8, &local_108, &local_f8, v123, ((uint64_t)(v121)));
                    v101 = *(uint128_t *)local_e8;
                    break;
                continue_145131cc6:
                    v120 = (struct s_145131240_50 *)v120->f0x10_64;
                }
            }
        }
    }
    if (v1->f0x125_8 != 0) {
        v124 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    } else {
        v125 = ((struct s_145131240_51 *)(*(ptr_u *)&local_e8[32]));
        v126 = (struct s_145131240_52 *)v125->f0x48_64;
        v127 = ((struct s_145131240_54 *)(*(ptr_u *)(v125->f0x200_64 + 8)));
        v128 = v127->f0x10_16;
        if (v128 == 0) {
            v129 = (void *)v127->f0x20_64;
            if (v129 == NULL) {
                v124 = 0;
            } else {
                v124 = *(uint128_t *)v129;
            }
        } else {
            v130 = (struct s_145131240_55 *)v127->f0x8_64;
            v124 = *(uint128_t *)(((char *)((void *)v130)) + ((uint64_t)(uint32_t)((uint64_t)v128 + 0xffffffff) << 5) + 16);
            if (v128 != 1) {
                v131 = v130->f0x20_32;
                v132 = *(uint128_t *)&v130->f0x20_32;
                v133 = *(uint128_t *)(((char *)((void *)v130)) + 48);
                if ((v_fcmp_uge32x4(v100, v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v134 = *(uint128_t *)v130;
                    v135 = v133;
                    v133 = *(uint128_t *)(((char *)((void *)v130)) + 16);
                } else {
                    v136 = (uint64_t)v128 - 1;
                    v137 = ((char *)((void *)v130)) + 80;
                    v134 = v132;
                    for (;;) {
                        v138 = v136 - 1;
                        if (v136 == 1) goto L_b122;
                        v139 = ((char *)(v137)) - 16;
                        v140 = *(uint32_u *)v139;
                        v132 = *(uint128_t *)v139;
                        v135 = *(uint128_t *)v137;
                        if ((v_fcmp_uge32x4(v100, v_shuffle32x4(v140, v140, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v136 = v138;
                            v137 = ((char *)(v137)) + 32;
                            v134 = v132;
                            v133 = v135;
                        } else {
                            break;
                        }
                    }
                }
                v124 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fsub32x4(v100, v_shuffle32x4((uint128_t)v134, (uint128_t)v134, 0, 0, 0, 0))), v_fsub32x4(v135, v133), v133);
            }
        }
    L_b122:
        if (v126 != NULL) {
            v141 = v126->f0x28_32;
            if (v141 != 0) {
                v142 = v127->f0x28_32;
                v143 = ((struct s_145131240_56 *)(*(ptr_u *)(v126->f0x20_64 + ((uint64_t)(v142 % v141) << 3))));
                v144 = ((char *)((void *)a2)) + 944;
                while (v143 != NULL) {
                    if (v142 != v143->f0x0_32) goto continue_145131ddc;
                    v145 = (struct s_144e4be50_0 *)v143->f0x8_64;
                    if (v145 == NULL) break;
                    v146 = local_118;
                    local_f8 = v100;
                    local_108 = v124;
                    sub_144e4be50(v145, local_e8, &local_108, &local_f8, v146, ((uint64_t)(v144)));
                    v124 = *(uint128_t *)local_e8;
                    break;
                continue_145131ddc:
                    v143 = (struct s_145131240_56 *)v143->f0x10_64;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)&local_e8[32] + 528) == 0) {
        v13 = v_fmul32x4(v101, v13);
    } else {
        v147 = v_fmuladd32x4(v_fsub32x4(v124, v101), *(uint128_u *)(((char *)((void *)v1)) + 64), v101);
        v13 = v_fmul32x4(v147, v13);
    }
L_b70:
    v148 = v_fmul32x4(v13, *(uint128_u *)v1);
    v149 = v1->f0x120_32;
    __unknown("unlifted vcvtph2ps",   v5,   &v150);
    v151 = v_shuffle32x4(v148, v148, 3, 3, 7, 7);
    v152 = v_shuffle32x4(v148, insert128(v151, as_u32(as_f32((uint32_t)v151) * as_f32((uint32_t)v150)), 0, 32), 0, 1, 2, 4);
    if (v149 != 0) {
        v153 = v1->f0x94_32;
        if (v153 == 0) {
            v154 = 0;
            v152 = v_fmul32x4(v152, *(uint128_u *)(((char *)((void *)v1)) + (v154 << 4) + 160));
        } else {
            v155 = a4->f0x8c_32;
            v156 = v155 * 0x17385ca9 + 0x2811e117;
            v157 = v155 * 0x19660d + 0xdfaec9b1;
            v158 = ((v157 >> 16) ^ v157) + ((v156 >> 16) ^ v156) * 0x19660d;
            v159 = ((v158 >> 16) ^ v158) % v149;
            v160 = 0;
            for (;;) {
                v161 = *(uint32_u *)(((char *)((void *)v1)) + (v160 << 2) + 104);
                v162 = v159 - v161;
                if (v159 < v161) break;
                v160 = v160 + 1;
                if (v153 == v160) {
                    v163 = 0;
                    v152 = v_fmul32x4(v152, *(uint128_u *)(((char *)((void *)v1)) + (v163 << 4) + 160));
                    goto L_b71;
                }
                v159 = v162;
            }
            v164 = (uint32_t)v160;
            v152 = v_fmul32x4(v152, *(uint128_u *)(((char *)((void *)v1)) + (v164 << 4) + 160));
        }
    }
L_b71:
    v165 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_e8[16]));
    *(v256_u *)&local_e8[32] = zext256_128(v152);
    v166 = (struct s_145131240_42 *)sub_144e36e50(v165);
    v167 = a1->f0x18_16;
    if (v167 == 0) {
        v168 = (void *)a1->f0x28_64;
        if (v168 == NULL) {
            v169 = 0;
        } else {
            v169 = *(uint128_t *)v168;
        }
    } else {
        v170 = (struct s_145131240_43 *)a1->f0x10_64;
        v169 = *(uint128_t *)(((char *)((void *)v170)) + ((uint64_t)((uint32_t)v167 - 1) << 5) + 16);
        if (v167 != 1) {
            v171 = v170->f0x20_32;
            v172 = *(uint128_t *)&v170->f0x20_32;
            v173 = *(uint128_t *)(((char *)((void *)v170)) + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v171, v171, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v174 = *(uint128_t *)v170;
                v175 = v173;
                v173 = *(uint128_t *)(((char *)((void *)v170)) + 16);
            } else {
                v176 = (uint64_t)v167 - 1;
                v177 = ((char *)((void *)v170)) + 80;
                v174 = v172;
                for (;;) {
                    v178 = v176 - 1;
                    if (v176 == 1) goto L_b81;
                    v179 = ((char *)(v177)) - 16;
                    v180 = *(uint32_u *)v179;
                    v172 = *(uint128_t *)v179;
                    v175 = *(uint128_t *)v177;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v180, v180, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v176 = v178;
                        v177 = ((char *)(v177)) + 32;
                        v174 = v172;
                        v173 = v175;
                    } else {
                        break;
                    }
                }
            }
            v169 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v174, (uint128_t)v174, 0, 0, 0, 0))), v_fsub32x4(v175, v173), v173);
            if (v166 != NULL) goto L_b82;
            goto L_b87;
        }
    }
L_b81:
    if (v166 != NULL) {
    L_b82:
        v181 = v166->f0x28_32;
        if (v181 != 0) {
            v182 = a1->f0x30_32;
            v183 = ((struct s_145131240_44 *)(*(ptr_u *)(v166->f0x20_64 + ((uint64_t)(v182 % v181) << 3))));
            v184 = ((char *)((void *)a2)) + 944;
            while (v183 != NULL) {
                if (v182 != v183->f0x0_32) goto continue_1451319c1;
                v185 = (struct s_144e4be50_0 *)v183->f0x8_64;
                if (v185 == NULL) break;
                v186 = local_118;
                local_f8 = v2;
                local_108 = v169;
                sub_144e4be50(v185, local_e8, &local_108, &local_f8, v186, ((uint64_t)(v184)));
                v169 = *(uint128_t *)local_e8;
                break;
            continue_1451319c1:
                v183 = (struct s_145131240_44 *)v183->f0x10_64;
            }
        }
    }
L_b87:
    v187 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v188 = (a4->f0x8c_32 + v187) * 0x19660d + 0x3c6ef35f;
    v189 = v188 * 0x19660d + v187;
    v190 = ((v189 >> 16) ^ v189) * 0x19660d + ((v188 >> 16) ^ v188);
    v191 = -(uint32_t)a1->f0x38_8;
    v192 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v190 >> 9) ^ (v190 >> 25)) | 0x3f800000), 0xbf800000));
    v193 = (uint128_t)as_u32(1.0f - v192);
    v194 = (uint32_t)v169;
    v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
    v196 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v169, v169, 1, 1, 5, 5), v195), v195), *(uint128_u *)(((char *)((void *)v1)) + 48));
    v197 = *(v256_u *)&local_e8[32];
    __unknown("unlifted vcvtps2ph",   trunc128_256(v197),   extract128_256(v197, 128),   &v198);
    a4->f0x60_64 = v198;
    *(uint128_t *)a4 = v_shuffle32x4(v196, *(uint128_u *)a4, 4, 5, 6, 3);
    v199 = (struct s_145131240_45 *)a3->f0x90_64;
    if (v199->f0x411_8 == 1) {
        v200 = !(1.0f > as_f32((uint32_t)v_shuffle32x4(trunc128_256(v197), trunc128_256(v197), 3, 3, 7, 7))) + 1;
        a3->f0x270_8 = a3->f0x270_8 | v200;
        v199 = (struct s_145131240_45 *)(((uint64_t)v199 & 0xffffffffffffff00) | v200);
    }
    return (uint64_t)v199;
}

void sub_145132010(struct class_1466d1df0 *a1, struct s_145132010_1 *a2, struct s_145132010_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    struct s_145132010_32 *v1, *v22;
    struct s_145132010_33 *v2;
    void *v3, *v5, *v16, *v24, *v27, *v44, *v51, *v54, *v66, *v68, *v70, *v77, *v80, *v92, *v94, *v96,
        *v102;
    uint32_t v4, v7, v8, v9, v10, v23, v28, v32, v33, v42, v45, v48, v63, v71, v72, v89, v97, v98;
    uint128_t v6, v11, v12, v13, v14, v15, v18, v19, v20, v21, v30, v31, v35, v36, v39, v59, v60, v61,
        v62, v64, v69, v85, v86, v87, v88, v90, v95, v103, v104;
    float v17;
    uint64_t v25, v26, v29, v34, v52, v53, v65, v67, v74, v78, v79, v91, v93, v100;
    struct s_145132010_34 *v37;
    struct s_145132010_35 *v38, *v81;
    bool v40;
    struct s_145132010_36 *v41;
    struct s_145132010_37 *v43;
    struct s_145132010_45 *v46;
    struct s_145132010_46 *v47;
    struct s_145132010_47 *v49;
    uint16_t v50, v57, v76, v83;
    uint8_t v55;
    struct s_145132010_38 *v56;
    struct s_145132010_43 *v58;
    struct s_145132010_39 *v73;
    struct s_144e4bf10_0 *v75;
    struct s_145132010_40 *v82;
    struct s_145132010_44 *v84;
    struct s_145132010_41 *v99;
    struct s_144e4bf10_0 *v101;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_145132010_32 *)a2->f0x0_64;
    v2 = (struct s_145132010_33 *)a2->f0x8_64;
    v3 = ((char *)((void *)a3)) + 80;
    *(uint128_t *)v3 = 0;
    a3->f0x127_8 = 0;
    v4 = a1->f0x1a0_32;
    if (v4 == 2) {
        v5 = ((char *)((void *)v2)) + 616;
    } else {
        if (v4 != 1) goto L_145132068;
        v5 = ((char *)((void *)v1)) + 3132;
    }
    v6 = *(uint32_u *)v5;
    *(uint128_t *)v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a3->f0x127_8 = 1;
L_145132068:
    v7 = v1->f0x2a0_32;
    v8 = v7 * 0x19660d + 0x3784c2bf;
    v9 = v7 * 0x17385ca9 + 0x270e9293;
    v10 = ((v9 >> 16) ^ v9) * 0x19660d + ((v8 >> 16) ^ v8);
    v11 = (uint128_t)as_u32(as_f32(((v10 >> 9) ^ (v10 >> 25)) | 0x3f800000) + -1.0f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v12;
    v13 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0x78_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_t *)a3 = v13;
    v14 = v1->f0x36c_32;
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(a2->f0x0_64 + 768));
    v16 = ((char *)((void *)a3)) + 48;
    *(uint64_u *)v16 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
    v17 = a1->f0x1bc_f32;
    if (!(v17 > 0.0f)) {
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(v1->f0x358_f32 + -1.0f);
        v18 = v_fmuladd32x4(v19, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)v1)) + 768)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v16 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v21 = v_fmul32x4(v_shuffle32x4(v18, v15, 0, 1, 2, 7), v13);
    *(uint128_t *)a3 = v21;
    v22 = (struct s_145132010_32 *)a2->f0x0_64;
    v23 = v22->f0x314_32;
    a3->f0x120_32 = 0;
    a3->f0x64_32 = 0;
    a3->f0x94_32 = 0;
    if (a1->f0x1bc_f32 > 0.0f && v23 != 0) {
        v24 = ((char *)((void *)a3)) + 160;
        v25 = 0;
        v26 = (uint64_t)v23 << 3;
        for (;;) {
            v27 = ((char *)((void *)v22)) + (v25 << 3);
            v28 = *(uint32_u *)(((char *)(v27)) + 796);
            v29 = v25 + 1;
            a3->f0x120_32 = a3->f0x120_32 + v28;
            a3->f0x64_32 = v29;
            *(uint32_u *)(((char *)((void *)a3)) + (v25 << 2) + 104) = v28;
            v30 = v_zext8to32x4(*(uint32_u *)(((char *)(v27)) + 792));
            v31 = a1->f0x1bc_32;
            v32 = a3->f0x94_32;
            v33 = v32 + 1;
            v34 = v26 - 8;
            a3->f0x94_32 = v33;
            *(uint128_t *)(((char *)(v24)) + ((uint64_t)v32 << 4)) = v_fmuladd32x4(v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v30), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v26 == 8) {
                rbp = v33;
                break;
            }
            v25 = v29;
            v26 = v34;
        }
    }
    a3->f0x126_8 = 0;
    a3->f0x124_16 = 257;
    if (a1->f0x1d5_8 == 0) {
        if ((v1->f0x3e8_8 & 4) != 0) {
            v35 = v_fmul32x4(v_fmul32x4(v21, u128(0x3b8080813b808081, 0x3b8080813b808081)), v_sitof32x4(v_zext8to32x4(v1->f0x3e0_32)));
            *(uint128_t *)a3 = v35;
        } else if (a4 == 0) {
            a3->f0x124_16 = 0;
            a3->f0x126_8 = 1;
        } else {
            v36 = v1->f0xc3c_32;
            v37 = (struct s_145132010_34 *)v1->f0x0_64;
            v38 = (struct s_145132010_35 *)v37->f0x48_64;
            v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = v38 == NULL;
            if (v40) {
                v41 = NULL;
            } else {
                v42 = v38->f0x28_32;
                if (v42 != 0) {
                    v43 = (struct s_145132010_37 *)v37->f0x200_64;
                    v44 = (void *)v38->f0x20_64;
                    v45 = *(uint32_u *)(v43->f0x0_64 + 40);
                    v46 = ((struct s_145132010_45 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)(v45 % v42) << 3))));
                    if (v46 != NULL) {
                        for (;;) {
                            if (v45 == v46->f0x0_32) {
                                v47 = (struct s_145132010_46 *)v46->f0x8_64;
                                break;
                            }
                            v46 = (struct s_145132010_45 *)v46->f0x10_64;
                            if (v46 == NULL) {
                                v47 = NULL;
                                break;
                            }
                        }
                    } else {
                        v47 = NULL;
                    }
                    v48 = *(uint32_u *)(v43->f0x8_64 + 40);
                    v49 = ((struct s_145132010_47 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)(v48 % v42) << 3))));
                    if (v49 != NULL) {
                        for (;;) {
                            if (v48 == v49->f0x0_32) {
                                v41 = (struct s_145132010_36 *)v49->f0x8_64;
                                break;
                            }
                            v49 = (struct s_145132010_47 *)v49->f0x10_64;
                            if (v49 == NULL) {
                                v41 = NULL;
                                break;
                            }
                        }
                    } else {
                        v41 = NULL;
                    }
                    if (v47 != NULL) {
                        v50 = v47->f0x8_16;
                        if (v50 != 0) {
                            v51 = (void *)v47->f0x0_64;
                            v52 = (uint64_t)((uint32_t)v50 << 4) * 3;
                            v53 = 0;
                            for (;;) {
                                v54 = ((char *)(v51)) + v53;
                                if (*(uint8_t *)(((char *)(v54)) + 37) == 1 || (uint8_t)(*(uint8_t *)(((char *)(v54)) + 36) - 2) < 3) {
                                    a3->f0x124_8 = 0;
                                    a3->f0x126_8 = 1;
                                    v55 = 0;
                                    goto L_b23;
                                }
                                v53 = v53 + 48;
                                if (v52 == v53) break;
                            }
                        }
                    }
                } else {
                    v41 = NULL;
                }
            }
            v56 = ((struct s_145132010_38 *)(*(ptr_u *)v37->f0x200_64));
            v57 = v56->f0x10_16;
            if (v57 != 0) {
                v58 = (struct s_145132010_43 *)v56->f0x8_64;
                v59 = *(uint128_t *)(((char *)((void *)v58)) + ((uint64_t)((uint32_t)v57 - 1) << 5) + 16);
                if (v57 != 1) {
                    v60 = v58->f0x20_32;
                    v61 = *(uint128_t *)&v58->f0x20_32;
                    v62 = *(uint128_t *)(((char *)((void *)v58)) + 48);
                    if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v60, v60, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v63 = *(uint128_t *)v58;
                        v64 = v62;
                        v62 = *(uint128_t *)(((char *)((void *)v58)) + 16);
                    } else {
                        v65 = (uint64_t)v57 - 1;
                        v66 = ((char *)((void *)v58)) + 80;
                        v63 = v61;
                        for (;;) {
                            v67 = v65 - 1;
                            if (v65 == 1) goto L_b15;
                            v68 = ((char *)(v66)) - 16;
                            v69 = *(uint32_u *)v68;
                            v61 = *(uint128_t *)v68;
                            v64 = *(uint128_t *)v66;
                            v66 = ((char *)(v66)) + 32;
                            if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v69, v69, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v65 = v67;
                            v63 = v61;
                            v62 = v64;
                        }
                    }
                    v59 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fsub32x4(v39, v_shuffle32x4((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0))), v_fsub32x4(v64, v62), v62);
                }
            } else {
                v70 = (void *)v56->f0x20_64;
                if (v70 == NULL) {
                    v59 = 0;
                } else {
                    v59 = *(uint128_t *)v70;
                }
            }
        L_b15:
            if (v40) {
                local_98 = v59;
                *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                v55 = 1;
            } else {
                v71 = v38->f0x28_32;
                if (v71 == 0) {
                    local_98 = v59;
                    *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                    v55 = 1;
                } else {
                    v72 = v56->f0x28_32;
                    v73 = ((struct s_145132010_39 *)(*(ptr_u *)(v38->f0x20_64 + ((uint64_t)(v72 % v71) << 3))));
                    if (v73 == NULL) {
                        local_98 = v59;
                        *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                        v55 = 1;
                    } else {
                        v74 = a2->f0x0_64 + 944;
                        while (v72 != v73->f0x0_32) {
                            v73 = (struct s_145132010_39 *)v73->f0x10_64;
                            if (v73 == NULL) {
                                local_98 = v59;
                                *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                                v55 = 1;
                                goto L_b23;
                            }
                        }
                        v75 = (struct s_144e4bf10_0 *)v73->f0x8_64;
                        if (v75 == NULL) {
                            local_98 = v59;
                            *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                            v55 = 1;
                        } else {
                            local_78 = v39;
                            local_88 = v59;
                            sub_144e4bf10(v75, &local_98, &local_88, &local_78, v74);
                            *(uint128_t *)(((char *)((void *)a3)) + 16) = local_98;
                            v55 = 1;
                        }
                    }
                }
            }
        L_b23:
            if (v41 != NULL) {
                v76 = v41->f0x8_16;
                if (v76 != 0) {
                    v77 = (void *)v41->f0x0_64;
                    v78 = (uint64_t)((uint32_t)v76 << 4) * 3;
                    v79 = 0;
                    do {
                        v80 = ((char *)(v77)) + v79;
                        if (*(uint8_t *)(((char *)(v80)) + 37) == 1 || (uint8_t)(*(uint8_t *)(((char *)(v80)) + 36) - 2) < 3) {
                            a3->f0x125_16 = 256;
                            goto L_b39;
                        }
                        v79 = v79 + 48;
                    } while (v78 != v79);
                }
            }
            v81 = (struct s_145132010_35 *)v37->f0x48_64;
            v82 = ((struct s_145132010_40 *)(*(ptr_u *)(v37->f0x200_64 + 8)));
            v83 = v82->f0x10_16;
            if (v83 != 0) {
                v84 = (struct s_145132010_44 *)v82->f0x8_64;
                v85 = *(uint128_t *)(((char *)((void *)v84)) + ((uint64_t)((uint32_t)v83 - 1) << 5) + 16);
                if (v83 != 1) {
                    v86 = v84->f0x20_32;
                    v87 = *(uint128_t *)&v84->f0x20_32;
                    v88 = *(uint128_t *)(((char *)((void *)v84)) + 48);
                    if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v86, v86, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v89 = *(uint128_t *)v84;
                        v90 = v88;
                        v88 = *(uint128_t *)(((char *)((void *)v84)) + 16);
                    } else {
                        v91 = (uint64_t)v83 - 1;
                        v92 = ((char *)((void *)v84)) + 80;
                        v89 = v87;
                        for (;;) {
                            v93 = v91 - 1;
                            if (v91 == 1) goto L_b27;
                            v94 = ((char *)(v92)) - 16;
                            v95 = *(uint32_u *)v94;
                            v87 = *(uint128_t *)v94;
                            v90 = *(uint128_t *)v92;
                            v92 = ((char *)(v92)) + 32;
                            if ((v_fcmp_uge32x4(v39, v_shuffle32x4(v95, v95, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v91 = v93;
                            v89 = v87;
                            v88 = v90;
                        }
                    }
                    v85 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fsub32x4(v39, v_shuffle32x4((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0))), v_fsub32x4(v90, v88), v88);
                }
            } else {
                v96 = (void *)v82->f0x20_64;
                if (v96 == NULL) {
                    v85 = 0;
                } else {
                    v85 = *(uint128_t *)v96;
                }
            }
        L_b27:
            if (v81 == NULL) {
                local_98 = v85;
            } else {
                v97 = v81->f0x28_32;
                if (v97 == 0) {
                    local_98 = v85;
                } else {
                    v98 = v82->f0x28_32;
                    v99 = ((struct s_145132010_41 *)(*(ptr_u *)(v81->f0x20_64 + ((uint64_t)(v98 % v97) << 3))));
                    if (v99 == NULL) {
                        local_98 = v85;
                    } else {
                        v100 = a2->f0x0_64 + 944;
                        while (v98 != v99->f0x0_32) {
                            v99 = (struct s_145132010_41 *)v99->f0x10_64;
                            if (v99 == NULL) {
                                local_98 = v85;
                                goto L_14513230e;
                            }
                        }
                        v101 = (struct s_144e4bf10_0 *)v99->f0x8_64;
                        if (v101 == NULL) {
                            local_98 = v85;
                        } else {
                            local_78 = v39;
                            local_88 = v85;
                            sub_144e4bf10(v101, &local_98, &local_88, &local_78, v100);
                        }
                    }
                }
            }
        L_14513230e:
            v102 = ((char *)((void *)a3)) + 32;
            *(uint128_t *)v102 = local_98;
            if (v55 != 0) {
                v103 = *(uint128_t *)(((char *)((void *)a3)) + 16);
                if (v37->f0x210_8 != 0) {
                    v103 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v102, v103), v12, v103);
                }
                v104 = v_fmul32x4(v103, v21);
                *(uint128_t *)a3 = v104;
            }
        }
    }
L_b39:
    if (*(uint8_t *)(v2->f0x90_64 + 1041) != 1) {
        v2->f0x270_8 = v2->f0x270_8 | 1;
    }
    return;
}
