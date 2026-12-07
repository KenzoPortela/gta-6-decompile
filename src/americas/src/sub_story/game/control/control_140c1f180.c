#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_140c1f180(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint128_t xmm4;
    uint64_t r11;
    uint128_t xmm12;
    uint64_t v1, v2, v6, v8, v27, v39, v58, v71, v72, v77, v84, v86, v101, v105, v109, v111, v131, v136,
        v159;
    void *v3, *v5, *v12, *v13, *v15, *v17, *v21, *v24, *v32, *v33, *v35, *v37, *v41, *v43, *v44, *v47,
        *v48, *v53, *v59, *v61, *v62, *v67, *v69, *v73, *v75, *v80, *v85, *v87, *v89, *v90, *v98, *v103,
        *v107, *v112, *v113, *v115, *v116, *v121, *v123, *v126, *v129, *v133, *v137, *v139, *v140, *v145,
        *v147, *v152, *v155, *v160, *v162, *v163, *v169, *v171, *v172, *v174, *v176, *v177, *v179, *v181,
        *v182, *v183, *v186, *v191, *v193, *v195, *v200, *v204, *v209, *v210, *v212, *v213, *v214, *v217,
        *v221, *v222, *v224, *v226;
    int64_t v4, v7, v10, v11, v19, v23, v26, v28, v29, v30, v31, v45;
    uint16_t v9, v20, v25, v40, v46, v52, v60, v68, v74, v79, v88, v96, v100, v102, v114, v122, v127,
        v128, v138, v146, v150, v151, v161, v168, v185, v190, v192, v201, v202, v203, v205, v206, v207,
        v208, v211, v223;
    float v14, v16, v34, v36, v51, v54, v56, v57, v63, v64, v65, v78, v81, v83, v91, v92, v94, v106, v108,
        v110, v117, v118, v119, v132, v134, v135, v141, v142, v143, v154, v156, v157, v158, v164, v165,
        v166, v173, v175, v178, v180, v184, v187, v188, v189, v194, v196, v198, v199, v216, v218, v219;
    uint128_t v18, v22, v38, v42, v66, v70, v95, v99, v120, v125, v144, v149, v167, v170, v220, v225;
    uint8_t v49, v50, v55, v76, v97, v104, v124, v130, v148, v153, v197, v215;
    int32_t v82, v93;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 < 65), 0)) {
        v2 = (uint64_t)a2;
    } else {
        v3 = a2;
        for (;;) {
            v4 = v1 >> 2;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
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
                    *(uint16_u *)a2 = *(uint16_u *)a1;
                    v25 = *(uint16_u *)a2;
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
            if (__builtin_expect(!!(v45 < 41), 0)) {
                v47 = *(ptr_u *)&g_147c17738;
                v46 = *(uint16_u *)v44;
                v48 = v47 + (uint64_t)v46 * 240;
                v49 = *(uint8_t *)(v48 + 234) & 0x40;
                v50 = v49;
                if (v49 == 0) {
                    v51 = 1.0f;
                } else {
                    v51 = 0.5f;
                }
                v52 = *(uint16_u *)a1;
                v53 = v47 + (uint64_t)v52 * 240;
                if (__builtin_expect(!!((*(uint8_t *)(v53 + 234) & 0x40) == 0), 1)) {
                    v54 = 1.0f;
                } else {
                    v54 = 0.5f;
                }
                v55 = *(uint8_t *)(v48 + 230);
                v56 = (float)(int32_t)(uint32_t)v55 * *(float_u *)(v48 + 92);
                if (!(v56 * v51 > v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 230) * *(float_u *)(v53 + 92))) {
                    v57 = v56;
                    v58 = v46;
                } else {
                    *(uint16_u *)a1 = v46;
                    *(uint16_u *)v44 = v52;
                    v58 = *(uint16_u *)v44;
                    v59 = v47 + v58 * 240;
                    v50 = *(uint8_t *)(v59 + 234) & 0x40;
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
                if (__builtin_expect(!!(v50 == 0), 1)) {
                    v64 = 1.0f;
                } else {
                    v64 = 0.5f;
                }
                v65 = (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 230) * *(float_u *)(v61 + 92);
                v66 = insert128(xmm4, as_u32(v65), 0, 32);
                if (!(v65 * v63 > v57 * v64)) {
                    v67 = v44;
                    rbp = v55;
                } else {
                    *(uint16_u *)v43 = v58;
                    *(uint16_u *)v44 = v60;
                    v68 = *(uint16_u *)a1;
                    v69 = v47 + (uint64_t)v68 * 240;
                    v70 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v62, *(uint8_t *)(v69 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v66, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v69 + 230) * *(float_u *)(v69 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v70) > as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3)))) {
                        v67 = v44;
                        rbp = v55;
                    } else {
                        *(uint16_u *)v44 = v68;
                        *(uint16_u *)a1 = v60;
                        v67 = v44;
                        rbp = v55;
                    }
                }
            } else {
                v47 = *(ptr_u *)&g_147c17738;
                v71 = (uint64_t)(v45 + 1) >> 3;
                v72 = v71 << 1;
                v73 = a1 + v72;
                v74 = *(uint16_u *)v73;
                v75 = v47 + (uint64_t)v74 * 240;
                v76 = *(uint8_t *)(v75 + 234) & 0x40;
                v77 = (rbp & 0xffffffffffffff00) | v76;
                if (v76 == 0) {
                    v78 = 1.0f;
                } else {
                    v78 = 0.5f;
                }
                v79 = *(uint16_u *)a1;
                v80 = v47 + (uint64_t)v79 * 240;
                if ((*(uint8_t *)(v80 + 234) & 0x40) == 0) {
                    v81 = 1.0f;
                } else {
                    v81 = 0.5f;
                }
                v82 = *(uint8_t *)(v75 + 230);
                local_c0 = a3;
                v83 = (float)v82 * *(float_u *)(v75 + 92);
                if (!(v83 * v78 > v81 * (float)(int32_t)(uint32_t)*(uint8_t *)(v80 + 230) * *(float_u *)(v80 + 92))) {
                    v84 = v74;
                } else {
                    *(uint16_u *)a1 = v74;
                    *(uint16_u *)v73 = v79;
                    v84 = *(uint16_u *)v73;
                    v85 = v47 + v84 * 240;
                    v77 = (rbp & 0xffffffffffffff00) | (*(uint8_t *)(v85 + 234) & 0x40);
                    v83 = (float)(int32_t)(uint32_t)*(uint8_t *)(v85 + 230) * *(float_u *)(v85 + 92);
                }
                v86 = v71 << 2;
                v87 = a1 + v86;
                v88 = *(uint16_u *)v87;
                v89 = v47 + (uint64_t)v88 * 240;
                v90 = v89 + 234;
                if ((*(uint8_t *)v90 & 0x40) == 0) {
                    v91 = 1.0f;
                } else {
                    v91 = 0.5f;
                }
                if ((uint8_t)v77 == 0) {
                    v92 = 1.0f;
                } else {
                    v92 = 0.5f;
                }
                v93 = *(uint8_t *)(v89 + 230);
                local_b0 = (uint64_t)v3;
                v94 = (float)v93 * *(float_u *)(v89 + 92);
                v95 = insert128(xmm4, as_u32(v94), 0, 32);
                if (v94 * v91 > v83 * v92) {
                    *(uint16_u *)v87 = v84;
                    *(uint16_u *)v73 = v88;
                    v96 = *(uint16_u *)a1;
                    v97 = *(uint8_t *)v90;
                    v98 = v47 + (uint64_t)v96 * 240;
                    v99 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)v97, *(uint8_t *)(v98 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v95, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v98 + 230) * *(float_u *)(v98 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v99) > as_f32((uint32_t)v_shuffle32x4(v99, v99, 1, 1, 3, 3)))) {
                        v77 = v97;
                    } else {
                        *(uint16_u *)v73 = v96;
                        *(uint16_u *)a1 = v88;
                        v77 = v97;
                    }
                }
                v100 = *(uint16_u *)v44;
                v101 = -v72;
                v102 = *(uint16_u *)(v44 - v72);
                v103 = v47 + (uint64_t)v100 * 240;
                v104 = *(uint8_t *)(v103 + 234) & 0x40;
                v105 = (v77 & 0xffffffffffffff00) | v104;
                if (v104 == 0) {
                    v106 = 1.0f;
                } else {
                    v106 = 0.5f;
                }
                local_b8 = v101;
                v107 = v47 + (uint64_t)v102 * 240;
                if ((*(uint8_t *)(v107 + 234) & 0x40) == 0) {
                    v108 = 1.0f;
                } else {
                    v108 = 0.5f;
                }
                v109 = -v71;
                v110 = (float)(int32_t)(uint32_t)*(uint8_t *)(v103 + 230) * *(float_u *)(v103 + 92);
                if (!(v110 * v106 > v108 * (float)(int32_t)(uint32_t)*(uint8_t *)(v107 + 230) * *(float_u *)(v107 + 92))) {
                    v111 = v100;
                } else {
                    *(uint16_u *)v44 = v102;
                    *(uint16_u *)(v44 + (v109 << 1)) = v100;
                    v111 = *(uint16_u *)v44;
                    v112 = v47 + v111 * 240;
                    v105 = (v77 & 0xffffffffffffff00) | (*(uint8_t *)(v112 + 234) & 0x40);
                    v110 = (float)(int32_t)(uint32_t)*(uint8_t *)(v112 + 230) * *(float_u *)(v112 + 92);
                }
                v113 = v44 + v72;
                v114 = *(uint16_u *)v113;
                v115 = v47 + (uint64_t)v114 * 240;
                v116 = v115 + 234;
                if ((*(uint8_t *)v116 & 0x40) == 0) {
                    v117 = 1.0f;
                } else {
                    v117 = 0.5f;
                }
                if ((uint8_t)v105 == 0) {
                    v118 = 1.0f;
                } else {
                    v118 = 0.5f;
                }
                v119 = (float)(int32_t)(uint32_t)*(uint8_t *)(v115 + 230) * *(float_u *)(v115 + 92);
                v120 = insert128(xmm4, as_u32(v119), 0, 32);
                if (__builtin_expect(!!(v119 * v117 > v110 * v118), 1)) {
                    *(uint16_u *)v113 = v111;
                    *(uint16_u *)v44 = v114;
                    v121 = v44 + (v109 << 1);
                    v122 = *(uint16_u *)v121;
                    v123 = v47 + (uint64_t)v122 * 240;
                    v124 = *(uint8_t *)(v123 + 230);
                    v125 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v116, *(uint8_t *)(v123 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v120, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v124 * *(float_u *)(v123 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v125) > as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3)))) {
                        v105 = v124;
                    } else {
                        *(uint16_u *)v44 = v122;
                        *(uint16_u *)v121 = v114;
                        v105 = v124;
                    }
                }
                v126 = v43 + (v109 << 1);
                v127 = *(uint16_u *)v126;
                v128 = *(uint16_u *)(v43 - v86);
                v129 = v47 + (uint64_t)v127 * 240;
                v130 = *(uint8_t *)(v129 + 234) & 0x40;
                v131 = (v105 & 0xffffffffffffff00) | v130;
                if (v130 == 0) {
                    v132 = 1.0f;
                } else {
                    v132 = 0.5f;
                }
                v133 = v47 + (uint64_t)v128 * 240;
                if ((*(uint8_t *)(v133 + 234) & 0x40) == 0) {
                    v134 = 1.0f;
                } else {
                    v134 = 0.5f;
                }
                v135 = (float)(int32_t)(uint32_t)*(uint8_t *)(v129 + 230) * *(float_u *)(v129 + 92);
                if (!(v135 * v132 > v134 * (float)(int32_t)(uint32_t)*(uint8_t *)(v133 + 230) * *(float_u *)(v133 + 92))) {
                    v136 = v127;
                } else {
                    *(uint16_u *)v126 = v128;
                    *(uint16_u *)(v43 + (v101 << 1)) = v127;
                    v136 = *(uint16_u *)v126;
                    v137 = v47 + v136 * 240;
                    v131 = (v105 & 0xffffffffffffff00) | (*(uint8_t *)(v137 + 234) & 0x40);
                    v135 = (float)(int32_t)(uint32_t)*(uint8_t *)(v137 + 230) * *(float_u *)(v137 + 92);
                }
                v138 = *(uint16_u *)v43;
                v139 = v47 + (uint64_t)v138 * 240;
                v140 = v139 + 234;
                if ((*(uint8_t *)v140 & 0x40) == 0) {
                    v141 = 1.0f;
                } else {
                    v141 = 0.5f;
                }
                if ((uint8_t)v131 == 0) {
                    v142 = 1.0f;
                } else {
                    v142 = 0.5f;
                }
                v143 = (float)(int32_t)(uint32_t)*(uint8_t *)(v139 + 230) * *(float_u *)(v139 + 92);
                v144 = insert128(xmm4, as_u32(v143), 0, 32);
                if (v143 * v141 > v135 * v142) {
                    *(uint16_u *)v43 = v136;
                    *(uint16_u *)v126 = v138;
                    v145 = v43 + (v101 << 1);
                    v146 = *(uint16_u *)v145;
                    v147 = v47 + (uint64_t)v146 * 240;
                    v148 = *(uint8_t *)(v147 + 230);
                    v149 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v140, *(uint8_t *)(v147 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v144, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v148 * *(float_u *)(v147 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v149) > as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 3, 3)))) {
                        v131 = v148;
                    } else {
                        *(uint16_u *)v126 = v146;
                        *(uint16_u *)v145 = v138;
                        v131 = v148;
                    }
                }
                v150 = *(uint16_u *)v44;
                v151 = *(uint16_u *)v73;
                v152 = v47 + (uint64_t)v150 * 240;
                v153 = *(uint8_t *)(v152 + 234) & 0x40;
                rbp = (v131 & 0xffffffffffffff00) | v153;
                if (v153 == 0) {
                    v154 = 1.0f;
                } else {
                    v154 = 0.5f;
                }
                v155 = v47 + (uint64_t)v151 * 240;
                if ((*(uint8_t *)(v155 + 234) & 0x40) == 0) {
                    v156 = 1.0f;
                } else {
                    v156 = 0.5f;
                }
                v157 = (float)(int32_t)(uint32_t)*(uint8_t *)(v152 + 230) * *(float_u *)(v152 + 92);
                if (!(v157 * v154 > v156 * (float)(int32_t)(uint32_t)*(uint8_t *)(v155 + 230) * *(float_u *)(v155 + 92))) {
                    v158 = v157;
                    v159 = v150;
                } else {
                    *(uint16_u *)v73 = v150;
                    *(uint16_u *)v44 = v151;
                    v159 = *(uint16_u *)v44;
                    v160 = v47 + v159 * 240;
                    rbp = (v131 & 0xffffffffffffff00) | (*(uint8_t *)(v160 + 234) & 0x40);
                    v158 = (float)(int32_t)(uint32_t)*(uint8_t *)(v160 + 230) * *(float_u *)(v160 + 92);
                }
                v161 = *(uint16_u *)v126;
                v162 = v47 + (uint64_t)v161 * 240;
                v163 = v162 + 234;
                if ((*(uint8_t *)v163 & 0x40) == 0) {
                    v164 = 1.0f;
                } else {
                    v164 = 0.5f;
                }
                if ((uint8_t)rbp == 0) {
                    v165 = 1.0f;
                } else {
                    v165 = 0.5f;
                }
                v166 = (float)(int32_t)(uint32_t)*(uint8_t *)(v162 + 230) * *(float_u *)(v162 + 92);
                v167 = insert128(xmm4, as_u32(v166), 0, 32);
                if (!(v166 * v164 > v158 * v165)) {
                    v67 = v44;
                } else {
                    *(uint16_u *)v126 = v159;
                    *(uint16_u *)v44 = v161;
                    v168 = *(uint16_u *)v73;
                    v169 = v47 + (uint64_t)v168 * 240;
                    v170 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)*(uint8_t *)v163, *(uint8_t *)(v169 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v167, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v169 + 230) * *(float_u *)(v169 + 92)), 0, 32), 0, 4, 2, 3));
                    if (!(as_f32((uint32_t)v170) > as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3)))) {
                        v67 = v44;
                    } else {
                        *(uint16_u *)v44 = v168;
                        *(uint16_u *)v73 = v161;
                        v67 = v44;
                    }
                }
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v171 = v67 - 2;
                v172 = v47 + (uint64_t)*(uint16_u *)v171 * 240;
                if ((*(uint8_t *)(v172 + 234) & 0x40) == 0) {
                    v173 = 1.0f;
                } else {
                    v173 = 0.5f;
                }
                v174 = v47 + (uint64_t)*(uint16_u *)v67 * 240;
                if ((*(uint8_t *)(v174 + 234) & 0x40) == 0) {
                    v175 = 1.0f;
                } else {
                    v175 = 0.5f;
                }
                if (f32_lessgreater((float)(int32_t)(uint32_t)*(uint8_t *)(v172 + 230) * *(float_u *)(v172 + 92) * v173, v175 * (float)(int32_t)(uint32_t)*(uint8_t *)(v174 + 230) * *(float_u *)(v174 + 92))) break;
                v67 = v171;
            }
            v176 = v44 + 2;
            while ((uint64_t)v176 < (uint64_t)a2) {
                v177 = v47 + (uint64_t)*(uint16_u *)v176 * 240;
                if ((*(uint8_t *)(v177 + 234) & 0x40) == 0) {
                    v178 = 1.0f;
                } else {
                    v178 = 0.5f;
                }
                v179 = v47 + (uint64_t)*(uint16_u *)v67 * 240;
                if ((*(uint8_t *)(v179 + 234) & 0x40) == 0) {
                    v180 = 1.0f;
                } else {
                    v180 = 0.5f;
                }
                if (f32_lessgreater((float)(int32_t)(uint32_t)*(uint8_t *)(v177 + 230) * *(float_u *)(v177 + 92) * v178, v180 * (float)(int32_t)(uint32_t)*(uint8_t *)(v179 + 230) * *(float_u *)(v179 + 92))) break;
                v176 = v176 + 2;
            }
            v181 = v176;
            v182 = v67;
            for (;;) {
                if ((uint64_t)v176 < (uint64_t)a2) {
                    v183 = v47 + (uint64_t)*(uint16_u *)v67 * 240;
                    if ((*(uint8_t *)(v183 + 234) & 0x40) == 0) {
                        v184 = 1.0f;
                    } else {
                        v184 = 0.5f;
                    }
                    v185 = *(uint16_u *)v176;
                    v186 = v47 + (uint64_t)v185 * 240;
                    if ((*(uint8_t *)(v186 + 234) & 0x40) == 0) {
                        v187 = 1.0f;
                    } else {
                        v187 = 0.5f;
                    }
                    v188 = (float)(int32_t)(uint32_t)*(uint8_t *)(v183 + 230) * *(float_u *)(v183 + 92) * v184;
                    v189 = v187 * (float)(int32_t)(uint32_t)*(uint8_t *)(v186 + 230) * *(float_u *)(v186 + 92);
                    if (!(v188 > v189)) {
                        if (v189 > v188) goto L_b95;
                        if (v176 != v181) {
                            v190 = *(uint16_u *)v181;
                            *(uint16_u *)v181 = v185;
                            *(uint16_u *)v176 = v190;
                        }
                        v181 = v181 + 2;
                    }
                    v176 = v176 + 2;
                    continue;
                }
            L_b95:
                if ((uint64_t)v182 <= (uint64_t)a1) {
                    v191 = v182;
                } else {
                    do {
                        v191 = v182 - 2;
                        v192 = *(uint16_u *)v191;
                        v193 = v47 + (uint64_t)v192 * 240;
                        if ((*(uint8_t *)(v193 + 234) & 0x40) == 0) {
                            v194 = 1.0f;
                        } else {
                            v194 = 0.5f;
                        }
                        v195 = v47 + (uint64_t)*(uint16_u *)v67 * 240;
                        if ((*(uint8_t *)(v195 + 234) & 0x40) == 0) {
                            v196 = 1.0f;
                        } else {
                            v196 = 0.5f;
                        }
                        v197 = *(uint8_t *)(v193 + 230);
                        v198 = (float)(int32_t)(uint32_t)v197 * *(float_u *)(v193 + 92) * v194;
                        v199 = v196 * (float)(int32_t)(uint32_t)*(uint8_t *)(v195 + 230) * *(float_u *)(v195 + 92);
                        if (!(v198 > v199)) {
                            if (v199 > v198) {
                                v191 = v182;
                                rbp = v197;
                                goto L_b109;
                            }
                            v200 = v67 - 2;
                            if (v182 == v67) {
                                v67 = v200;
                            } else {
                                v201 = *(uint16_u *)v200;
                                *(uint16_u *)v200 = v192;
                                *(uint16_u *)v191 = v201;
                                v67 = v200;
                            }
                        }
                        v182 = v191;
                    } while ((uint64_t)v182 > (uint64_t)a1);
                    rbp = v197;
                }
            L_b109:
                if (v176 == a2 && v191 == a1) break;
                if (v191 == a1) {
                    v202 = *(uint16_u *)v67;
                    if (v181 == v176) {
                        v203 = v202;
                    } else {
                        *(uint16_u *)v67 = *(uint16_u *)v181;
                        *(uint16_u *)v181 = v202;
                        v203 = *(uint16_u *)v67;
                    }
                    *(uint16_u *)v67 = *(uint16_u *)v176;
                    *(uint16_u *)v176 = v203;
                    v176 = v176 + 2;
                    v67 = v67 + 2;
                    v181 = v181 + 2;
                    v182 = v191;
                } else {
                    v182 = v191 - 2;
                    if (v176 == a2) {
                        v204 = v67 - 2;
                        v205 = *(uint16_u *)v204;
                        if (v191 == v67) {
                            v206 = v205;
                        } else {
                            v207 = *(uint16_u *)v182;
                            *(uint16_u *)v182 = v205;
                            *(uint16_u *)v204 = v207;
                            v206 = v207;
                        }
                        v181 = v181 - 2;
                        *(uint16_u *)v204 = *(uint16_u *)v181;
                        *(uint16_u *)v181 = v206;
                        v67 = v204;
                    } else {
                        v208 = *(uint16_u *)v176;
                        *(uint16_u *)v176 = *(uint16_u *)v182;
                        *(uint16_u *)v182 = v208;
                        v176 = v176 + 2;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v67 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v181)) {
                sub_140c1f180(v181, a2, a3);
                v3 = v67;
                a2 = v67;
                v181 = a1;
            } else {
                sub_140c1f180(a1, v67, a3);
                v3 = a2;
                a1 = v181;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v1 > 64), 0)) {
                xmm4 = __clobbered_xmm4;
                r11 = __clobbered_r11;
            } else {
                a1 = v181;
                v2 = __clobbered_rdx;
                xmm4 = __clobbered_xmm4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v209 = a1 + 2;
    if (v209 == a2) {
        return;
    }
    v210 = a1;
    do {
        v211 = *(uint16_u *)(v210 + 2);
        v212 = *(ptr_u *)&g_147c17738;
        v213 = v212 + (uint64_t)v211 * 240;
        v214 = v213 + 234;
        v215 = *(uint8_t *)v214;
        v2 = (v2 & 0xffffffffffffff00) | v215;
        if ((v215 & 0x40) == 0) {
            v216 = 1.0f;
        } else {
            v216 = 0.5f;
        }
        v217 = v212 + (uint64_t)*(uint16_u *)a1 * 240;
        if ((*(uint8_t *)(v217 + 234) & 0x40) == 0) {
            v218 = 1.0f;
        } else {
            v218 = 0.5f;
        }
        v219 = (float)(int32_t)(uint32_t)*(uint8_t *)(v213 + 230) * *(float_u *)(v213 + 92);
        v220 = insert128(xmm4, as_u32(v219), 0, 32);
        if (!(v219 * v216 > v218 * (float)(int32_t)(uint32_t)*(uint8_t *)(v217 + 230) * *(float_u *)(v217 + 92))) {
            v221 = v209;
            for (;;) {
                v222 = v221 - 2;
                v223 = *(uint16_u *)v222;
                v224 = v212 + (uint64_t)v223 * 240;
                v225 = v_fmul32x4(v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(insert128((uint128_t)(uint32_t)v2, *(uint8_t *)(v224 + 234), 8, 8) & u128(0x4040404040404040, 0x4040404040404040), 0)), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v220, insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v224 + 230) * *(float_u *)(v224 + 92)), 0, 32), 0, 4, 2, 3));
                if (!(as_f32((uint32_t)v225) > as_f32((uint32_t)v_shuffle32x4(v225, v225, 1, 1, 3, 3)))) break;
                *(uint16_u *)v221 = v223;
                v221 = v222;
                v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)v214;
            }
        } else {
            sub_14503ae80(a1, v209, v210 + 4);
            v221 = a1;
            v2 = __clobbered_rdx;
            xmm4 = __clobbered_xmm4;
        }
        *(uint16_u *)v221 = v211;
        v226 = v209 + 2;
        v210 = v209;
        v209 = v226;
    } while (v209 != a2);
    return;
}
