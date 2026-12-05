#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c1f180.h"
#include "unsorted/14503ae80.h"

void sub_140c1f180(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint128_t xmm4;
    uint64_t r11;
    uint128_t xmm12;
    uint64_t v1, v2, v6, v8, v27, v39, v58, v70, v71, v82, v83, v85, v99, v106, v108, v109, v132, v133,
        v155;
    void *v3, *v5, *v12, *v13, *v15, *v17, *v21, *v24, *v32, *v33, *v35, *v37, *v41, *v43, *v44, *v47,
        *v48, *v52, *v59, *v61, *v62, *v66, *v68, *v72, *v74, *v78, *v84, *v86, *v88, *v89, *v96, *v101,
        *v104, *v110, *v111, *v113, *v114, *v118, *v120, *v123, *v126, *v129, *v134, *v136, *v137, *v141,
        *v143, *v148, *v151, *v156, *v158, *v159, *v164, *v166, *v167, *v169, *v171, *v172, *v174, *v176,
        *v177, *v178, *v181, *v186, *v188, *v190, *v195, *v199, *v204, *v205, *v207, *v208, *v209, *v212,
        *v215, *v216, *v218, *v220;
    int64_t v4, v7, v10, v11, v19, v23, v26, v28, v29, v30, v31, v45;
    uint16_t v9, v20, v25, v40, v46, v51, v60, v67, v73, v77, v87, v94, v98, v100, v112, v119, v124, v125,
        v135, v142, v146, v147, v157, v163, v180, v185, v187, v196, v197, v198, v200, v201, v202, v203,
        v206, v217;
    float v14, v16, v34, v36, v50, v53, v55, v57, v63, v64, v65, v76, v79, v81, v90, v91, v93, v103, v105,
        v107, v115, v116, v117, v128, v130, v131, v138, v139, v140, v150, v152, v153, v154, v160, v161,
        v162, v168, v170, v173, v175, v179, v182, v183, v184, v189, v191, v193, v194, v211, v213, v214;
    uint128_t v18, v22, v38, v42, v69, v97, v122, v145, v165, v219;
    uint8_t v49, v54, v56, v75, v95, v102, v121, v127, v144, v149, v192, v210;
    int32_t v80, v92;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 < 65) {
        v2 = (uint64_t)a2;
    } else {
        v3 = a2;
        for (;;) {
            v4 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = *(ptr_u *)&g_147c17738;
                v6 = (v1 >> 1) - 1;
                v7 = v6 >> 1;
                for (;;) {
                    v8 = v4 - 1;
                    v9 = *(uint16_u *)(a1 + (v4 << 1) - 2);
                    if (v4 > v7) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = a1 + (v11 << 2);
                            v13 = v5 + (uint64_t)*(uint16_u *)(v12 + 4) * 240;
                            if ((*(uint8_t *)(v13 + 234) & 0x40) == 0) {
                                v14 = 1.0f;
                            } else {
                                v14 = 0.5f;
                            }
                            v15 = v5 + (uint64_t)*(uint16_u *)(v12 + 2) * 240;
                            if ((*(uint8_t *)(v15 + 234) & 0x40) == 0) {
                                v16 = 1.0f;
                            } else {
                                v16 = 0.5f;
                            }
                            if ((float)(int32_t)(uint32_t)*(uint8_t *)(v13 + 230) * *(float_u *)(v13 + 92) * v14 > (float)(int32_t)(uint32_t)*(uint8_t *)(v15 + 230) * v16 * *(float_u *)(v15 + 92)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v11 << 1)) = *(uint16_u *)(a1 + (v10 << 1));
                            v11 = v10;
                        } while (v11 < v7);
                    }
                    if (((uint8_t)v1 & 2) == 0 && v10 == v7) {
                        *(uint16_u *)(a1 + (v6 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                        v10 = v6;
                    }
                    if (v10 >= v4) {
                        v17 = v5 + (uint64_t)v9 * 240;
                        v18 = insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v17 + 230) * *(float_u *)(v17 + 92)), 0, 32);
                        for (;;) {
                            v19 = v10 - 1;
                            v20 = *(uint16_u *)(a1 + ((uint64_t)v19 & 0xfffffffffffffffe));
                            v21 = v5 + (uint64_t)v20 * 240;
                            v22 = v_fmul32x4(v_shuffle32x4(insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v21 + 230) * *(float_u *)(v21 + 92)), 0, 32), v18, 0, 4, 2, 3), v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)(v21 + 234), *(uint8_t *)(v17 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            if (!(as_f32((uint32_t)v22) > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)))) break;
                            v23 = v19 >> 1;
                            *(uint16_u *)(a1 + (v10 << 1)) = v20;
                            if (v23 < v4) {
                                v10 = v23;
                                break;
                            }
                            v10 = v23;
                        }
                    }
                    *(uint16_u *)(a1 + (v10 << 1)) = v9;
                    if (v4 > 1) {
                        v4 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                v24 = *(ptr_u *)&g_147c17738;
                for (;;) {
                    a2 = a2 - 2;
                    v25 = *(uint16_u *)a2;
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v26 = (uint64_t)a2 - (uint64_t)a1;
                    v27 = v26 >> 1;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = a1 + (v31 << 2);
                            v33 = v24 + (uint64_t)*(uint16_u *)(v32 + 4) * 240;
                            if ((*(uint8_t *)(v33 + 234) & 0x40) == 0) {
                                v34 = 1.0f;
                            } else {
                                v34 = 0.5f;
                            }
                            v35 = v24 + (uint64_t)*(uint16_u *)(v32 + 2) * 240;
                            if ((*(uint8_t *)(v35 + 234) & 0x40) == 0) {
                                v36 = 1.0f;
                            } else {
                                v36 = 0.5f;
                            }
                            if ((float)(int32_t)(uint32_t)*(uint8_t *)(v33 + 230) * *(float_u *)(v33 + 92) * v34 > (float)(int32_t)(uint32_t)*(uint8_t *)(v35 + 230) * v36 * *(float_u *)(v35 + 92)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            *(uint16_u *)(a1 + (v31 << 1)) = *(uint16_u *)(a1 + (v30 << 1));
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 2) == 0 && v30 == v29) {
                        *(uint16_u *)(a1 + (v29 << 1)) = *(uint16_u *)(a1 + (v27 << 1) - 2);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b180;
                    v37 = v24 + (uint64_t)v25 * 240;
                    v38 = insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v37 + 230) * *(float_u *)(v37 + 92)), 0, 32);
                    for (;;) {
                        v39 = v30 - 1;
                        v40 = *(uint16_u *)(a1 + (v39 & 0xfffffffffffffffe));
                        v41 = v24 + (uint64_t)v40 * 240;
                        v42 = v_fmul32x4(v_shuffle32x4(insert128(xmm12, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v41 + 230) * *(float_u *)(v41 + 92)), 0, 32), v38, 0, 4, 2, 3), v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)(v41 + 234), *(uint8_t *)(v37 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        if (!(as_f32((uint32_t)v42) > as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)))) break;
                        *(uint16_u *)(a1 + (v30 << 1)) = v40;
                        if (v39 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39 >> 1;
                    }
                continue_b180:
                    *(uint16_u *)(a1 + (v30 << 1)) = v25;
                    if (v26 <= 2) {
                        return;
                    }
                }
            }
            v43 = a2 - 2;
            v44 = a1 + (v4 << 1);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 1;
            if (v45 < 41) {
                v46 = *(uint16_u *)v44;
                v47 = *(ptr_u *)&g_147c17738;
                v48 = v47 + (uint64_t)v46 * 240;
                v49 = *(uint8_t *)(v48 + 234) & 0x40;
                if (v49 == 0) {
                    v50 = 1.0f;
                } else {
                    v50 = 0.5f;
                }
                v51 = *(uint16_u *)a1;
                v52 = v47 + (uint64_t)v51 * 240;
                if ((*(uint8_t *)(v52 + 234) & 0x40) == 0) {
                    v53 = 1.0f;
                } else {
                    v53 = 0.5f;
                }
                v54 = *(uint8_t *)(v48 + 230);
                v55 = (float)(int32_t)(uint32_t)v54 * *(float_u *)(v48 + 92);
                if (!(v55 * v50 > v53 * (float)(int32_t)(uint32_t)*(uint8_t *)(v52 + 230) * *(float_u *)(v52 + 92))) {
                    v56 = v49;
                    v57 = v55;
                    v58 = v46;
                } else {
                    *(uint16_u *)v44 = v51;
                    *(uint16_u *)a1 = v46;
                    v58 = *(uint16_u *)v44;
                    v59 = v47 + v58 * 240;
                    v56 = *(uint8_t *)(v59 + 234) & 0x40;
                    v57 = (float)(int32_t)(uint32_t)*(uint8_t *)(v59 + 230) * *(float_u *)(v59 + 92);
                }
                v60 = *(uint16_u *)v43;
                v61 = v47 + (uint64_t)v60 * 240;
                v62 = v61 + 234;
                if ((*(uint8_t *)v62 & 0x40) == 0) {
                    v63 = 1.0f;
                } else {
                    v63 = 0.5f;
                }
                if (v56 == 0) {
                    v64 = 1.0f;
                } else {
                    v64 = 0.5f;
                }
                v65 = (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 230) * *(float_u *)(v61 + 92);
                if (!(v65 * v63 > v57 * v64)) {
                    v66 = v44;
                    rbp = v54;
                } else {
                    *(uint16_u *)v43 = v58;
                    *(uint16_u *)v44 = v60;
                    v67 = *(uint16_u *)a1;
                    v68 = v47 + (uint64_t)v67 * 240;
                    v69 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v62, *(uint8_t *)(v68 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v65), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v68 + 230) * *(float_u *)(v68 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v69) > as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 3, 3)))) {
                        v66 = v44;
                        rbp = v54;
                    } else {
                        *(uint16_u *)v44 = v67;
                        *(uint16_u *)a1 = v60;
                        v66 = v44;
                        rbp = v54;
                    }
                }
            } else {
                v47 = *(ptr_u *)&g_147c17738;
                v70 = (uint64_t)(v45 + 1) >> 3;
                v71 = v70 << 1;
                v72 = a1 + v71;
                v73 = *(uint16_u *)v72;
                v74 = v47 + (uint64_t)v73 * 240;
                v75 = *(uint8_t *)(v74 + 234) & 0x40;
                if (v75 == 0) {
                    v76 = 1.0f;
                } else {
                    v76 = 0.5f;
                }
                v77 = *(uint16_u *)a1;
                v78 = v47 + (uint64_t)v77 * 240;
                if ((*(uint8_t *)(v78 + 234) & 0x40) == 0) {
                    v79 = 1.0f;
                } else {
                    v79 = 0.5f;
                }
                v80 = *(uint8_t *)(v74 + 230);
                local_c0 = a3;
                v81 = (float)v80 * *(float_u *)(v74 + 92);
                if (!(v81 * v76 > v79 * (float)(int32_t)(uint32_t)*(uint8_t *)(v78 + 230) * *(float_u *)(v78 + 92))) {
                    v82 = (rbp & 0xffffffffffffff00) | v75;
                    v83 = v73;
                } else {
                    *(uint16_u *)v72 = v77;
                    *(uint16_u *)a1 = v73;
                    v83 = *(uint16_u *)v72;
                    v84 = v47 + v83 * 240;
                    v82 = (rbp & 0xffffffffffffff00) | (*(uint8_t *)(v84 + 234) & 0x40);
                    v81 = (float)(int32_t)(uint32_t)*(uint8_t *)(v84 + 230) * *(float_u *)(v84 + 92);
                }
                v85 = v70 << 2;
                v86 = a1 + v85;
                v87 = *(uint16_u *)v86;
                v88 = v47 + (uint64_t)v87 * 240;
                v89 = v88 + 234;
                if ((*(uint8_t *)v89 & 0x40) == 0) {
                    v90 = 1.0f;
                } else {
                    v90 = 0.5f;
                }
                if ((uint8_t)v82 == 0) {
                    v91 = 1.0f;
                } else {
                    v91 = 0.5f;
                }
                v92 = *(uint8_t *)(v88 + 230);
                local_b0 = (uint64_t)v3;
                v93 = (float)v92 * *(float_u *)(v88 + 92);
                if (v93 * v90 > v81 * v91) {
                    *(uint16_u *)v86 = v83;
                    *(uint16_u *)v72 = v87;
                    v94 = *(uint16_u *)a1;
                    v95 = *(uint8_t *)v89;
                    v96 = v47 + (uint64_t)v94 * 240;
                    v97 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)v95, *(uint8_t *)(v96 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v93), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v96 + 230) * *(float_u *)(v96 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v97) > as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 3, 3)))) {
                        v82 = v95;
                    } else {
                        *(uint16_u *)v72 = v94;
                        *(uint16_u *)a1 = v87;
                        v82 = v95;
                    }
                }
                v98 = *(uint16_u *)v44;
                v99 = -v71;
                v100 = *(uint16_u *)(v44 - v71);
                v101 = v47 + (uint64_t)v98 * 240;
                v102 = *(uint8_t *)(v101 + 234) & 0x40;
                if (v102 == 0) {
                    v103 = 1.0f;
                } else {
                    v103 = 0.5f;
                }
                local_b8 = v99;
                v104 = v47 + (uint64_t)v100 * 240;
                if ((*(uint8_t *)(v104 + 234) & 0x40) == 0) {
                    v105 = 1.0f;
                } else {
                    v105 = 0.5f;
                }
                v106 = -v70;
                v107 = (float)(int32_t)(uint32_t)*(uint8_t *)(v101 + 230) * *(float_u *)(v101 + 92);
                if (!(v107 * v103 > v105 * (float)(int32_t)(uint32_t)*(uint8_t *)(v104 + 230) * *(float_u *)(v104 + 92))) {
                    v108 = (v82 & 0xffffffffffffff00) | v102;
                    v109 = v98;
                } else {
                    *(uint16_u *)v44 = v100;
                    *(uint16_u *)(v44 + (v106 << 1)) = v98;
                    v109 = *(uint16_u *)v44;
                    v110 = v47 + v109 * 240;
                    v108 = (v82 & 0xffffffffffffff00) | (*(uint8_t *)(v110 + 234) & 0x40);
                    v107 = (float)(int32_t)(uint32_t)*(uint8_t *)(v110 + 230) * *(float_u *)(v110 + 92);
                }
                v111 = v44 + v71;
                v112 = *(uint16_u *)v111;
                v113 = v47 + (uint64_t)v112 * 240;
                v114 = v113 + 234;
                if ((*(uint8_t *)v114 & 0x40) == 0) {
                    v115 = 1.0f;
                } else {
                    v115 = 0.5f;
                }
                if ((uint8_t)v108 == 0) {
                    v116 = 1.0f;
                } else {
                    v116 = 0.5f;
                }
                v117 = (float)(int32_t)(uint32_t)*(uint8_t *)(v113 + 230) * *(float_u *)(v113 + 92);
                if (v117 * v115 > v107 * v116) {
                    *(uint16_u *)v111 = v109;
                    *(uint16_u *)v44 = v112;
                    v118 = v44 + (v106 << 1);
                    v119 = *(uint16_u *)v118;
                    v120 = v47 + (uint64_t)v119 * 240;
                    v121 = *(uint8_t *)(v120 + 230);
                    v122 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v114, *(uint8_t *)(v120 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v117), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v121 * *(float_u *)(v120 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v122) > as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 3, 3)))) {
                        v108 = v121;
                    } else {
                        *(uint16_u *)v44 = v119;
                        *(uint16_u *)v118 = v112;
                        v108 = v121;
                    }
                }
                v123 = v43 + (v106 << 1);
                v124 = *(uint16_u *)v123;
                v125 = *(uint16_u *)(v43 - v85);
                v126 = v47 + (uint64_t)v124 * 240;
                v127 = *(uint8_t *)(v126 + 234) & 0x40;
                if (v127 == 0) {
                    v128 = 1.0f;
                } else {
                    v128 = 0.5f;
                }
                v129 = v47 + (uint64_t)v125 * 240;
                if ((*(uint8_t *)(v129 + 234) & 0x40) == 0) {
                    v130 = 1.0f;
                } else {
                    v130 = 0.5f;
                }
                v131 = (float)(int32_t)(uint32_t)*(uint8_t *)(v126 + 230) * *(float_u *)(v126 + 92);
                if (!(v131 * v128 > v130 * (float)(int32_t)(uint32_t)*(uint8_t *)(v129 + 230) * *(float_u *)(v129 + 92))) {
                    v132 = (v108 & 0xffffffffffffff00) | v127;
                    v133 = v124;
                } else {
                    *(uint16_u *)v123 = v125;
                    *(uint16_u *)(v43 + (v99 << 1)) = v124;
                    v133 = *(uint16_u *)v123;
                    v134 = v47 + v133 * 240;
                    v132 = (v108 & 0xffffffffffffff00) | (*(uint8_t *)(v134 + 234) & 0x40);
                    v131 = (float)(int32_t)(uint32_t)*(uint8_t *)(v134 + 230) * *(float_u *)(v134 + 92);
                }
                v135 = *(uint16_u *)v43;
                v136 = v47 + (uint64_t)v135 * 240;
                v137 = v136 + 234;
                if ((*(uint8_t *)v137 & 0x40) == 0) {
                    v138 = 1.0f;
                } else {
                    v138 = 0.5f;
                }
                if ((uint8_t)v132 == 0) {
                    v139 = 1.0f;
                } else {
                    v139 = 0.5f;
                }
                v140 = (float)(int32_t)(uint32_t)*(uint8_t *)(v136 + 230) * *(float_u *)(v136 + 92);
                if (v140 * v138 > v131 * v139) {
                    *(uint16_u *)v43 = v133;
                    *(uint16_u *)v123 = v135;
                    v141 = v43 + (v99 << 1);
                    v142 = *(uint16_u *)v141;
                    v143 = v47 + (uint64_t)v142 * 240;
                    v144 = *(uint8_t *)(v143 + 230);
                    v145 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v137, *(uint8_t *)(v143 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v140), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v144 * *(float_u *)(v143 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v145) > as_f32((uint32_t)v_shuffle32x4(v145, v145, 1, 1, 3, 3)))) {
                        v132 = v144;
                    } else {
                        *(uint16_u *)v123 = v142;
                        *(uint16_u *)v141 = v135;
                        v132 = v144;
                    }
                }
                v146 = *(uint16_u *)v44;
                v147 = *(uint16_u *)v72;
                v148 = v47 + (uint64_t)v146 * 240;
                v149 = *(uint8_t *)(v148 + 234) & 0x40;
                if (v149 == 0) {
                    v150 = 1.0f;
                } else {
                    v150 = 0.5f;
                }
                v151 = v47 + (uint64_t)v147 * 240;
                if ((*(uint8_t *)(v151 + 234) & 0x40) == 0) {
                    v152 = 1.0f;
                } else {
                    v152 = 0.5f;
                }
                v153 = (float)(int32_t)(uint32_t)*(uint8_t *)(v148 + 230) * *(float_u *)(v148 + 92);
                if (!(v153 * v150 > v152 * (float)(int32_t)(uint32_t)*(uint8_t *)(v151 + 230) * *(float_u *)(v151 + 92))) {
                    rbp = (v132 & 0xffffffffffffff00) | v149;
                    v154 = v153;
                    v155 = v146;
                } else {
                    *(uint16_u *)v44 = v147;
                    *(uint16_u *)v72 = v146;
                    v155 = *(uint16_u *)v44;
                    v156 = v47 + v155 * 240;
                    rbp = (v132 & 0xffffffffffffff00) | (*(uint8_t *)(v156 + 234) & 0x40);
                    v154 = (float)(int32_t)(uint32_t)*(uint8_t *)(v156 + 230) * *(float_u *)(v156 + 92);
                }
                v157 = *(uint16_u *)v123;
                v158 = v47 + (uint64_t)v157 * 240;
                v159 = v158 + 234;
                if ((*(uint8_t *)v159 & 0x40) == 0) {
                    v160 = 1.0f;
                } else {
                    v160 = 0.5f;
                }
                if ((uint8_t)rbp == 0) {
                    v161 = 1.0f;
                } else {
                    v161 = 0.5f;
                }
                v162 = (float)(int32_t)(uint32_t)*(uint8_t *)(v158 + 230) * *(float_u *)(v158 + 92);
                if (!(v162 * v160 > v154 * v161)) {
                    v66 = v44;
                } else {
                    *(uint16_u *)v123 = v155;
                    *(uint16_u *)v44 = v157;
                    v163 = *(uint16_u *)v72;
                    v164 = v47 + (uint64_t)v163 * 240;
                    v165 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v159, *(uint8_t *)(v164 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v162), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v164 + 230) * *(float_u *)(v164 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v165) > as_f32((uint32_t)v_shuffle32x4(v165, v165, 1, 1, 3, 3)))) {
                        v66 = v44;
                    } else {
                        *(uint16_u *)v44 = v163;
                        *(uint16_u *)v72 = v157;
                        v66 = v44;
                    }
                }
            }
            while ((uint64_t)v66 > (uint64_t)a1) {
                v166 = v66 - 2;
                v167 = v47 + (uint64_t)*(uint16_u *)v166 * 240;
                if ((*(uint8_t *)(v167 + 234) & 0x40) == 0) {
                    v168 = 1.0f;
                } else {
                    v168 = 0.5f;
                }
                v169 = v47 + (uint64_t)*(uint16_u *)v66 * 240;
                if ((*(uint8_t *)(v169 + 234) & 0x40) == 0) {
                    v170 = 1.0f;
                } else {
                    v170 = 0.5f;
                }
                if (f32_lessgreater((float)(int32_t)(uint32_t)*(uint8_t *)(v167 + 230) * *(float_u *)(v167 + 92) * v168, v170 * (float)(int32_t)(uint32_t)*(uint8_t *)(v169 + 230) * *(float_u *)(v169 + 92))) break;
                v66 = v166;
            }
            v171 = v44 + 2;
            while ((uint64_t)v171 < (uint64_t)a2) {
                v172 = v47 + (uint64_t)*(uint16_u *)v171 * 240;
                if ((*(uint8_t *)(v172 + 234) & 0x40) == 0) {
                    v173 = 1.0f;
                } else {
                    v173 = 0.5f;
                }
                v174 = v47 + (uint64_t)*(uint16_u *)v66 * 240;
                if ((*(uint8_t *)(v174 + 234) & 0x40) == 0) {
                    v175 = 1.0f;
                } else {
                    v175 = 0.5f;
                }
                if (f32_lessgreater((float)(int32_t)(uint32_t)*(uint8_t *)(v172 + 230) * *(float_u *)(v172 + 92) * v173, v175 * (float)(int32_t)(uint32_t)*(uint8_t *)(v174 + 230) * *(float_u *)(v174 + 92))) break;
                v171 = v171 + 2;
            }
            v176 = v171;
            v177 = v66;
            for (;;) {
                if ((uint64_t)v171 < (uint64_t)a2) {
                    v178 = v47 + (uint64_t)*(uint16_u *)v66 * 240;
                    if ((*(uint8_t *)(v178 + 234) & 0x40) == 0) {
                        v179 = 1.0f;
                    } else {
                        v179 = 0.5f;
                    }
                    v180 = *(uint16_u *)v171;
                    v181 = v47 + (uint64_t)v180 * 240;
                    if ((*(uint8_t *)(v181 + 234) & 0x40) == 0) {
                        v182 = 1.0f;
                    } else {
                        v182 = 0.5f;
                    }
                    v183 = (float)(int32_t)(uint32_t)*(uint8_t *)(v178 + 230) * *(float_u *)(v178 + 92) * v179;
                    v184 = v182 * (float)(int32_t)(uint32_t)*(uint8_t *)(v181 + 230) * *(float_u *)(v181 + 92);
                    if (!(v183 > v184)) {
                        if (v184 > v183) goto L_b95;
                        if (v171 != v176) {
                            v185 = *(uint16_u *)v176;
                            *(uint16_u *)v176 = v180;
                            *(uint16_u *)v171 = v185;
                        }
                        v176 = v176 + 2;
                    }
                    v171 = v171 + 2;
                    continue;
                }
            L_b95:
                if ((uint64_t)v177 <= (uint64_t)a1) {
                    v186 = v177;
                } else {
                    do {
                        v186 = v177 - 2;
                        v187 = *(uint16_u *)v186;
                        v188 = v47 + (uint64_t)v187 * 240;
                        if ((*(uint8_t *)(v188 + 234) & 0x40) == 0) {
                            v189 = 1.0f;
                        } else {
                            v189 = 0.5f;
                        }
                        v190 = v47 + (uint64_t)*(uint16_u *)v66 * 240;
                        if ((*(uint8_t *)(v190 + 234) & 0x40) == 0) {
                            v191 = 1.0f;
                        } else {
                            v191 = 0.5f;
                        }
                        v192 = *(uint8_t *)(v188 + 230);
                        v193 = (float)(int32_t)(uint32_t)v192 * *(float_u *)(v188 + 92) * v189;
                        v194 = v191 * (float)(int32_t)(uint32_t)*(uint8_t *)(v190 + 230) * *(float_u *)(v190 + 92);
                        if (!(v193 > v194)) {
                            if (v194 > v193) {
                                v186 = v177;
                                rbp = v192;
                                goto L_b109;
                            }
                            v195 = v66 - 2;
                            if (v177 == v66) {
                                v66 = v195;
                            } else {
                                v196 = *(uint16_u *)v195;
                                *(uint16_u *)v195 = v187;
                                *(uint16_u *)v186 = v196;
                                v66 = v195;
                            }
                        }
                        v177 = v186;
                    } while ((uint64_t)v177 > (uint64_t)a1);
                    rbp = v192;
                }
            L_b109:
                if (v171 == a2 && v186 == a1) break;
                if (v186 == a1) {
                    v197 = *(uint16_u *)v66;
                    if (v176 == v171) {
                        v198 = v197;
                    } else {
                        *(uint16_u *)v66 = *(uint16_u *)v176;
                        *(uint16_u *)v176 = v197;
                        v198 = *(uint16_u *)v66;
                    }
                    *(uint16_u *)v66 = *(uint16_u *)v171;
                    *(uint16_u *)v171 = v198;
                    v171 = v171 + 2;
                    v66 = v66 + 2;
                    v176 = v176 + 2;
                    v177 = v186;
                } else {
                    v177 = v186 - 2;
                    if (v171 == a2) {
                        v199 = v66 - 2;
                        v200 = *(uint16_u *)v199;
                        if (v186 == v66) {
                            v201 = v200;
                        } else {
                            v202 = *(uint16_u *)v177;
                            *(uint16_u *)v177 = v200;
                            *(uint16_u *)v199 = v202;
                            v201 = v202;
                        }
                        v176 = v176 - 2;
                        *(uint16_u *)v199 = *(uint16_u *)v176;
                        *(uint16_u *)v176 = v201;
                        v66 = v199;
                    } else {
                        v203 = *(uint16_u *)v171;
                        *(uint16_u *)v171 = *(uint16_u *)v177;
                        *(uint16_u *)v177 = v203;
                        v171 = v171 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v66 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v176)) {
                sub_140c1f180(v176, a2, a3);
                v3 = v66;
                a2 = v66;
                v176 = a1;
            } else {
                sub_140c1f180(a1, v66, a3);
                v3 = a2;
                a1 = v176;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
            if ((int64_t)v1 > 64) {
                xmm4 = __clobbered_xmm4;
                r11 = __clobbered_r11;
            } else {
                a1 = v176;
                v2 = __clobbered_rdx;
                xmm4 = __clobbered_xmm4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v204 = a1 + 2;
    if (v204 == a2) {
        return;
    }
    v205 = a1;
    do {
        v206 = *(uint16_u *)(v205 + 2);
        v207 = *(ptr_u *)&g_147c17738;
        v208 = v207 + (uint64_t)v206 * 240;
        v209 = v208 + 234;
        v210 = *(uint8_t *)v209;
        if ((v210 & 0x40) == 0) {
            v211 = 1.0f;
        } else {
            v211 = 0.5f;
        }
        v212 = v207 + (uint64_t)*(uint16_u *)a1 * 240;
        if ((*(uint8_t *)(v212 + 234) & 0x40) == 0) {
            v213 = 1.0f;
        } else {
            v213 = 0.5f;
        }
        v214 = (float)(int32_t)(uint32_t)*(uint8_t *)(v208 + 230) * *(float_u *)(v208 + 92);
        if (!(v214 * v211 > v213 * (float)(int32_t)(uint32_t)*(uint8_t *)(v212 + 230) * *(float_u *)(v212 + 92))) {
            v215 = v204;
            v2 = (v2 & 0xffffffffffffff00) | v210;
            for (;;) {
                v216 = v215 - 2;
                v217 = *(uint16_u *)v216;
                v218 = v207 + (uint64_t)v217 * 240;
                v219 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)(uint32_t)v2, *(uint8_t *)(v218 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(insert128(xmm4, as_u32(v214), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v218 + 230) * *(float_u *)(v218 + 92)), 0, 32), 0, 4, 2, 3));
                if (!(as_f32((uint32_t)v219) > as_f32((uint32_t)v_shuffle32x4(v219, v219, 1, 1, 3, 3)))) break;
                *(uint16_u *)v215 = v217;
                v215 = v216;
                v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)v209;
            }
        } else {
            sub_14503ae80(a1, v204, v205 + 4);
            v215 = a1;
            v2 = __clobbered_rdx;
            xmm4 = __clobbered_xmm4;
        }
        *(uint16_u *)v215 = v206;
        v220 = v204 + 2;
        v205 = v204;
        v204 = v220;
    } while (v204 != a2);
    return;
}
