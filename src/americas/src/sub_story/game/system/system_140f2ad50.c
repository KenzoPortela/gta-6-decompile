#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/stats/stats_1404e1bc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

uint64_t sub_140f2ad50(struct class_146306770 *a1, struct s_140f2ad50_1 *a2, struct s_140f2ad50_2 *a3, uint64_t a4)
{
    float v1, v33, v72, v100, v195, v200, v202;
    uint128_t v2, v9, v16, v20, v22, v23, v24, v26, v27, v32, v40, v45, v48, v49, v50, v52, v57, v63,
        v64, v65, v66, v67, v73, v74, v75, v76, v83, v87, v89, v90, v91, v94, v99, v105, v109, v111, v112,
        v113, v115, v120, v125, v128, v130, v135, v137, v138, v139, v141, v142, v147, v156, v158, v159,
        v160, v162, v163, v168, v177, v179, v180, v181, v183, v184, v189, v197, v198, v199, v203, v204,
        v206;
    struct s_140f2ad50_56 *v3;
    struct s_140f2ad50_32 *v4;
    uint64_t v5, v6, v7, v28, v30, v34, v38, v41, v53, v55, v62, v92, v95, v97, v116, v118, v143, v145,
        v164, v166, v169, v185, v187;
    uint8_t v8;
    uint32_t v10, v11, v12, v13, v14, v25, v35, v36, v46, v51, v58, v59, v68, v69, v70, v71, v78, v79,
        v80, v81, v82, v93, v101, v102, v114, v121, v122, v126, v127, v129, v140, v148, v149, v150, v161,
        v170, v171, v182, v190, v191, v192;
    struct s_144e36e50_0 *v15;
    struct s_140f2ad50_33 *v17;
    uint16_t v18, v43, v85, v107, v132, v154, v175, v201;
    void *v19, *v29, *v31, *v44, *v54, *v56, *v86, *v96, *v98, *v108, *v117, *v119, *v133, *v144, *v146,
        *v155, *v165, *v167, *v176, *v186, *v188, *v196, *v205, *v207, *v208;
    struct s_140f2ad50_34 *v21;
    struct s_140f2ad50_35 *v37;
    struct s_144e4be50_0 *v39;
    struct s_140f2ad50_36 *v42;
    struct s_140f2ad50_37 *v47;
    struct s_140f2ad50_38 *v60;
    struct s_144e4be50_0 *v61;
    struct s_144e36e50_0 *v77;
    struct s_140f2ad50_39 *v84;
    struct s_140f2ad50_40 *v88;
    struct s_140f2ad50_41 *v103;
    struct s_144e4be50_0 *v104;
    struct s_140f2ad50_42 *v106;
    struct s_140f2ad50_43 *v110;
    struct s_140f2ad50_44 *v123;
    struct s_144e4be50_0 *v124;
    struct s_140f2ad50_45 *v131;
    struct s_140f2ad50_47 *v134;
    struct s_140f2ad50_46 *v136;
    struct s_140f2ad50_48 *v151;
    struct s_144e4be50_0 *v152;
    struct s_140f2ad50_49 *v153;
    struct s_140f2ad50_50 *v157;
    struct s_140f2ad50_51 *v172;
    struct s_144e4be50_0 *v173;
    struct s_140f2ad50_52 *v174;
    struct s_140f2ad50_53 *v178;
    struct s_140f2ad50_54 *v193;
    struct s_144e4be50_0 *v194;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_178[32];
    uint8_t local_158[96];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a3->f0x1c_f32;
    v2 = *(uint128_t *)((void *)a3 + 16);
    *(uint64_u *)&local_1a8[24] = a4;
    v3 = (struct s_140f2ad50_56 *)a2->f0x0_64;
    v4 = (struct s_140f2ad50_32 *)a2->f0x8_64;
    *(ptr_u *)&local_1a8[40] = a2;
    if (v1 > 1.0f && (int8_t)a3->f0x8a_8 > -1) {
        return (uint64_t)v3;
    }
    local_1c8 = (uint64_t)v3;
    *(ptr_u *)&local_1a8[16] = a3;
    *(ptr_u *)&local_178[24] = v4;
    *(uint128_u *)&local_158[28] = 0;
    *(uint128_t *)&local_158[16] = 0;
    *(uint64_u *)&local_158[44] = 0x3f800000;
    *(uint64_u *)&local_158[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[60] = 0x3f80000000000000;
    *(uint16_u *)&local_158[68] = 0xffff;
    *(uint32_u *)&local_158[72] = 0;
    *(uint64_u *)&local_158[80] = 0x3f80000000000000;
    *(uint64_u *)&local_158[88] = 0;
    *(uint128_t *)local_158 = v2;
    v5 = a3->f0x8c_32 * 0x19660d;
    v6 = a1->f0x34_32;
    v7 = a1->f0xf4_32;
    v8 = a1->f0xf8_8;
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = -(uint32_t)a1->f0xb8_8;
    v11 = (uint32_t)(((uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v12 = v11 * 0x19660d + v5 + 0x3c6ef35f;
    v13 = v12 * 0x19660d + v11;
    v14 = ((v13 >> 16) ^ v13) * 0x19660d + ((v12 >> 16) ^ v12);
    v15 = (struct s_144e36e50_0 *)v4->f0x98_64;
    local_1bc = a1->f0x38_8;
    v16 = v_fadd32x4(0xbf800000, (uint128_t)(((v14 >> 9) ^ (v14 >> 25)) | 0x3f800000));
    *(ptr_u *)&local_1a8[32] = v15;
    v17 = (struct s_140f2ad50_33 *)sub_144e36e50(v15);
    v18 = a1->f0x98_16;
    if (v18 == 0) {
        v19 = (void *)a1->f0xa8_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = *(uint128_t *)v19;
        }
    } else {
        v21 = (struct s_140f2ad50_34 *)a1->f0x90_64;
        v20 = *(uint128_t *)((void *)v21 + ((uint64_t)(uint32_t)((uint64_t)v18 + 0xffffffff) << 5) + 16);
        if (v18 != 1) {
            v22 = v21->f0x20_32;
            v23 = *(uint128_t *)&v21->f0x20_32;
            v24 = *(uint128_t *)((void *)v21 + 48);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = *(uint128_t *)v21;
                v26 = v23;
                v27 = v24;
                v24 = *(uint128_t *)((void *)v21 + 16);
            } else {
                v28 = (uint64_t)v18 - 1;
                v29 = (void *)v21 + 80;
                for (;;) {
                    v30 = v28 - 1;
                    if (v28 == 1) goto L_b10;
                    v31 = v29 - 16;
                    v32 = *(uint32_u *)v31;
                    v26 = *(uint128_t *)v31;
                    v27 = *(uint128_t *)v29;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v28 = v30;
                        v29 = v29 + 32;
                        v23 = v26;
                        v24 = v27;
                    } else {
                        v25 = v23;
                        break;
                    }
                }
            }
            v20 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0))), v_fsub32x4(v27, v24), v24);
        }
    }
L_b10:
    v33 = 1.0f - as_f32((uint32_t)v16);
    v34 = *(uint64_u *)&local_1a8[16] + 128;
    local_1d0 = v34;
    if (v17 != NULL) {
        v35 = v17->f0x28_32;
        if (v35 != 0) {
            v36 = a1->f0xb0_32;
            v37 = *(ptr_u *)(v17->f0x20_64 + ((uint64_t)(v36 % v35) << 3));
            v38 = local_1c8 + 944;
            while (v37 != NULL) {
                if (v36 != v37->f0x0_32) goto continue_140f2b032;
                v39 = (struct s_144e4be50_0 *)v37->f0x8_64;
                if (v39 == NULL) break;
                *(uint128_t *)local_1a8 = v9;
                local_1b8 = v20;
                sub_144e4be50(v39, local_178, &local_1b8, local_1a8, v34, v38);
                goto L_b17;
            continue_140f2b032:
                v37 = (struct s_140f2ad50_35 *)v37->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_178 = v20;
L_b17:
    v40 = (uint32_t)v16;
    v41 = *(uint64_u *)*(uint64_u *)&local_1a8[40] + 944;
    v42 = (struct s_140f2ad50_36 *)sub_144e36e50(*(uint64_u *)&local_1a8[32]);
    v43 = a1->f0xd8_16;
    if (v43 == 0) {
        v44 = (void *)a1->f0xe8_64;
        if (v44 == NULL) {
            v45 = 0;
            v46 = 0x3f800000;
        } else {
            v45 = *(uint128_t *)v44;
            v46 = 0x3f800000;
        }
    } else {
        v47 = (struct s_140f2ad50_37 *)a1->f0xd0_64;
        v45 = *(uint128_t *)((void *)v47 + ((uint64_t)(uint32_t)((uint64_t)v43 + 0xffffffff) << 5) + 16);
        if (v43 != 1) {
            v48 = v47->f0x20_32;
            v49 = *(uint128_t *)&v47->f0x20_32;
            v50 = *(uint128_t *)((void *)v47 + 48);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v51 = *(uint128_t *)v47;
                v52 = v50;
                v50 = *(uint128_t *)((void *)v47 + 16);
            } else {
                v53 = (uint64_t)v43 - 1;
                v54 = (void *)v47 + 80;
                v51 = v49;
                for (;;) {
                    v55 = v53 - 1;
                    if (v53 == 1) {
                        v46 = 0x3f800000;
                        goto L_b27;
                    }
                    v56 = v54 - 16;
                    v57 = *(uint32_u *)v56;
                    v49 = *(uint128_t *)v56;
                    v52 = *(uint128_t *)v54;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v53 = v55;
                        v54 = v54 + 32;
                        v51 = v49;
                        v50 = v52;
                    } else {
                        break;
                    }
                }
            }
            v45 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0))), v_fsub32x4(v52, v50), v50);
            v46 = 0x3f800000;
            goto L_b27;
        }
        v46 = 0x3f800000;
    }
L_b27:
    if (v42 != NULL) {
        v58 = v42->f0x28_32;
        if (v58 != 0) {
            v59 = a1->f0xf0_32;
            v60 = *(ptr_u *)(v42->f0x20_64 + ((uint64_t)(v59 % v58) << 3));
            for (; v60 != NULL; v60 = v60->f0x10_64) {
                if (v59 != v60->f0x0_32) continue;
                v61 = (struct s_144e4be50_0 *)v60->f0x8_64;
                if (v61 == NULL) break;
                v62 = local_1d0;
                *(uint128_t *)local_1a8 = v9;
                local_1b8 = v45;
                sub_144e4be50(v61, &local_d8, &local_1b8, local_1a8, v62, v41);
                v46 = 0x3f800000;
                v45 = local_d8;
                goto L_b38;
            }
        }
    }
    local_d8 = v45;
L_b38:
    v63 = *(uint32_u *)local_178;
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = (uint128_t)as_u32(*(float_u *)&local_178[4] - as_f32((uint32_t)v64));
    v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_select32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v64);
    if ((v_fcmp_une32x4(v66, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v67 = -(uint32_t)v8;
        v68 = (uint32_t)((v7 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v69 = v68 * 0x19660d + v5 + 0x3c6ef35f;
        v70 = v69 * 0x19660d + v68;
        v71 = ((v70 >> 16) ^ v70) * 0x19660d + ((v69 >> 16) ^ v69);
        v72 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v71 >> 9) ^ (v71 >> 25)) | v46)));
        v73 = (uint128_t)as_u32(1.0f - v72);
        v74 = (uint32_t)v45;
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v75), v75);
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v76, 0)) != 0) {
            v77 = *(ptr_u *)&local_1a8[32];
            v78 = (uint32_t)((v6 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v79 = v78 * 0x19660d + v5 + 0x3c6ef35f;
            v80 = v79 * 0x19660d + v78;
            v81 = -local_1bc;
            v82 = ((v80 >> 16) ^ v80) * 0x19660d + ((v79 >> 16) ^ v79);
            v83 = v_fadd32x4(0xbf800000, (uint128_t)(((v82 >> 9) ^ (v82 >> 25)) | v46));
            v84 = (struct s_140f2ad50_39 *)sub_144e36e50(v77);
            v85 = a1->f0x18_16;
            if (v85 == 0) {
                v86 = (void *)a1->f0x28_64;
                if (v86 == NULL) {
                    v87 = 0;
                } else {
                    v87 = *(uint128_t *)v86;
                }
            } else {
                v88 = (struct s_140f2ad50_40 *)a1->f0x10_64;
                v87 = *(uint128_t *)((void *)v88 + ((uint64_t)(uint32_t)((uint64_t)v85 + 0xffffffff) << 5) + 16);
                if (v85 != 1) {
                    v89 = v88->f0x20_32;
                    v90 = *(uint128_t *)&v88->f0x20_32;
                    v91 = *(uint128_t *)((void *)v88 + 48);
                    v92 = local_1d0;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v89, v89, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v93 = *(uint128_t *)v88;
                        v94 = v91;
                        v91 = *(uint128_t *)((void *)v88 + 16);
                    } else {
                        v95 = (uint64_t)v85 - 1;
                        v96 = (void *)v88 + 80;
                        v93 = v90;
                        for (;;) {
                            v97 = v95 - 1;
                            if (v95 == 1) goto L_b50;
                            v98 = v96 - 16;
                            v99 = *(uint32_u *)v98;
                            v90 = *(uint128_t *)v98;
                            v94 = *(uint128_t *)v96;
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v99, v99, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v95 = v97;
                                v96 = v96 + 32;
                                v93 = v90;
                                v91 = v94;
                            } else {
                                break;
                            }
                        }
                    }
                    v87 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0))), v_fsub32x4(v94, v91), v91);
                    goto L_b50;
                }
            }
            v92 = local_1d0;
        L_b50:
            v100 = 1.0f - as_f32((uint32_t)v83);
            if (v84 != NULL) {
                v101 = v84->f0x28_32;
                if (v101 != 0) {
                    v102 = a1->f0x30_32;
                    v103 = *(ptr_u *)(v84->f0x20_64 + ((uint64_t)(v102 % v101) << 3));
                    for (; v103 != NULL; v103 = v103->f0x10_64) {
                        if (v102 != v103->f0x0_32) continue;
                        v104 = (struct s_144e4be50_0 *)v103->f0x8_64;
                        if (v104 == NULL) break;
                        *(uint128_t *)local_1a8 = v9;
                        local_1b8 = v87;
                        sub_144e4be50(v104, &local_e8, &local_1b8, local_1a8, v92, v41);
                        goto L_b59;
                    }
                }
            }
            local_e8 = v87;
        L_b59:
            v105 = (uint32_t)v83;
            v106 = (struct s_140f2ad50_42 *)sub_144e36e50(v77);
            v107 = a1->f0x58_16;
            if (v107 == 0) {
                v108 = (void *)a1->f0x68_64;
                if (v108 == NULL) {
                    v109 = 0;
                } else {
                    v109 = *(uint128_t *)v108;
                }
            } else {
                v110 = (struct s_140f2ad50_43 *)a1->f0x50_64;
                v109 = *(uint128_t *)((void *)v110 + ((uint64_t)(uint32_t)((uint64_t)v107 + 0xffffffff) << 5) + 16);
                if (v107 != 1) {
                    v111 = v110->f0x20_32;
                    v112 = *(uint128_t *)&v110->f0x20_32;
                    v113 = *(uint128_t *)((void *)v110 + 48);
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v111, v111, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v114 = *(uint128_t *)v110;
                        v115 = v113;
                        v113 = *(uint128_t *)((void *)v110 + 16);
                    } else {
                        v116 = (uint64_t)v107 - 1;
                        v117 = (void *)v110 + 80;
                        v114 = v112;
                        for (;;) {
                            v118 = v116 - 1;
                            if (v116 == 1) goto L_b68;
                            v119 = v117 - 16;
                            v120 = *(uint32_u *)v119;
                            v112 = *(uint128_t *)v119;
                            v115 = *(uint128_t *)v117;
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v120, v120, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v116 = v118;
                                v117 = v117 + 32;
                                v114 = v112;
                                v113 = v115;
                            } else {
                                break;
                            }
                        }
                    }
                    v109 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0))), v_fsub32x4(v115, v113), v113);
                }
            }
        L_b68:
            if (v106 != NULL) {
                v121 = v106->f0x28_32;
                if (v121 != 0) {
                    v122 = a1->f0x70_32;
                    v123 = *(ptr_u *)(v106->f0x20_64 + ((uint64_t)(v122 % v121) << 3));
                    for (; v123 != NULL; v123 = v123->f0x10_64) {
                        if (v122 != v123->f0x0_32) continue;
                        v124 = (struct s_144e4be50_0 *)v123->f0x8_64;
                        if (v124 == NULL) break;
                        *(uint128_t *)local_1a8 = v9;
                        local_1b8 = v109;
                        sub_144e4be50(v124, &local_c8, &local_1b8, local_1a8, v92, v41);
                        v109 = local_c8;
                        break;
                    }
                }
            }
            v125 = local_e8;
            v126 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmuladd32x4(v_fsub32x4(v109, v125), v_select32x4(v_shuffle32x4((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0), v_shuffle32x4(v105, v105, 0, 0, 0, 0)), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            if (a1->f0x1d9_8 != 1) {
                v127 = v126;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   *(uint64_u *)&local_1a8[16],   &v128);
                v129 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v128, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v127 = (((((v129 >> 24) * (v126 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v129 >> 16) & 0xff) * ((v126 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v129 & 0xff) * (v126 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v129 >> 8) & 0xff) * ((v126 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
            }
            v130 = v_sitof32x4(v_zext8to32x4(v127));
            if ((v_fcmp_une32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if (as_f32((uint32_t)v76) > 0.0f) {
                    v131 = (struct s_140f2ad50_45 *)sub_144e36e50(v77);
                    v132 = a1->f0x118_16;
                    if (v132 == 0) {
                        v133 = (void *)a1->f0x128_64;
                        v134 = (struct s_140f2ad50_47 *)local_1c8;
                        if (v133 == NULL) {
                            v135 = 0;
                        } else {
                            v135 = *(uint128_t *)v133;
                        }
                    } else {
                        v136 = (struct s_140f2ad50_46 *)a1->f0x110_64;
                        v134 = (struct s_140f2ad50_47 *)local_1c8;
                        v135 = *(uint128_t *)((void *)v136 + ((uint64_t)(uint32_t)((uint64_t)v132 + 0xffffffff) << 5) + 16);
                        if (v132 != 1) {
                            v137 = v136->f0x20_32;
                            v138 = *(uint128_t *)&v136->f0x20_32;
                            v139 = *(uint128_t *)((void *)v136 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v137, v137, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v140 = *(uint128_t *)v136;
                                v141 = v138;
                                v142 = v139;
                                v139 = *(uint128_t *)((void *)v136 + 16);
                            } else {
                                v143 = (uint64_t)v132 - 1;
                                v144 = (void *)v136 + 80;
                                for (;;) {
                                    v145 = v143 - 1;
                                    if (v143 == 1) goto L_b89;
                                    v146 = v144 - 16;
                                    v147 = *(uint32_u *)v146;
                                    v141 = *(uint128_t *)v146;
                                    v142 = *(uint128_t *)v144;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v147, v147, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v143 = v145;
                                        v144 = v144 + 32;
                                        v138 = v141;
                                        v139 = v142;
                                    } else {
                                        v140 = v138;
                                        break;
                                    }
                                }
                            }
                            v135 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v140, (uint128_t)v140, 0, 0, 0, 0))), v_fsub32x4(v142, v139), v139);
                        }
                    }
                L_b89:
                    if (v131 == NULL) {
                        v148 = v135;
                    } else {
                        v149 = v131->f0x28_32;
                        if (v149 == 0) {
                            v148 = v135;
                        } else {
                            v150 = a1->f0x130_32;
                            v151 = *(ptr_u *)(v131->f0x20_64 + ((uint64_t)(v150 % v149) << 3));
                            for (;;) {
                                if (v151 == NULL) {
                                    v148 = v135;
                                    break;
                                }
                                if (v150 != v151->f0x0_32) goto continue_140f2b843;
                                v152 = (struct s_144e4be50_0 *)v151->f0x8_64;
                                if (v152 == NULL) {
                                    v148 = v135;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v135;
                                sub_144e4be50(v152, &local_f8, &local_1b8, local_1a8, v92, v41);
                                v148 = local_f8;
                                break;
                            continue_140f2b843:
                                v151 = (struct s_140f2ad50_48 *)v151->f0x10_64;
                            }
                        }
                    }
                    v153 = (struct s_140f2ad50_49 *)sub_144e36e50(v77);
                    v154 = a1->f0x158_16;
                    if (v154 == 0) {
                        v155 = (void *)a1->f0x168_64;
                        if (v155 == NULL) {
                            v156 = 0;
                        } else {
                            v156 = *(uint128_t *)v155;
                        }
                    } else {
                        v157 = (struct s_140f2ad50_50 *)a1->f0x150_64;
                        v156 = *(uint128_t *)((void *)v157 + ((uint64_t)(uint32_t)((uint64_t)v154 + 0xffffffff) << 5) + 16);
                        if (v154 != 1) {
                            v158 = v157->f0x20_32;
                            v159 = *(uint128_t *)&v157->f0x20_32;
                            v160 = *(uint128_t *)((void *)v157 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v158, v158, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v161 = *(uint128_t *)v157;
                                v162 = v159;
                                v163 = v160;
                                v160 = *(uint128_t *)((void *)v157 + 16);
                            } else {
                                v164 = (uint64_t)v154 - 1;
                                v165 = (void *)v157 + 80;
                                for (;;) {
                                    v166 = v164 - 1;
                                    if (v164 == 1) goto L_b106;
                                    v167 = v165 - 16;
                                    v168 = *(uint32_u *)v167;
                                    v162 = *(uint128_t *)v167;
                                    v163 = *(uint128_t *)v165;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v168, v168, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v164 = v166;
                                        v165 = v165 + 32;
                                        v159 = v162;
                                        v160 = v163;
                                    } else {
                                        v161 = v159;
                                        break;
                                    }
                                }
                            }
                            v156 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v161, (uint128_t)v161, 0, 0, 0, 0))), v_fsub32x4(v163, v160), v160);
                        }
                    }
                L_b106:
                    if (v153 == NULL) {
                        v169 = v156;
                    } else {
                        v170 = v153->f0x28_32;
                        if (v170 == 0) {
                            v169 = v156;
                        } else {
                            v171 = a1->f0x170_32;
                            v172 = *(ptr_u *)(v153->f0x20_64 + ((uint64_t)(v171 % v170) << 3));
                            for (;;) {
                                if (v172 == NULL) {
                                    v169 = v156;
                                    break;
                                }
                                if (v171 != v172->f0x0_32) goto continue_140f2b96d;
                                v173 = (struct s_144e4be50_0 *)v172->f0x8_64;
                                if (v173 == NULL) {
                                    v169 = v156;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v156;
                                sub_144e4be50(v173, &local_f8, &local_1b8, local_1a8, v92, v41);
                                v169 = local_f8;
                                break;
                            continue_140f2b96d:
                                v172 = (struct s_140f2ad50_51 *)v172->f0x10_64;
                            }
                        }
                    }
                    v174 = (struct s_140f2ad50_52 *)sub_144e36e50(v77);
                    v175 = a1->f0x198_16;
                    if (v175 == 0) {
                        v176 = (void *)a1->f0x1a8_64;
                        if (v176 == NULL) {
                            v177 = 0;
                        } else {
                            v177 = *(uint128_t *)v176;
                        }
                    } else {
                        v178 = (struct s_140f2ad50_53 *)a1->f0x190_64;
                        v177 = *(uint128_t *)((void *)v178 + ((uint64_t)((uint32_t)v175 - 1) << 5) + 16);
                        if (v175 != 1) {
                            v179 = v178->f0x20_32;
                            v180 = *(uint128_t *)&v178->f0x20_32;
                            v181 = *(uint128_t *)((void *)v178 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v179, v179, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v182 = *(uint128_t *)v178;
                                v183 = v180;
                                v184 = v181;
                                v181 = *(uint128_t *)((void *)v178 + 16);
                            } else {
                                v185 = (uint64_t)v175 - 1;
                                v186 = (void *)v178 + 80;
                                for (;;) {
                                    v187 = v185 - 1;
                                    if (v185 == 1) goto L_b123;
                                    v188 = v186 - 16;
                                    v189 = *(uint32_u *)v188;
                                    v183 = *(uint128_t *)v188;
                                    v184 = *(uint128_t *)v186;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v189, v189, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v185 = v187;
                                        v186 = v186 + 32;
                                        v180 = v183;
                                        v181 = v184;
                                    } else {
                                        v182 = v180;
                                        break;
                                    }
                                }
                            }
                            v177 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v182, (uint128_t)v182, 0, 0, 0, 0))), v_fsub32x4(v184, v181), v181);
                        }
                    }
                L_b123:
                    if (v174 == NULL) {
                        v190 = v177;
                    } else {
                        v191 = v174->f0x28_32;
                        if (v191 == 0) {
                            v190 = v177;
                        } else {
                            v192 = a1->f0x1b0_32;
                            v193 = *(ptr_u *)(v174->f0x20_64 + ((uint64_t)(v192 % v191) << 3));
                            for (;;) {
                                if (v193 == NULL) {
                                    v190 = v177;
                                    break;
                                }
                                if (v192 != v193->f0x0_32) goto continue_140f2ba94;
                                v194 = (struct s_144e4be50_0 *)v193->f0x8_64;
                                if (v194 == NULL) {
                                    v190 = v177;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v177;
                                sub_144e4be50(v194, &local_f8, &local_1b8, local_1a8, v92, v41);
                                v190 = local_f8;
                                break;
                            continue_140f2ba94:
                                v193 = (struct s_140f2ad50_54 *)v193->f0x10_64;
                            }
                        }
                    }
                    *(uint32_u *)&local_158[32] = v127;
                    *(float_u *)&local_158[36] = as_f32((uint32_t)v66) * v134->f0x30c_f32 * v134->f0x36c_f32;
                    if (a1->f0x1da_8 == 1) {
                        v195 = *(float_u *)(*(uint64_u *)&local_178[24] + 128) * v134->f0x2b4_f32;
                    } else {
                        v195 = 1.0f;
                    }
                    v196 = *(ptr_u *)&local_1a8[24];
                    *(float_u *)&local_158[40] = as_f32((uint32_t)v76) * v195;
                    *(uint32_u *)&local_158[44] = v148;
                    *(uint64_u *)&local_158[48] = v169;
                    *(uint32_u *)&local_158[56] = a1->f0x1d0_32;
                    v197 = *(uint32_u *)v196;
                    v198 = v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), *(uint128_u *)((void *)v134 + 1040));
                    if (a1->f0x1d8_8 != 0) {
                        v198 = v_fadd32x4(v198, *(uint128_u *)local_158);
                    }
                    *(uint128_t *)&local_158[16] = v198;
                    *(uint32_u *)&local_158[64] = v190;
                    v199 = a1->f0x1c8_64;
                    *(uint128_t *)&local_158[80] = v_shuffle32x4(v199, v199, 0, 1, 4, 4);
                }
            }
        }
    }
    v3 = (struct s_140f2ad50_56 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 512))(*(uint64_u *)&g_14a92da40, a1->f0x1dc_32);
    *(uint32_u *)&local_158[60] = (uint32_t)(uint64_t)v3;
    if (a1->f0x1d9_8 == 1) {
        v3 = *(ptr_u *)&local_1a8[24];
        v200 = v3->f0x4_f32;
        if (v200 > 0.0f) {
            v201 = *(uint16_u *)(local_1c8 + 3156);
            *(uint16_u *)&local_158[68] = v201;
            *(float_u *)&local_158[72] = v200;
            v3 = (struct s_140f2ad50_56 *)(uint64_t)v201;
        }
    }
    v202 = *(float_u *)&local_158[40];
    if (v202 > 0.0f) {
        v203 = v_shuffle32x4((uint128_t)as_u32(v202), (uint128_t)as_u32(v202), 0, 0, 0, 0);
        v204 = v_shuffle32x4(v203, *(uint128_u *)local_158, 4, 5, 6, 3);
        v205 = *(ptr_u *)(*(uint64_u *)&local_1a8[40] + 8);
        v206 = v_fsub32x4(v204, v203);
        v207 = v205 + 576;
        *(uint128_t *)v207 = v_fmin_x86_32x4(v206, *(uint128_u *)v207);
        v208 = v205 + 592;
        *(uint128_t *)v208 = v_fmax_x86_32x4(v_fadd32x4(v203, v204), *(uint128_u *)v208);
        v3 = (struct s_140f2ad50_56 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 424))(*(uint64_u *)&g_14a92da40, local_158, v206);
    }
    return (uint64_t)v3;
}
