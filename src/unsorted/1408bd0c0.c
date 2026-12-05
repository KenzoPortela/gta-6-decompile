#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406d2230.h"
#include "unsorted/14093eb90.h"
#include "unsorted/1409a4350.h"
#include "unsorted/140a82610.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141f734d0.h"
#include "unsorted/1420dbd20.h"
#include "unsorted/1443d5910.h"
#include "unsorted/1443e1ae0.h"
#include "unsorted/1443e1b10.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f51b50.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452dd690.h"
#include "unsorted/145408670.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145527930.h"

uint64_t sub_1408bd0c0(struct s_1408bd0c0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t r12;
    struct s_144e40a00_0 *rbx;
    bool v1, v5, v7, v109, v156;
    void *v2, *v53, *v56, *v59, *v64, *v71, *v97, *v155;
    struct s_1408bd0c0_32 *v3, *v4, *v9, *v10, *v63;
    uint8_t v6, v8, v13, v34, v38, v39, v40, v41, v42, v43, v44, v45, v49, v52, v61, v62, v96, v111, v114,
        v181, v183, v186, v187, v192, v194;
    uint64_t v11, v37, v129, v159, v160, v161, v162, v163, v165, v166, v167, v176, v180, v195, v196, v197,
        v199, v200;
    uint32_t v12, v21, v32, v50, v54, v58, v66, v128, v131, v132, v164, v174, v178, v188, v191, v193;
    float v14, v25, v46, v48, v69, v70, v73, v85, v98, v104, v106, v107, v110, v133, v135, v136, v137,
        v171, v172, v203, v204;
    uint128_t v15, v16, v17, v18, v19, v20, v23, v26, v27, v28, v29, v30, v31, v35, v47, v67, v68, v72,
        v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v99, v100, v101, v102, v103, v105, v108, v112, v113, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v130, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v157, v158, v168, v169, v170, v182, v184, v185,
        v198, v201, v202;
    struct s_1408bd0c0_33 *v22;
    struct s_1408bd0c0_34 *v24;
    struct s_1408bd0c0_35 *v33;
    struct s_1408bd0c0_42 *v36;
    struct s_1408bd0c0_38 *v51;
    uint16_t v55, v189, v190;
    struct s_1408bd0c0_39 *v57;
    struct s_1408bd0c0_41 *v60;
    struct s_1408bd0c0_40 *v65;
    struct s_144fe4920_0 *v76;
    struct s_144fe4920_0 *v86;
    struct s_1408bd0c0_46 *v134;
    struct s_1408bd0c0_47 *v173;
    struct s_144dd3550_0 *v175;
    struct s_1408bd0c0_48 *v177;
    struct s_144dd3550_0 *v179;
    uint8_t local_225;
    uint8_t local_224;
    uint8_t local_223;
    uint8_t local_222;
    uint8_t local_221;
    uint8_t local_220[4];
    uint8_t local_21c[52];
    uint8_t local_1e8[128];
    uint8_t local_168[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint16_u *)local_21c = 0;
    v1 = a1->f0x265_8 != 0;
    if (!v1) {
        if ((a1->f0x266_8 & 1) == 0) {
            *(ptr_u *)&local_21c[44] = a2;
            *(uint8_t *)&local_21c[3] = a3;
            v2 = (void *)sub_145527930(a1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            v3 = (struct s_1408bd0c0_32 *)sub_14540d1f0(a1->f0x78_32);
            v4 = (struct s_1408bd0c0_32 *)sub_14540d1f0(a1->f0x70_32);
            v5 = v3 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = v3->f0x30_8 == 3;
            }
            v7 = v4 == NULL;
            if (v7) {
                v8 = 0;
            } else {
                v8 = v4->f0x30_8 == 3;
            }
            if (v5) {
                *(uint32_u *)&local_21c[20] = 0;
                v9 = v4;
            } else {
                v9 = (struct s_1408bd0c0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 == 2));
                *(uint32_u *)&local_21c[20] = (uint32_t)(uint64_t)v9;
            }
            if (v7) {
                *(uint64_u *)&local_21c[4] = 0;
                local_223 = (uint8_t)sub_14093f7f0(v3, 0);
                v10 = NULL;
            } else {
                *(uint64_u *)&local_21c[4] = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4->f0x30_8 == 2);
                local_223 = (uint8_t)sub_14093f7f0(v3, v4);
                v10 = v4;
            }
            v11 = sub_14093f7f0(v10, v3);
            local_224 = v11;
            if (v5) {
                *(uint32_u *)local_220 = 0;
            } else {
                *(uint32_u *)local_220 = (v11 & 0xffffffffffffff00) | (uint8_t)(v3->f0x30_8 == 4);
            }
            if (v7) {
                v12 = 0;
            } else {
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4->f0x30_8 == 4);
            }
            *(uint32_u *)&local_21c[36] = v12;
            v13 = (uint8_t)v12 & *(uint8_t *)&local_21c[20];
            *(uint8_t *)&local_21c[16] = v13;
            if (((v13 ^ 1) | v7 | v5) == 0) {
                r12 = sub_1450bb780(v4->f0x9c_32);
                rbx = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
                if (r12 == 0) {
                    v14 = 0.0f;
                } else {
                    sub_144e40a00(r12, local_1e8);
                    v15 = *(uint128_t *)local_1e8;
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                }
                if (rbx != NULL) {
                    sub_144e40a00(rbx, local_1e8);
                    v18 = *(uint128_t *)local_1e8;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 100.0f)) {
                        r12 = (uint64_t)local_1e8;
                    } else if (!(1.0f > v14)) {
                        r12 = (uint64_t)local_1e8;
                    } else {
                        sub_1443e15d0(v4);
                        r12 = (uint64_t)local_1e8;
                    }
                }
            }
            if (v8 != 0) {
                v21 = v4->f0x9c_32;
                v22 = (struct s_1408bd0c0_33 *)sub_1450f21c0(v21);
                if (v22 == NULL) {
                    r12 = 0;
                } else {
                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v22->f0x4ac_32 << 28) > 536870912);
                }
                if (v5 || v3->f0x30_8 != 2) {
                    rbx = (struct s_144e40a00_0 *)(uint64_t)v21;
                } else {
                    rbx = (struct s_144e40a00_0 *)sub_144dd7540(v21);
                    if (rbx == NULL) {
                        rbx = (struct s_144e40a00_0 *)(uint64_t)v21;
                    } else {
                        v2 = (void *)sub_145234b10(rbx);
                        if (v3 == v2) {
                            return (uint64_t)v2;
                        }
                        if ((*(uint8_t *)((void *)rbx + 16) & 0x20) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = *(ptr_u *)((void *)rbx + 2200);
                        }
                        if (v3 == v2) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v2 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v23);
                if (as_f32((uint32_t)v23) > 0.0f) {
                    return (uint64_t)v2;
                }
                if ((uint8_t)r12 == 0) {
                    v24 = (struct s_1408bd0c0_34 *)sub_144da10f0(v4->f0x9c_32);
                    if (v24 != NULL) {
                        v2 = (void *)sub_1452dd690(v24->f0x650_64);
                        if (v2 != NULL) {
                            return (uint64_t)v2;
                        }
                    }
                    if (v5) goto L_b60;
                    if (v3->f0x30_8 == 4) {
                        if ((uint8_t)sub_144f51b50(v3->f0x9c_32) != 0) goto L_b137;
                    }
                }
            }
            if ((v5 | v7 | (((uint8_t)*(uint32_u *)local_220 & *(uint8_t *)&local_21c[4]) ^ 1)) == 0) {
                r12 = sub_1450bb780(v3->f0x9c_32);
                rbx = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
                if (r12 == 0) {
                    v25 = 0.0f;
                } else {
                    sub_144e40a00(r12, local_1e8);
                    v26 = *(uint128_t *)local_1e8;
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                }
                if (rbx != NULL) {
                    sub_144e40a00(rbx, local_1e8);
                    v29 = *(uint128_t *)local_1e8;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 100.0f)) {
                        r12 = (uint64_t)local_1e8;
                    } else if (!(1.0f > v25)) {
                        r12 = (uint64_t)local_1e8;
                    } else {
                        sub_1443e15d0(v3);
                        r12 = (uint64_t)local_1e8;
                    }
                }
            }
        L_b60:
            if (v6 != 0) {
                v32 = v3->f0x9c_32;
                v33 = (struct s_1408bd0c0_35 *)sub_1450f21c0(v32);
                if (v33 == NULL) {
                    v34 = 0;
                } else {
                    v34 = (int32_t)(v33->f0x4ac_32 << 28) > 536870912;
                }
                if (v7 || v4->f0x30_8 != 2) {
                    rbx = (struct s_144e40a00_0 *)(uint64_t)v32;
                } else {
                    rbx = (struct s_144e40a00_0 *)sub_144dd7540(v32);
                    if (rbx == NULL) {
                        rbx = (struct s_144e40a00_0 *)(uint64_t)v32;
                    } else {
                        v2 = (void *)sub_145234b10(rbx);
                        if (v4 == v2) {
                            return (uint64_t)v2;
                        }
                        if ((*(uint8_t *)((void *)rbx + 16) & 0x20) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = *(ptr_u *)((void *)rbx + 2200);
                        }
                        if (v4 == v2) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v2 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v35);
                if (as_f32((uint32_t)v35) > 0.0f) {
                    return (uint64_t)v2;
                }
                if (v34 == 0) {
                    v36 = (struct s_1408bd0c0_42 *)sub_144da10f0(v3->f0x9c_32);
                    if (v36 != NULL) {
                        v2 = (void *)sub_1452dd690(v36->f0x650_64);
                        if (v2 != NULL) {
                            return (uint64_t)v2;
                        }
                    }
                    if (!v7 && v4->f0x30_8 == 4) {
                        if ((uint8_t)sub_144f51b50(v4->f0x9c_32) != 0) {
                            v37 = (uint64_t)v3;
                            v3 = v4;
                            v4 = (struct s_1408bd0c0_32 *)v37;
                            goto L_b137;
                        }
                    }
                }
            }
            v38 = *(uint64_u *)&local_21c[4];
            v39 = *(uint32_u *)&local_21c[20];
            v40 = v8 & v6;
            v41 = (v8 | v6) & 1;
            local_221 = v40;
            local_225 = v41;
            v42 = v38 & v39;
            local_222 = (v38 | v39) & 1;
            if (v40 == 0 && v41 == 1) {
                if (v5) {
                    rbx = NULL;
                } else {
                    rbx = (struct s_144e40a00_0 *)v3->f0x20_64;
                }
                if (!v7) {
                    v43 = v8 | (v4->f0x20_64 == 0);
                    v8 = v43;
                    if (v43 == 0) {
                        if (sub_144e7de50(v4, 0xffffffff) != 0) {
                            if ((*(uint32_u *)(sub_144e7de50(v4, 0xffffffff) + 4) & 0x300) == 256) {
                                v44 = local_225;
                                v45 = local_222;
                                v46 = 1.0f;
                                v47 = 0x3f800000;
                                v2 = *(ptr_u *)&local_21c[44];
                                v48 = *(float_u *)(v2 + 64);
                                goto L_b148;
                            }
                        }
                    }
                }
                v49 = v6 | (rbx == NULL);
                v6 = v49;
                if (v49 == 0) {
                    if (sub_144e7de50(v3, 0xffffffff) != 0) {
                        if ((*(uint32_u *)(sub_144e7de50(v3, 0xffffffff) + 4) & 0x300) == 256) {
                            v44 = local_225;
                            v45 = local_222;
                            v46 = 1.0f;
                            v47 = 0x3f800000;
                            v2 = *(ptr_u *)&local_21c[44];
                            v48 = *(float_u *)(v2 + 64);
                            goto L_b148;
                        }
                    }
                }
            }
            v50 = a1->f0x70_32;
            v51 = *(ptr_u *)&g_14abbf348;
            v52 = local_222;
            v45 = v52;
            if (v52 != 0) {
                v53 = (void *)v51->f0x28_64;
                v44 = local_225;
                v54 = (uint16_t)v50;
                v55 = v50 >> 16;
                v56 = v53 + ((uint32_t)(uint16_t)v50 << 4);
                if (*(uint16_u *)(v56 + 8) != (uint16_t)(v50 >> 16)) {
                    v57 = NULL;
                } else {
                    v57 = *(ptr_u *)v56;
                }
                v58 = a1->f0x78_32;
                v59 = v53 + ((uint32_t)(uint16_t)v58 << 4);
                if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16)) {
                    v60 = NULL;
                } else {
                    v60 = *(ptr_u *)v59;
                }
                if (((local_224 ^ 1) | *(uint8_t *)&local_21c[4]) == 1 && v42 != 1 && ((local_223 ^ 1) | *(uint8_t *)&local_21c[20]) != 0) {
                    if ((((uint8_t)*(uint64_u *)&local_21c[4] ^ 1) | (v60 == NULL)) == 0) {
                        if (v60->f0x156_8 != 1) goto L_b123;
                        v61 = v60->f0x1a_8;
                        if ((v61 & 0x10) != 0 || (((v61 & 0x20) == 0) | ((v60->f0x1c_8 & 8) >> 3)) == 0 || v60->f0x28_64 != 0) goto L_b123;
                    }
                    if ((((uint8_t)*(uint32_u *)&local_21c[20] ^ 1) | (v57 == NULL)) != 0) goto L_b91;
                    if (v57->f0x156_8 == 1) {
                        v62 = v57->f0x1a_8;
                        if ((v62 & 0x10) == 0) {
                            if ((((v62 & 0x20) == 0) | ((v57->f0x1c_8 & 8) >> 3)) != 0 && v57->f0x28_64 == 0) goto L_b91;
                        }
                    }
                }
            L_b123:
                if (*(uint8_t *)&local_21c[4] == 0) {
                    if (*(uint8_t *)&local_21c[20] == 0) {
                        v46 = 1.0f;
                        v47 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v48 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                        v46 = 2.0f;
                    } else if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) == 0) {
                        v46 = 1.0f;
                    } else {
                        v46 = 2.0f;
                    }
                    if ((uint8_t)sub_1420dbd20(v3) == 0) {
                        v47 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v48 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    v63 = v3;
                    v47 = 0x3f800000;
                } else {
                    if ((uint8_t)sub_144f1bda0(v4->f0x68_32) != 0) {
                        v46 = 2.0f;
                    } else if ((uint8_t)sub_144f1bdb0(v4->f0x48_32) == 0) {
                        v46 = 1.0f;
                    } else {
                        v46 = 2.0f;
                    }
                    if ((uint8_t)sub_1420dbd20(v4) == 0) {
                        v47 = 0x3f800000;
                        v2 = *(ptr_u *)&local_21c[44];
                        v48 = *(float_u *)(v2 + 64);
                        goto L_b148;
                    }
                    v63 = v4;
                    v47 = 0x3f800000;
                }
                if ((uint8_t)sub_1443e1250(v63) != 0) {
                    v2 = *(ptr_u *)&local_21c[44];
                    v48 = *(float_u *)(v2 + 64);
                    goto L_b148;
                }
                v47 = *(uint32_u *)(g_149d172b4 + ((uint64_t)*(uint8_t *)&g_149d172c0 << 2));
                v2 = *(ptr_u *)&local_21c[44];
                v48 = *(float_u *)(v2 + 64);
                goto L_b148;
            }
            v54 = (uint16_t)v50;
            v53 = (void *)v51->f0x28_64;
            v55 = v50 >> 16;
            v44 = local_225;
        L_b91:
            v64 = v53 + (v54 << 4);
            if (*(uint16_u *)(v64 + 8) != v55) {
                v65 = NULL;
            } else {
                v65 = *(ptr_u *)v64;
            }
            v66 = a1->f0x78_32;
            v2 = v53 + ((uint32_t)(uint16_t)v66 << 4);
            if (*(uint16_u *)(v2 + 8) != (uint16_t)(v66 >> 16)) {
                rbx = NULL;
                v2 = v53;
            } else {
                rbx = *(ptr_u *)v2;
            }
            if (v65 == NULL || (v65->f0x156_8 != 1 && (v65->f0x1d_8 & 2) == 0)) {
                v48 = 0.0f;
            } else {
                v2 = (void *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1409a4350)(v4, v65, a1,   &v67)).reg[0]);
                v48 = f32_max_x86(0.0f, as_f32((uint32_t)v67));
            }
            if (rbx == NULL) {
                v46 = 1.0f;
                v47 = 0x3f800000;
            } else if (*(uint8_t *)((void *)rbx + 342) == 1 || (*(uint8_t *)((void *)rbx + 29) & 2) != 0) {
                v2 = (void *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1409a4350)(v3, rbx, a1,   &v68)).reg[0]);
                v48 = f32_max_x86(v48, as_f32((uint32_t)v68));
                v46 = 1.0f;
                v47 = 0x3f800000;
            } else {
                v46 = 1.0f;
                v47 = 0x3f800000;
            }
        L_b148:
            v69 = v48 * 0.33333f;
            if (v44 != 0) {
                v48 = v69;
            }
            if (v45 == 0) {
                v48 = v69;
            }
            v70 = v46 * v48;
            if (v70 > 1000.0f) {
                return (uint64_t)v2;
            }
            v71 = (void *)a1 + 32;
            v72 = *(uint128_t *)v71;
            v73 = as_f32((uint32_t)v47) * *(float_u *)(*(uint64_u *)&local_21c[44] + 72);
            v74 = insert128(v47, as_u32(v73), 0, 32);
            if (v7 || !(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
                v75 = 0;
            } else {
                v76 = (struct s_144fe4920_0 *)sub_1450bb780(v4->f0x9c_32);
                if (v76 == NULL) {
                    v75 = 0;
                } else {
                    sub_144fe4920(v76, local_1e8);
                    v77 = *(uint128_t *)local_1e8;
                    v78 = v_shuffle32x4(v_fmul32x4(v72, v77), 0, 0, 1, 2, 7);
                    v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v83 = v_fmuladd32x4(v_fneg32x4(v82), v82, v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                    v84 = rsqrtps(v83);
                    v75 = v_fcmp_uge32x4(v83, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                    rbx = (struct s_144e40a00_0 *)local_1e8;
                }
            }
            if (v5 || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
                v85 = 0.0f;
            } else {
                v86 = (struct s_144fe4920_0 *)sub_1450bb780(v3->f0x9c_32);
                if (v86 == NULL) {
                    v85 = 0.0f;
                } else {
                    sub_144fe4920(v86, local_1e8);
                    v87 = *(uint128_t *)local_1e8;
                    v88 = v_shuffle32x4(v_fmul32x4(v72, v87), 0, 0, 1, 2, 7);
                    v89 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v93 = v_fmuladd32x4(v_fneg32x4(v92), v92, v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                    v94 = rsqrtps(v93);
                    v85 = as_f32((uint32_t)v_fcmp_uge32x4(v93, 0) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93));
                    rbx = (struct s_144e40a00_0 *)local_1e8;
                }
            }
            v95 = *(uint128_t *)a1;
            v96 = *(uint32_u *)&local_21c[36];
            *(uint128_t *)&local_21c[20] = *(uint128_t *)((void *)a1 + 16);
            if ((local_223 & v96) != 0 || (local_224 & *(uint8_t *)local_220) != 0) {
                v97 = *(ptr_u *)&g_14ab56e38;
                if (v97 == NULL) {
                    v98 = 1.0f;
                } else {
                    if (v96 != 0) {
                        v99 = v95;
                    } else {
                        v99 = *(uint128_t *)&local_21c[20];
                    }
                    local_148 = *(uint128_t *)(v97 + 112);
                    sub_144dc3790(&local_148, &local_108);
                    v100 = v_fsub32x4(local_108, v99);
                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = as_f32(rsqrtss((uint32_t)v103));
                    v105 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v103)), 0, 32) & insert128(v103, as_u32(f32_fma(f32_fma(v104 * v104 * as_f32((uint32_t)v103), -0.5f, 0.5f), v104, v104) * as_f32((uint32_t)v103)), 0, 32);
                    v106 = f32_fma(0.5f, as_f32((uint32_t)v105), -1.0f);
                    v98 = as_f32((uint32_t)v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v106 < 0.0f), 0, 32), u128(0x358637bd358637bd, 0x358637bd358637bd), insert128(0x3f7fffef, as_u32(f32_fma(f32_min_x86(1.0f, v106), 0.999999f, 1e-6f)), 0, 32)));
                    rbx = (struct s_144e40a00_0 *)&local_108;
                }
            } else {
                v98 = 1.0f;
            }
            v107 = as_f32((uint32_t)v75) + v85;
            v108 = insert128(v75, as_u32(v107), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v108) > v98 * 0.001f) || !(as_f32((uint32_t)v108) > v73)) {
                v109 = ((uint8_t)(v_fcmp_une32x4(v74, 0) | v_fcmp_uge32x4(0x3f800000, v108)) & 1) != 0;
                if (v109) {
                    v110 = as_f32((uint32_t)v108);
                } else {
                    v110 = 0.0f;
                }
                if (v109) goto L_b175;
                v111 = 1;
            } else {
                v111 = 1;
                v110 = 0.0f;
            }
            if (v44 == 0) {
                v110 = as_f32((uint32_t)v108);
            } else {
            L_b175:
                *(uint128_t *)local_1e8 = v95;
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_1e8,   &v112);
                v113 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_149d17468, insert128(v112, as_u32(f32_sqrt(as_f32((uint32_t)v112))), 0, 32),   &v2);
                if (as_f32((uint32_t)v113) > f32_max_x86(v70, v73)) {
                    return (uint64_t)v2;
                }
                v111 = 0;
            }
            *(ptr_u *)local_1e8 = local_168;
            *(ptr_u *)&local_1e8[8] = (void *)sub_1443e1ae0;
            *(ptr_u *)local_168 = (void *)&g_14a98d8e0;
            *(ptr_u *)&local_1e8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_168[8] = v4;
            *(ptr_u *)&local_168[16] = v3;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_1e8);
            v114 = (v41 ^ 1) | local_221;
            *(float_u *)&local_21c[44] = v110;
            if ((v114 & 1) == 0) {
                if (v7 || v4->f0x30_8 != 3) {
                    if (!v5 && v3->f0x30_8 == 3) {
                        v115 = *(uint128_t *)((void *)v3 + 112);
                        v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_21c[20] = v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), 0x4200000042000000, v115);
                    }
                } else {
                    v117 = *(uint128_t *)((void *)v4 + 112);
                    v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v95 = v_fmuladd32x4(v_shuffle64x2(v118, v118, 1, 3), 0x4200000042000000, v117);
                }
            }
            v119 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v71, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v121) > -1.0f)) {
                v122 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v121))) {
                v122 = 0;
            } else {
                v122 = acosf(v121);
            }
            v123 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 48), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v125) > -1.0f)) {
                v126 = 0x43340000;
            } else if (!(1.0f > as_f32((uint32_t)v125))) {
                v126 = 0;
            } else {
                v127 = acosf(v125);
                v126 = insert128(v127, as_u32(as_f32((uint32_t)v127) * 57.295776f), 0, 32);
            }
            if (v111 != 0) {
                v128 = 2;
            } else {
                v129 = ((uint64_t)*(uint8_t *)&g_149d17220 << 2) + (uint64_t)&g_149d17214;
                if (!(v73 > v98 * *(float_u *)((*(uint8_t *)local_220 & (uint8_t)*(uint64_u *)&local_21c[4]) != 0 ? v129 : (*(uint8_t *)&local_21c[16] != 0 ? v129 : ((uint64_t)*(uint8_t *)&g_149d17210 << 2) + (uint64_t)&g_149d17204)))) {
                    v128 = 3;
                } else {
                    v128 = 1;
                    v74 = insert128(v47, as_u32(v73 * v46), 0, 32);
                }
            }
            v130 = v_shuffle32x4(v95, insert128(v122, as_u32(as_f32((uint32_t)v122) * 57.295776f), 0, 32), 0, 1, 2, 4);
            *(uint32_u *)&local_21c[4] = v128;
            if (v42 != 0 && !v7 && !v5) {
                if (*(float_u *)(g_149d17360 + ((uint64_t)*(uint8_t *)&g_149d1736c << 2)) > as_f32((uint32_t)v74)) {
                    v131 = v4->f0x9c_32;
                    if (sub_14506c3d0(v131) != 0) {
                        v132 = v3->f0x9c_32;
                        if (sub_14506c3d0(v132) != 0) {
                            v133 = *(float_u *)(sub_14506c3d0(v131) + 1496);
                            v134 = (struct s_1408bd0c0_46 *)sub_14506c3d0(v132);
                            v135 = *(float_u *)(g_149d17380 + ((uint64_t)*(uint8_t *)&g_149d1738c << 2));
                            if (v133 > v135) {
                                v136 = v134->f0x5d8_f32;
                                if (v136 > v135) {
                                    v137 = v133 - v136;
                                    if (*(float_u *)(g_149d17370 + ((uint64_t)*(uint8_t *)&g_149d1737c << 2)) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v137) ^ u128(0x8000000080000000, 0x8000000080000000))), v137)) {
                                        v138 = *(uint128_t *)((void *)v3 + 80);
                                        v139 = *(uint128_t *)((void *)v4 + 80);
                                        *(float_u *)&local_21c[16] = v136;
                                        v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                                        v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                                        v142 = v_shuffle32x4(v_fmul32x4(v139, v138), 0, 0, 1, 2, 7);
                                        v143 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                                        v144 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                                        v145 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                        v146 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
                                        v147 = rsqrtps(v146);
                                        v148 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v149 = v148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v150 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v149);
                                        v151 = rsqrtps(v150);
                                        v152 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v150) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v150);
                                        v153 = v_fmul32x4(v148, v148);
                                        v154 = v_fmuladd32x4(v_fmul32x4(v153, v153), v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        if (*(float_u *)(g_149d17350 + ((uint64_t)*(uint8_t *)&g_149d1735c << 2)) > as_f32((uint32_t)v_select32x4(v148, v_fmuladd32x4(v_fneg32x4(v154), v152, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v152, v154))) * 57.295776f) {
                                            v155 = *(ptr_u *)&g_14ab760c8;
                                            v156 = ((v3 == v155) | (v4 == v155)) != 0;
                                            v74 = insert128(v74, as_u32(f32_max_x86(as_f32((uint32_t)v74), f32_min_x86(as_f32((uint32_t)v74) * f32_max_x86(v133, *(float_u *)&local_21c[16]) * *(float_u *)((v156 ? (uint64_t)&g_149d17390 : (uint64_t)&g_149d173a0) + ((uint64_t)*(uint8_t *)(v156 ? (uint64_t)&g_149d1739c : (uint64_t)&g_149d173ac) << 2)), *(float_u *)(g_149d173b0 + ((uint64_t)*(uint8_t *)&g_149d173bc << 2))))), 0, 32);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_118 = v130;
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_118,   &v157);
            if ((local_223 | local_224) == 1 && *(float_u *)(g_149d174a0 + ((uint64_t)*(uint8_t *)&g_149d174ac << 2)) > as_f32((uint32_t)v157)) {
                v158 = *(uint128_t *)&local_21c[20];
                *(uint128_t *)local_1e8 = 0;
                local_138 = v130;
                local_128 = v_shuffle32x4(v158, v126, 0, 1, 2, 4);
                sub_140a82610(&local_138, &local_128, local_21c, &local_21c[1], local_1e8);
            }
            v159 = a1->f0x70_64;
            v160 = a1->f0x78_64;
            if (a1->f0x80_32 == 0) {
                v161 = v159;
            } else {
                v161 = a1->f0x80_64;
            }
            v162 = *(uint8_t *)&local_21c[36] == 0 ? v159 : ((v159 & 0xffff00000000) != 0xfffe00000000 ? v159 : v161);
            if (a1->f0x88_32 == 0) {
                v163 = v160;
            } else {
                v163 = a1->f0x88_64;
            }
            v164 = a1->f0x60_32;
            v165 = a1->f0x90_64;
            v166 = a1->f0x98_64;
            v167 = *(uint8_t *)local_220 == 0 ? v160 : ((v160 & 0xffff00000000) != 0xfffe00000000 ? v160 : v163);
            v168 = *(uint128_t *)((void *)a1 + 80);
            *(uint32_u *)local_220 = a1->f0xa0_32;
            v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)));
            v172 = as_f32(rsqrtss(as_u32(v171)));
            if (!v7 && v4->f0x30_8 == 2) {
                v173 = (struct s_1408bd0c0_47 *)sub_140262460(sub_14506c3d0(v4->f0x9c_32));
                if (v173 != NULL) {
                    v174 = v173->f0xc_32;
                    v175 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(v174, local_1e8);
                    v176 = sub_144dd3550(v175, *(uint32_u *)local_1e8, 10);
                    if (v176 != 0) goto L_b218;
                }
            }
            v176 = sub_145124ac0(v4, sub_1450dd360(v165), v162);
        L_b218:
            *(uint64_u *)&local_21c[36] = v176;
            if (!v5 && v3->f0x30_8 == 2) {
                v177 = (struct s_1408bd0c0_48 *)sub_140262460(sub_14506c3d0(v3->f0x9c_32));
                if (v177 != NULL) {
                    v178 = v177->f0xc_32;
                    v179 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(v178, local_1e8);
                    v180 = sub_144dd3550(v179, *(uint32_u *)local_1e8, 10);
                    if (v180 != 0) goto L_b223;
                }
            }
            v180 = sub_145124ac0(v3, sub_1450dd360(v166), v167);
        L_b223:
            if (v7) {
                v181 = 0;
            } else {
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                sub_140ea3660(v4, local_1e8);
                v182 = v_fsub32x4(*(uint128_t *)&local_1e8[16], *(uint128_u *)local_1e8);
                v181 = 0.005f > as_f32((uint32_t)v182) * as_f32((uint32_t)v_shuffle32x4(v182, v182, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v182, v182, 1, 2));
            }
            if (v5) {
                v183 = 0;
            } else {
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                sub_140ea3660(v3, local_1e8);
                v184 = v_fsub32x4(*(uint128_t *)&local_1e8[16], *(uint128_u *)local_1e8);
                v183 = 0.005f > as_f32((uint32_t)v184) * as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v184, v184, 1, 2));
            }
            v185 = *(uint128_t *)&local_21c[20];
            v186 = local_225;
            v187 = local_222;
            v188 = *(uint32_u *)local_220;
            v189 = local_224 | ((uint32_t)local_223 << 8);
            v190 = *(uint16_u *)local_21c;
            v191 = *(uint32_u *)&local_21c[44];
            *(uint128_t *)local_1e8 = v_shuffle32x4(v95, v185, 0, 1, 2, 4);
            *(uint64_u *)&local_1e8[16] = v_shuffle32x4(v185, v185, 1, 2, 6, 7);
            *(uint64_u *)&local_1e8[24] = v162;
            *(uint64_u *)&local_1e8[32] = v167;
            *(uint64_u *)&local_1e8[40] = v165;
            *(uint64_u *)&local_1e8[48] = v166;
            *(uint16_u *)&local_1e8[56] = v189;
            v192 = *(uint8_t *)&local_21c[3];
            *(uint16_u *)&local_1e8[58] = v190;
            v193 = *(uint32_u *)&local_21c[4];
            *(uint32_u *)&local_1e8[60] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v108)), insert128(v75, as_u32(as_f32((uint32_t)v75) / v107), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(float_u *)&local_1e8[64] = v70;
            *(uint32_u *)&local_1e8[68] = v74;
            *(uint32_u *)&local_1e8[72] = v164;
            *(uint32_u *)&local_1e8[76] = v191;
            *(uint32_u *)&local_1e8[80] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v171), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v172 * v172 * v171, -0.5f, 0.5f), v172, v172) * v171), 0, 32);
            *(uint32_u *)&local_1e8[84] = v193;
            *(uint8_t *)&local_1e8[88] = v192;
            v194 = local_221;
            *(uint8_t *)&local_1e8[89] = v186;
            *(uint8_t *)&local_1e8[90] = v194;
            v195 = *(uint64_u *)&local_21c[36];
            *(uint8_t *)&local_1e8[91] = v187;
            *(uint32_u *)&local_1e8[92] = v188;
            *(uint8_t *)&local_1e8[96] = (v181 | v183) & 1;
            *(uint64_u *)&local_1e8[104] = v195;
            *(uint64_u *)&local_1e8[112] = v180;
            *(ptr_u *)&local_1e8[120] = (void *)&g_14a98d8e0;
            *(ptr_u *)local_168 = local_1e8;
            *(ptr_u *)&local_168[8] = (void *)sub_1443e1b10;
            *(ptr_u *)&local_168[16] = (void *)sub_1443e1ca0;
            v196 = (uint64_t)sub_140004380;
            v197 = (uint64_t)local_168;
            goto L_b6;
        }
    }
    v198 = *(uint128_t *)((void *)a1 + 80);
    v199 = a1->f0x78_64;
    v200 = a1->f0x70_64;
    *(uint64_u *)local_168 = v1 ? v200 : v199;
    *(ptr_u *)local_1e8 = local_168;
    *(uint64_u *)&local_168[8] = v1 ? v199 : v200;
    *(ptr_u *)&local_1e8[8] = (void *)sub_1443e1a70;
    *(ptr_u *)&local_1e8[16] = (void *)sub_141b7b630;
    v201 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v203 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
    v204 = as_f32(rsqrtss(as_u32(v203)));
    *(uint32_u *)&local_168[16] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v203), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v204 * v204 * v203, -0.5f, 0.5f), v204, v204) * v203), 0, 32);
    v196 = (uint64_t)sub_140004380;
    v197 = (uint64_t)local_1e8;
L_b6:
    *(uint64_u *)(v197 + 24) = v196;
    v2 = (void *)sub_1402e5b80(6, v197);
    return (uint64_t)v2;
L_b137:
    local_f8 = *(uint128_t *)a1;
    v2 = (void *)sub_141f734d0(v3, v4, &local_f8);
    return (uint64_t)v2;
}
