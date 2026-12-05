#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2ad50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140058310.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1404e1bc0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"

void sub_140f2ad50(struct class_146306770 *a1, struct s_140f2ad50_1 *a2, struct s_140f2ad50_2 *a3, uint64_t a4)
{
    float v1, v31, v69, v95, v186, v191, v192;
    uint128_t v2, v9, v19, v21, v22, v23, v25, v26, v30, v38, v43, v46, v47, v48, v50, v54, v60, v61,
        v62, v63, v64, v70, v71, v72, v73, v83, v85, v86, v87, v90, v94, v100, v104, v106, v107, v108,
        v110, v114, v119, v122, v124, v129, v131, v132, v133, v135, v136, v140, v149, v151, v152, v153,
        v155, v156, v160, v169, v171, v172, v173, v175, v176, v180, v188, v189, v190, v193, v194, v196;
    uint64_t v3, v5, v6, v7, v27, v32, v36, v39, v51, v59, v88, v91, v111, v137, v157, v161, v177;
    struct s_140f2ad50_32 *v4;
    uint8_t v8;
    uint32_t v10, v11, v12, v13, v14, v24, v33, v34, v44, v49, v55, v56, v65, v66, v67, v68, v75, v76,
        v77, v78, v79, v89, v96, v97, v109, v115, v116, v120, v121, v123, v134, v141, v142, v143, v154,
        v162, v163, v174, v181, v182, v183;
    struct s_144e36e50_0 *v15;
    struct s_140f2ad50_33 *v16;
    uint16_t v17, v41, v81, v102, v126, v147, v167;
    void *v18, *v28, *v29, *v42, *v52, *v53, *v82, *v92, *v93, *v103, *v112, *v113, *v127, *v138, *v139,
        *v148, *v158, *v159, *v168, *v178, *v179, *v187, *v195, *v197, *v198;
    struct s_140f2ad50_34 *v20;
    struct s_140f2ad50_35 *v35;
    struct s_144e4be50_0 *v37;
    struct s_140f2ad50_36 *v40;
    struct s_140f2ad50_37 *v45;
    struct s_140f2ad50_38 *v57;
    struct s_144e4be50_0 *v58;
    struct s_144e36e50_0 *v74;
    struct s_140f2ad50_39 *v80;
    struct s_140f2ad50_40 *v84;
    struct s_140f2ad50_41 *v98;
    struct s_144e4be50_0 *v99;
    struct s_140f2ad50_42 *v101;
    struct s_140f2ad50_43 *v105;
    struct s_140f2ad50_44 *v117;
    struct s_144e4be50_0 *v118;
    struct s_140f2ad50_45 *v125;
    struct s_140f2ad50_47 *v128;
    struct s_140f2ad50_46 *v130;
    struct s_140f2ad50_48 *v144;
    struct s_144e4be50_0 *v145;
    struct s_140f2ad50_49 *v146;
    struct s_140f2ad50_50 *v150;
    struct s_140f2ad50_51 *v164;
    struct s_144e4be50_0 *v165;
    struct s_140f2ad50_52 *v166;
    struct s_140f2ad50_53 *v170;
    struct s_140f2ad50_54 *v184;
    struct s_144e4be50_0 *v185;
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
    v3 = a2->f0x0_64;
    v4 = (struct s_140f2ad50_32 *)a2->f0x8_64;
    *(ptr_u *)&local_1a8[40] = a2;
    if (v1 > 1.0f && (int8_t)a3->f0x8a_8 > -1) {
        return;
    }
    local_1c8 = v3;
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
    *(ptr_u *)&local_1a8[32] = v15;
    v16 = (struct s_140f2ad50_33 *)sub_144e36e50(v15);
    v17 = a1->f0x98_16;
    if (v17 == 0) {
        v18 = (void *)a1->f0xa8_64;
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v19 = *(uint128_t *)v18;
        }
    } else {
        v20 = (struct s_140f2ad50_34 *)a1->f0x90_64;
        v19 = *(uint128_t *)((void *)v20 + ((uint64_t)(uint32_t)((uint64_t)v17 + 0xffffffff) << 5) + 16);
        if (v17 != 1) {
            v21 = v20->f0x20_32;
            v22 = *(uint128_t *)&v20->f0x20_32;
            v23 = *(uint128_t *)((void *)v20 + 48);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = *(uint128_t *)v20;
                v25 = v22;
                v26 = v23;
                v23 = *(uint128_t *)((void *)v20 + 16);
            } else {
                v27 = (uint64_t)v17 - 1;
                v28 = (void *)v20 + 80;
                for (;;) {
                    if (v27 == 1) goto L_b10;
                    v29 = v28 - 16;
                    v30 = *(uint32_u *)v29;
                    v25 = *(uint128_t *)v29;
                    v26 = *(uint128_t *)v28;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v27 = v27 - 1;
                        v28 = v28 + 32;
                        v22 = v25;
                        v23 = v26;
                    } else {
                        v24 = v22;
                        break;
                    }
                }
            }
            v19 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0))), v_fsub32x4(v26, v23), v23);
        }
    }
L_b10:
    v31 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v14 >> 9) ^ (v14 >> 25)) | 0x3f800000)));
    v32 = *(uint64_u *)&local_1a8[16] + 128;
    local_1d0 = v32;
    if (v16 != NULL) {
        v33 = v16->f0x28_32;
        if (v33 != 0) {
            v34 = a1->f0xb0_32;
            v35 = *(ptr_u *)(v16->f0x20_64 + ((uint64_t)(v34 % v33) << 3));
            v36 = local_1c8 + 944;
            while (v35 != NULL) {
                if (v34 != v35->f0x0_32) goto continue_140f2b032;
                v37 = (struct s_144e4be50_0 *)v35->f0x8_64;
                if (v37 == NULL) break;
                *(uint128_t *)local_1a8 = v9;
                local_1b8 = v19;
                sub_144e4be50(v37, local_178, &local_1b8, local_1a8, v32, v36);
                goto L_b17;
            continue_140f2b032:
                v35 = (struct s_140f2ad50_35 *)v35->f0x10_64;
            }
        }
    }
    *(uint128_t *)local_178 = v19;
L_b17:
    v38 = (uint128_t)as_u32(1.0f - v31);
    v39 = *(uint64_u *)*(uint64_u *)&local_1a8[40] + 944;
    v40 = (struct s_140f2ad50_36 *)sub_144e36e50(*(uint64_u *)&local_1a8[32]);
    v41 = a1->f0xd8_16;
    if (v41 == 0) {
        v42 = (void *)a1->f0xe8_64;
        if (v42 == NULL) {
            v43 = 0;
            v44 = 0x3f800000;
        } else {
            v43 = *(uint128_t *)v42;
            v44 = 0x3f800000;
        }
    } else {
        v45 = (struct s_140f2ad50_37 *)a1->f0xd0_64;
        v43 = *(uint128_t *)((void *)v45 + ((uint64_t)(uint32_t)((uint64_t)v41 + 0xffffffff) << 5) + 16);
        if (v41 != 1) {
            v46 = v45->f0x20_32;
            v47 = *(uint128_t *)&v45->f0x20_32;
            v48 = *(uint128_t *)((void *)v45 + 48);
            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = *(uint128_t *)v45;
                v50 = v48;
                v48 = *(uint128_t *)((void *)v45 + 16);
            } else {
                v51 = (uint64_t)v41 - 1;
                v52 = (void *)v45 + 80;
                v49 = v47;
                for (;;) {
                    if (v51 == 1) {
                        v44 = 0x3f800000;
                        goto L_b27;
                    }
                    v53 = v52 - 16;
                    v54 = *(uint32_u *)v53;
                    v47 = *(uint128_t *)v53;
                    v50 = *(uint128_t *)v52;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v51 = v51 - 1;
                        v52 = v52 + 32;
                        v49 = v47;
                        v48 = v50;
                    } else {
                        break;
                    }
                }
            }
            v43 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0))), v_fsub32x4(v50, v48), v48);
            v44 = 0x3f800000;
            goto L_b27;
        }
        v44 = 0x3f800000;
    }
L_b27:
    if (v40 != NULL) {
        v55 = v40->f0x28_32;
        if (v55 != 0) {
            v56 = a1->f0xf0_32;
            v57 = *(ptr_u *)(v40->f0x20_64 + ((uint64_t)(v56 % v55) << 3));
            for (; v57 != NULL; v57 = v57->f0x10_64) {
                if (v56 != v57->f0x0_32) continue;
                v58 = (struct s_144e4be50_0 *)v57->f0x8_64;
                if (v58 == NULL) break;
                v59 = local_1d0;
                *(uint128_t *)local_1a8 = v9;
                local_1b8 = v43;
                sub_144e4be50(v58, &local_d8, &local_1b8, local_1a8, v59, v39);
                v44 = 0x3f800000;
                v43 = local_d8;
                goto L_b38;
            }
        }
    }
    local_d8 = v43;
L_b38:
    v60 = *(uint32_u *)local_178;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = (uint128_t)as_u32(*(float_u *)&local_178[4] - as_f32((uint32_t)v61));
    v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_select32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)), v61);
    if ((v_fcmp_une32x4(v63, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v64 = -(uint32_t)v8;
        v65 = (uint32_t)((v7 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v66 = v65 * 0x19660d + v5 + 0x3c6ef35f;
        v67 = v66 * 0x19660d + v65;
        v68 = ((v67 >> 16) ^ v67) * 0x19660d + ((v66 >> 16) ^ v66);
        v69 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v68 >> 9) ^ (v68 >> 25)) | v44)));
        v70 = (uint128_t)as_u32(1.0f - v69);
        v71 = (uint32_t)v43;
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v72), v72);
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v73, 0)) != 0) {
            v74 = *(ptr_u *)&local_1a8[32];
            v75 = (uint32_t)((v6 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v76 = v75 * 0x19660d + v5 + 0x3c6ef35f;
            v77 = v76 * 0x19660d + v75;
            v78 = -local_1bc;
            v79 = ((v77 >> 16) ^ v77) * 0x19660d + ((v76 >> 16) ^ v76);
            v80 = (struct s_140f2ad50_39 *)sub_144e36e50(v74);
            v81 = a1->f0x18_16;
            if (v81 == 0) {
                v82 = (void *)a1->f0x28_64;
                if (v82 == NULL) {
                    v83 = 0;
                } else {
                    v83 = *(uint128_t *)v82;
                }
            } else {
                v84 = (struct s_140f2ad50_40 *)a1->f0x10_64;
                v83 = *(uint128_t *)((void *)v84 + ((uint64_t)(uint32_t)((uint64_t)v81 + 0xffffffff) << 5) + 16);
                if (v81 != 1) {
                    v85 = v84->f0x20_32;
                    v86 = *(uint128_t *)&v84->f0x20_32;
                    v87 = *(uint128_t *)((void *)v84 + 48);
                    v88 = local_1d0;
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v85, v85, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v89 = *(uint128_t *)v84;
                        v90 = v87;
                        v87 = *(uint128_t *)((void *)v84 + 16);
                    } else {
                        v91 = (uint64_t)v81 - 1;
                        v92 = (void *)v84 + 80;
                        v89 = v86;
                        for (;;) {
                            if (v91 == 1) goto L_b50;
                            v93 = v92 - 16;
                            v94 = *(uint32_u *)v93;
                            v86 = *(uint128_t *)v93;
                            v90 = *(uint128_t *)v92;
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v94, v94, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v91 = v91 - 1;
                                v92 = v92 + 32;
                                v89 = v86;
                                v87 = v90;
                            } else {
                                break;
                            }
                        }
                    }
                    v83 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0))), v_fsub32x4(v90, v87), v87);
                    goto L_b50;
                }
            }
            v88 = local_1d0;
        L_b50:
            v95 = as_f32((uint32_t)v_fadd32x4(0xbf800000, (uint128_t)(((v79 >> 9) ^ (v79 >> 25)) | v44)));
            if (v80 != NULL) {
                v96 = v80->f0x28_32;
                if (v96 != 0) {
                    v97 = a1->f0x30_32;
                    v98 = *(ptr_u *)(v80->f0x20_64 + ((uint64_t)(v97 % v96) << 3));
                    for (; v98 != NULL; v98 = v98->f0x10_64) {
                        if (v97 != v98->f0x0_32) continue;
                        v99 = (struct s_144e4be50_0 *)v98->f0x8_64;
                        if (v99 == NULL) break;
                        *(uint128_t *)local_1a8 = v9;
                        local_1b8 = v83;
                        sub_144e4be50(v99, &local_e8, &local_1b8, local_1a8, v88, v39);
                        goto L_b59;
                    }
                }
            }
            local_e8 = v83;
        L_b59:
            v100 = (uint128_t)as_u32(1.0f - v95);
            v101 = (struct s_140f2ad50_42 *)sub_144e36e50(v74);
            v102 = a1->f0x58_16;
            if (v102 == 0) {
                v103 = (void *)a1->f0x68_64;
                if (v103 == NULL) {
                    v104 = 0;
                } else {
                    v104 = *(uint128_t *)v103;
                }
            } else {
                v105 = (struct s_140f2ad50_43 *)a1->f0x50_64;
                v104 = *(uint128_t *)((void *)v105 + ((uint64_t)(uint32_t)((uint64_t)v102 + 0xffffffff) << 5) + 16);
                if (v102 != 1) {
                    v106 = v105->f0x20_32;
                    v107 = *(uint128_t *)&v105->f0x20_32;
                    v108 = *(uint128_t *)((void *)v105 + 48);
                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v106, v106, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v109 = *(uint128_t *)v105;
                        v110 = v108;
                        v108 = *(uint128_t *)((void *)v105 + 16);
                    } else {
                        v111 = (uint64_t)v102 - 1;
                        v112 = (void *)v105 + 80;
                        v109 = v107;
                        for (;;) {
                            if (v111 == 1) goto L_b68;
                            v113 = v112 - 16;
                            v114 = *(uint32_u *)v113;
                            v107 = *(uint128_t *)v113;
                            v110 = *(uint128_t *)v112;
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v114, v114, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v111 = v111 - 1;
                                v112 = v112 + 32;
                                v109 = v107;
                                v108 = v110;
                            } else {
                                break;
                            }
                        }
                    }
                    v104 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v109, (uint128_t)v109, 0, 0, 0, 0))), v_fsub32x4(v110, v108), v108);
                }
            }
        L_b68:
            if (v101 != NULL) {
                v115 = v101->f0x28_32;
                if (v115 != 0) {
                    v116 = a1->f0x70_32;
                    v117 = *(ptr_u *)(v101->f0x20_64 + ((uint64_t)(v116 % v115) << 3));
                    for (; v117 != NULL; v117 = v117->f0x10_64) {
                        if (v116 != v117->f0x0_32) continue;
                        v118 = (struct s_144e4be50_0 *)v117->f0x8_64;
                        if (v118 == NULL) break;
                        *(uint128_t *)local_1a8 = v9;
                        local_1b8 = v104;
                        sub_144e4be50(v118, &local_c8, &local_1b8, local_1a8, v88, v39);
                        v104 = local_c8;
                        break;
                    }
                }
            }
            v119 = local_e8;
            v120 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmuladd32x4(v_fsub32x4(v104, v119), v_select32x4(v_shuffle32x4((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0)), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            if (a1->f0x1d9_8 != 1) {
                v121 = v120;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   *(uint64_u *)&local_1a8[16],   &v122);
                v123 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v122, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v121 = (((((v123 >> 24) * (v120 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v123 >> 16) & 0xff) * ((v120 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v123 & 0xff) * (v120 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v123 >> 8) & 0xff) * ((v120 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
            }
            v124 = v_sitof32x4(v_zext8to32x4(v121));
            if ((v_fcmp_une32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if (as_f32((uint32_t)v73) > 0.0f) {
                    v125 = (struct s_140f2ad50_45 *)sub_144e36e50(v74);
                    v126 = a1->f0x118_16;
                    if (v126 == 0) {
                        v127 = (void *)a1->f0x128_64;
                        v128 = (struct s_140f2ad50_47 *)local_1c8;
                        if (v127 == NULL) {
                            v129 = 0;
                        } else {
                            v129 = *(uint128_t *)v127;
                        }
                    } else {
                        v130 = (struct s_140f2ad50_46 *)a1->f0x110_64;
                        v128 = (struct s_140f2ad50_47 *)local_1c8;
                        v129 = *(uint128_t *)((void *)v130 + ((uint64_t)(uint32_t)((uint64_t)v126 + 0xffffffff) << 5) + 16);
                        if (v126 != 1) {
                            v131 = v130->f0x20_32;
                            v132 = *(uint128_t *)&v130->f0x20_32;
                            v133 = *(uint128_t *)((void *)v130 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v131, v131, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v134 = *(uint128_t *)v130;
                                v135 = v132;
                                v136 = v133;
                                v133 = *(uint128_t *)((void *)v130 + 16);
                            } else {
                                v137 = (uint64_t)v126 - 1;
                                v138 = (void *)v130 + 80;
                                for (;;) {
                                    if (v137 == 1) goto L_b89;
                                    v139 = v138 - 16;
                                    v140 = *(uint32_u *)v139;
                                    v135 = *(uint128_t *)v139;
                                    v136 = *(uint128_t *)v138;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v140, v140, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v137 = v137 - 1;
                                        v138 = v138 + 32;
                                        v132 = v135;
                                        v133 = v136;
                                    } else {
                                        v134 = v132;
                                        break;
                                    }
                                }
                            }
                            v129 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v134, (uint128_t)v134, 0, 0, 0, 0))), v_fsub32x4(v136, v133), v133);
                        }
                    }
                L_b89:
                    if (v125 == NULL) {
                        v141 = v129;
                    } else {
                        v142 = v125->f0x28_32;
                        if (v142 == 0) {
                            v141 = v129;
                        } else {
                            v143 = a1->f0x130_32;
                            v144 = *(ptr_u *)(v125->f0x20_64 + ((uint64_t)(v143 % v142) << 3));
                            for (;;) {
                                if (v144 == NULL) {
                                    v141 = v129;
                                    break;
                                }
                                if (v143 != v144->f0x0_32) goto continue_140f2b843;
                                v145 = (struct s_144e4be50_0 *)v144->f0x8_64;
                                if (v145 == NULL) {
                                    v141 = v129;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v129;
                                sub_144e4be50(v145, &local_f8, &local_1b8, local_1a8, v88, v39);
                                v141 = local_f8;
                                break;
                            continue_140f2b843:
                                v144 = (struct s_140f2ad50_48 *)v144->f0x10_64;
                            }
                        }
                    }
                    v146 = (struct s_140f2ad50_49 *)sub_144e36e50(v74);
                    v147 = a1->f0x158_16;
                    if (v147 == 0) {
                        v148 = (void *)a1->f0x168_64;
                        if (v148 == NULL) {
                            v149 = 0;
                        } else {
                            v149 = *(uint128_t *)v148;
                        }
                    } else {
                        v150 = (struct s_140f2ad50_50 *)a1->f0x150_64;
                        v149 = *(uint128_t *)((void *)v150 + ((uint64_t)(uint32_t)((uint64_t)v147 + 0xffffffff) << 5) + 16);
                        if (v147 != 1) {
                            v151 = v150->f0x20_32;
                            v152 = *(uint128_t *)&v150->f0x20_32;
                            v153 = *(uint128_t *)((void *)v150 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v151, v151, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v154 = *(uint128_t *)v150;
                                v155 = v152;
                                v156 = v153;
                                v153 = *(uint128_t *)((void *)v150 + 16);
                            } else {
                                v157 = (uint64_t)v147 - 1;
                                v158 = (void *)v150 + 80;
                                for (;;) {
                                    if (v157 == 1) goto L_b106;
                                    v159 = v158 - 16;
                                    v160 = *(uint32_u *)v159;
                                    v155 = *(uint128_t *)v159;
                                    v156 = *(uint128_t *)v158;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v160, v160, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v157 = v157 - 1;
                                        v158 = v158 + 32;
                                        v152 = v155;
                                        v153 = v156;
                                    } else {
                                        v154 = v152;
                                        break;
                                    }
                                }
                            }
                            v149 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v154, (uint128_t)v154, 0, 0, 0, 0))), v_fsub32x4(v156, v153), v153);
                        }
                    }
                L_b106:
                    if (v146 == NULL) {
                        v161 = v149;
                    } else {
                        v162 = v146->f0x28_32;
                        if (v162 == 0) {
                            v161 = v149;
                        } else {
                            v163 = a1->f0x170_32;
                            v164 = *(ptr_u *)(v146->f0x20_64 + ((uint64_t)(v163 % v162) << 3));
                            for (;;) {
                                if (v164 == NULL) {
                                    v161 = v149;
                                    break;
                                }
                                if (v163 != v164->f0x0_32) goto continue_140f2b96d;
                                v165 = (struct s_144e4be50_0 *)v164->f0x8_64;
                                if (v165 == NULL) {
                                    v161 = v149;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v149;
                                sub_144e4be50(v165, &local_f8, &local_1b8, local_1a8, v88, v39);
                                v161 = local_f8;
                                break;
                            continue_140f2b96d:
                                v164 = (struct s_140f2ad50_51 *)v164->f0x10_64;
                            }
                        }
                    }
                    v166 = (struct s_140f2ad50_52 *)sub_144e36e50(v74);
                    v167 = a1->f0x198_16;
                    if (v167 == 0) {
                        v168 = (void *)a1->f0x1a8_64;
                        if (v168 == NULL) {
                            v169 = 0;
                        } else {
                            v169 = *(uint128_t *)v168;
                        }
                    } else {
                        v170 = (struct s_140f2ad50_53 *)a1->f0x190_64;
                        v169 = *(uint128_t *)((void *)v170 + ((uint64_t)((uint32_t)v167 - 1) << 5) + 16);
                        if (v167 != 1) {
                            v171 = v170->f0x20_32;
                            v172 = *(uint128_t *)&v170->f0x20_32;
                            v173 = *(uint128_t *)((void *)v170 + 48);
                            if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v171, v171, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v174 = *(uint128_t *)v170;
                                v175 = v172;
                                v176 = v173;
                                v173 = *(uint128_t *)((void *)v170 + 16);
                            } else {
                                v177 = (uint64_t)v167 - 1;
                                v178 = (void *)v170 + 80;
                                for (;;) {
                                    if (v177 == 1) goto L_b123;
                                    v179 = v178 - 16;
                                    v180 = *(uint32_u *)v179;
                                    v175 = *(uint128_t *)v179;
                                    v176 = *(uint128_t *)v178;
                                    if ((v_fcmp_uge32x4(v9, v_shuffle32x4(v180, v180, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v177 = v177 - 1;
                                        v178 = v178 + 32;
                                        v172 = v175;
                                        v173 = v176;
                                    } else {
                                        v174 = v172;
                                        break;
                                    }
                                }
                            }
                            v169 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fsub32x4(v9, v_shuffle32x4((uint128_t)v174, (uint128_t)v174, 0, 0, 0, 0))), v_fsub32x4(v176, v173), v173);
                        }
                    }
                L_b123:
                    if (v166 == NULL) {
                        v181 = v169;
                    } else {
                        v182 = v166->f0x28_32;
                        if (v182 == 0) {
                            v181 = v169;
                        } else {
                            v183 = a1->f0x1b0_32;
                            v184 = *(ptr_u *)(v166->f0x20_64 + ((uint64_t)(v183 % v182) << 3));
                            for (;;) {
                                if (v184 == NULL) {
                                    v181 = v169;
                                    break;
                                }
                                if (v183 != v184->f0x0_32) goto continue_140f2ba94;
                                v185 = (struct s_144e4be50_0 *)v184->f0x8_64;
                                if (v185 == NULL) {
                                    v181 = v169;
                                    break;
                                }
                                *(uint128_t *)local_1a8 = v9;
                                local_1b8 = v169;
                                sub_144e4be50(v185, &local_f8, &local_1b8, local_1a8, v88, v39);
                                v181 = local_f8;
                                break;
                            continue_140f2ba94:
                                v184 = (struct s_140f2ad50_54 *)v184->f0x10_64;
                            }
                        }
                    }
                    *(uint32_u *)&local_158[32] = v121;
                    *(float_u *)&local_158[36] = as_f32((uint32_t)v63) * v128->f0x30c_f32 * v128->f0x36c_f32;
                    if (a1->f0x1da_8 == 1) {
                        v186 = *(float_u *)(*(uint64_u *)&local_178[24] + 128) * v128->f0x2b4_f32;
                    } else {
                        v186 = 1.0f;
                    }
                    v187 = *(ptr_u *)&local_1a8[24];
                    *(float_u *)&local_158[40] = as_f32((uint32_t)v73) * v186;
                    *(uint32_u *)&local_158[44] = v141;
                    *(uint64_u *)&local_158[48] = v161;
                    *(uint32_u *)&local_158[56] = a1->f0x1d0_32;
                    v188 = *(uint32_u *)v187;
                    v189 = v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), *(uint128_u *)((void *)v128 + 1040));
                    if (a1->f0x1d8_8 != 0) {
                        v189 = v_fadd32x4(v189, *(uint128_u *)local_158);
                    }
                    *(uint128_t *)&local_158[16] = v189;
                    *(uint32_u *)&local_158[64] = v181;
                    v190 = a1->f0x1c8_64;
                    *(uint128_t *)&local_158[80] = v_shuffle32x4(v190, v190, 0, 1, 4, 4);
                }
            }
        }
    }
    *(uint32_u *)&local_158[60] = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 512))(*(uint64_u *)&g_14a92da40, a1->f0x1dc_32);
    if (a1->f0x1d9_8 == 1) {
        v191 = *(float_u *)(*(uint64_u *)&local_1a8[24] + 4);
        if (v191 > 0.0f) {
            *(uint16_u *)&local_158[68] = *(uint16_u *)(local_1c8 + 3156);
            *(float_u *)&local_158[72] = v191;
        }
    }
    v192 = *(float_u *)&local_158[40];
    if (v192 > 0.0f) {
        v193 = v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0);
        v194 = v_shuffle32x4(v193, *(uint128_u *)local_158, 4, 5, 6, 3);
        v195 = *(ptr_u *)(*(uint64_u *)&local_1a8[40] + 8);
        v196 = v_fsub32x4(v194, v193);
        v197 = v195 + 576;
        *(uint128_t *)v197 = v_fmin_x86_32x4(v196, *(uint128_u *)v197);
        v198 = v195 + 592;
        *(uint128_t *)v198 = v_fmax_x86_32x4(v_fadd32x4(v193, v194), *(uint128_u *)v198);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 424))(*(uint64_u *)&g_14a92da40, local_158, v196);
    }
    return;
}
