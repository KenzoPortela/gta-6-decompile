#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b98390.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1423cb420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/1451c9310.h"

void sub_140b98390(struct s_140b984a0_0 *a1, uint32_t a2, struct s_140b98390_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v5, v9;
    void *v2, *v8;
    uint8_t v4, v6;
    uint64_t v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_98[32];
    uint8_t local_40[12];

    v1 = a3->f0x84_32;
    v2 = (void *)a5;
    *(uint64_u *)local_40 = a3->f0x88_64;
    *(uint32_u *)&local_40[8] = v1;
    v3 = a3->f0x78_32;
    v4 = a3->f0x45_8;
    v5 = a3->f0x40_32;
    v6 = a3->f0x44_8;
    v7 = a3->f0x38_64;
    v8 = (void *)a3->f0x10_64;
    v9 = a3->f0xc_32;
    *(v256_u *)local_98 = *(v256_u *)((void *)a3 + 24);
    sub_140b984a0(a1, a2, v8, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), v7, v6, v5, v4, v3, local_40);
    v10 = *(uint128_u *)((void *)a3 + 112);
    v11 = a3->f0x6c_32;
    v12 = a3->f0x60_32;
    v13 = *(uint128_u *)((void *)a3 + 100);
    v14 = a3->f0x54_32;
    v15 = *(uint128_u *)((void *)a3 + 88);
    v16 = a3->f0x48_32;
    v17 = *(uint128_u *)((void *)a3 + 76);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    *(uint128_t *)(a4 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v11, (uint64_t)v10, 64, 64), v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(insert128(v16, (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v16, 0, 1, 2, 4);
    *(uint128_t *)(v2 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v14, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    return;
}

void sub_140b984a0(struct s_140b984a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint64_t a14)
{
    uint64_t v1, v2, v8, v14, v22, v29, v41, v71, v85, v88, v94, v96, v101, v104, v109, v111, v116, v118,
        v121, v126, v128, v131, v136;
    void *v3, *v5, *v7, *v10, *v17, *v19, *v24, *v26, *v32, *v34, *v43, *v45, *v51, *v52, *v54, *v55,
        *v58, *v82, *v84, *v90, *v93, *v97, *v100, *v105, *v108, *v112, *v115, *v122, *v125, *v132, *v135;
    uint32_t v4, v6, v9, v11, v12, v13, v15, v16, v18, v20, v21, v23, v25, v27, v28, v30, v31, v33, v35,
        v36, v39, v42, v44, v46, v47, v48, v49, v50, v53, v56, v57, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v74, v76, v77, v78, v79, v80, v81, v83, v86, v87, v89, v91, v92, v95, v98,
        v99, v102, v103, v106, v107, v110, v113, v114, v117, v119, v120, v123, v124, v127, v129, v130,
        v133, v134;
    struct s_140b984a0_32 *v37;
    uint8_t v38, v40;
    bool v70, v72, v73, v75;
    uint8_t local_1a8[232];

    v1 = a5;
    *(uint64_u *)&local_1a8[224] = 32;
    if (a4 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a0242c0;
        v4 = *(uint32_u *)&g_14a0242c8;
        v5 = *(ptr_u *)&g_14a0242b0;
        v6 = (*(uint32_u *)&g_14a02423c & 0x3f) << 22;
        v7 = a3;
        v2 = 0;
        do {
            v8 = *(uint64_u *)v7;
            v9 = *(uint32_u *)(v3 + ((v8 % v4) << 2));
            for (;;) {
                if (v9 == -1) break;
                v10 = v5 + ((uint64_t)v9 << 4);
                if (*(uint64_u *)v10 != v8) goto continue_140b98529;
                v11 = *(uint32_u *)(v10 + 8);
                if (v11 == -1) break;
                v12 = v11 & 0x3fffff;
                if (v12 == 0x3fffff) break;
                v13 = v2 + 1;
                *(uint32_u *)&local_1a8[228] = v13;
                *(uint32_u *)(local_1a8 + ((uint64_t)(uint32_t)v2 << 2) + 232) = v12 | v6;
                v2 = v13;
                break;
            continue_140b98529:
                v9 = *(uint32_u *)(v10 + 12);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v7 != (uint64_t)a3 + ((uint64_t)a4 << 3));
    }
    v14 = a6;
    *(uint32_u *)&local_1a8[64] = 0x3fffff;
    if (v1 == 0) {
        v15 = 0x3fffff;
    } else {
        v16 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v1 % *(uint32_u *)&g_14a0242c8) << 2));
        if (v16 == -1) {
            v15 = 0x3fffff;
        } else {
            v17 = *(ptr_u *)&g_14a0242b0;
            v18 = v16;
            for (;;) {
                v19 = v17 + ((uint64_t)v18 << 4);
                if (*(uint64_u *)v19 == v1) break;
                v20 = *(uint32_u *)(v19 + 12);
                if (v20 == -1) {
                    v15 = 0x3fffff;
                    goto L_b20;
                }
                v18 = v20;
            }
            v21 = *(uint32_u *)(v19 + 8);
            if (v21 == -1) {
                v15 = 0x3fffff;
            } else {
                v15 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v21 & 0x3fffff);
            }
        }
    }
L_b20:
    v22 = a7;
    if (v14 != 0) {
        v23 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v14 % *(uint32_u *)&g_14a0242c8) << 2));
        v24 = *(ptr_u *)&g_14a0242b0;
        v25 = v23;
        while (v25 != -1) {
            v26 = v24 + ((uint64_t)v25 << 4);
            if (*(uint64_u *)v26 != v14) goto continue_140b98633;
            v27 = *(uint32_u *)(v26 + 8);
            if (v27 == -1) break;
            *(uint32_u *)&local_1a8[64] = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v27 & 0x3fffff);
            break;
        continue_140b98633:
            v28 = *(uint32_u *)(v26 + 12);
            v25 = v28;
        }
    }
    v29 = a8;
    *(uint32_u *)&local_1a8[68] = 0x3fffff;
    if (v22 == 0) {
        v30 = 0x3fffff;
    } else {
        v31 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v22 % *(uint32_u *)&g_14a0242c8) << 2));
        if (v31 == -1) {
            v30 = 0x3fffff;
        } else {
            v32 = *(ptr_u *)&g_14a0242b0;
            v33 = v31;
            for (;;) {
                v34 = v32 + ((uint64_t)v33 << 4);
                if (*(uint64_u *)v34 == v22) break;
                v35 = *(uint32_u *)(v34 + 12);
                if (v35 == -1) {
                    v30 = 0x3fffff;
                    goto L_b35;
                }
                v33 = v35;
            }
            v36 = *(uint32_u *)(v34 + 8);
            if (v36 == -1) {
                v30 = 0x3fffff;
            } else {
                v30 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v36 & 0x3fffff);
            }
        }
    }
L_b35:
    *(uint32_u *)&local_1a8[44] = v30;
    v37 = (struct s_140b984a0_32 *)a14;
    v38 = a12;
    v39 = a11;
    v40 = a10;
    v41 = a9;
    *(uint32_u *)&local_1a8[60] = v15;
    if (v29 != 0) {
        v42 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v29 % *(uint32_u *)&g_14a0242c8) << 2));
        v43 = *(ptr_u *)&g_14a0242b0;
        v44 = v42;
        while (v44 != -1) {
            v45 = v43 + ((uint64_t)v44 << 4);
            if (*(uint64_u *)v45 != v29) goto continue_140b98754;
            v46 = *(uint32_u *)(v45 + 8);
            if (v46 == -1) break;
            *(uint32_u *)&local_1a8[68] = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v46 & 0x3fffff);
            break;
        continue_140b98754:
            v47 = *(uint32_u *)(v45 + 12);
            v44 = v47;
        }
    }
    v48 = a1->f0x24_32 & 0xfffffeff;
    *(uint64_u *)&local_1a8[72] = v2;
    a1->f0x24_32 = v48 | ((uint32_t)(v40 ^ 1) << 8);
    sub_1451c9310(&g_14a024230, a2, v40);
    sub_1423cb420(a2, v41);
    a1->f0x28_32 = v39;
    a1->f0x24_32 = ((uint32_t)v38 << 14) | ((v39 & 0x10) << 8) | (a1->f0x24_32 & 0xffffafff);
    *(uint64_u *)&local_1a8[92] = 31;
    v49 = v37->f0x8_32;
    if (v49 == 0) {
        *(uint64_u *)&local_1a8[48] = 0;
    } else {
        v50 = *(uint32_u *)&g_147c21ad4;
        v51 = (void *)v37->f0x0_64;
        v52 = *(ptr_u *)&g_147c21b58;
        v53 = *(uint32_u *)&g_147c21b60;
        v54 = *(ptr_u *)&g_147c21b48;
        *(uint64_u *)&local_1a8[48] = 0;
        v55 = v51;
        do {
            v56 = *(uint32_u *)v55;
            if (v56 == 0) goto continue_140b98890;
            v57 = *(uint32_u *)(v52 + ((uint64_t)(v56 % v53) << 2));
            for (;;) {
                if (v57 == -1) break;
                v58 = v54 + (uint64_t)v57 * 12;
                if (*(uint32_u *)v58 != v56) goto continue_140b98840;
                v59 = *(uint32_u *)(v58 + 4);
                if (v59 == -1) break;
                v60 = v59 & 0x3fffff;
                if (v60 == 0x3fffff) break;
                v61 = v60 | ((v50 & 0x3f) << 22);
                if ((*(uint8_t *)(sub_144da24a0(&g_147c21ac8, v61) + 12) & 1) != 0) break;
                v62 = *(uint64_u *)&local_1a8[48];
                if (v62 == 31) {
                    *(uint64_u *)&local_1a8[48] = 31;
                    goto break_140b988a4;
                }
                v63 = v62 + 1;
                *(uint32_u *)&local_1a8[96] = v63;
                *(uint32_u *)(local_1a8 + ((uint64_t)v62 << 2) + 100) = v61;
                *(uint64_u *)&local_1a8[48] = v63;
                break;
            continue_140b98840:
                v57 = *(uint32_u *)(v58 + 8);
            }
        continue_140b98890:
            v55 = v55 + 4;
        } while ((uint64_t)v55 != (uint64_t)v51 + ((uint64_t)v49 << 2));
    }
break_140b988a4:
    v64 = *(uint32_u *)&local_1a8[44];
    v65 = *(uint64_u *)&local_1a8[72];
    v66 = *(uint32_u *)&local_1a8[60] & 0x3fffff;
    v67 = *(uint32_u *)&local_1a8[64] & 0x3fffff;
    v68 = *(uint32_u *)&local_1a8[68] & 0x3fffff;
    v69 = v64 & 0x3fffff;
    if (((v68 ^ 0x3fffff) | ((v69 ^ 0x3fffff) | (v67 ^ 0x3fffff) | ((v66 ^ 0x3fffff) | v65)) | *(uint32_u *)&local_1a8[48]) == 0) {
        a1->f0x2c_32 = a13;
        return;
    }
    v70 = v66 == 0x3fffff;
    if (v70) {
        v71 = 0;
    } else {
        a1->f0x20_8 = a1->f0x20_8 | 1;
        v71 = 1;
    }
    v72 = v67 == 0x3fffff;
    if (!v72) {
        a1->f0x20_32 = (a1->f0x20_32 & 0xfffffff9) + (v71 << 1);
        v71 = (uint32_t)v71 + 1;
    }
    v73 = v69 == 0x3fffff;
    if (!v73) {
        a1->f0x20_32 = (a1->f0x20_32 & 0xffffffc7) + (v71 << 3);
        v71 = (uint32_t)v71 + 1;
    }
    v74 = a1->f0x20_32;
    v75 = v68 == 0x3fffff;
    if (v75) {
        v76 = v74;
    } else {
        v76 = (v74 & 0xfffffe3f) | ((uint32_t)v71 << 6);
        v71 = (uint32_t)v71 + 1;
    }
    if (v65 != 0) {
        v77 = v65 & 0x1f;
        v76 = (v76 & 0xfffc01ff) | ((v77 << 13) | ((uint32_t)v71 << 9));
        v71 = (uint32_t)v71 + v77;
    }
    v78 = (uint32_t)*(uint64_u *)&local_1a8[48] & 0x1f;
    v79 = (uint32_t)v71 + v78;
    a1->f0x20_32 = (v78 << 25) | ((uint32_t)v71 << 18) | (v76 & 0xc003ffff);
    v80 = a1->f0x8_32;
    if (v80 >= v79) {
        v81 = v80;
    } else {
        v82 = (void *)sub_144d9c140(4, v79 << 2);
        v83 = a1->f0xc_32;
        if (v83 != 0) {
            v84 = (void *)a1->f0x10_64;
            if (v83 != 1) {
                *(ptr_u *)&local_1a8[80] = v82;
                memcpy(v82, v84, (uint64_t)v83 << 2);
                v82 = *(ptr_u *)&local_1a8[80];
            } else {
                *(uint32_u *)v82 = *(uint32_u *)v84;
            }
        }
        v85 = a1->f0x10_64;
        if (v85 != 0) {
            sub_144d9c130(v85);
            v65 = *(uint64_u *)&local_1a8[72];
        }
        a1->f0x10_64 = (uint64_t)v82;
        a1->f0x8_32 = v79;
        v81 = v79;
    }
    if (v70) {
        v86 = v64;
    } else {
        v87 = a1->f0xc_32;
        if (v87 != v81) {
            v88 = v87;
            v89 = *(uint32_u *)&local_1a8[60];
            v90 = (void *)a1->f0x10_64;
            v86 = v64;
        } else {
            v91 = (v81 > 1 ? v81 >> 1 : 1) + v81;
            v90 = (void *)sub_144d9c140(4, (uint64_t)v91 << 2);
            v92 = a1->f0xc_32;
            v89 = *(uint32_u *)&local_1a8[60];
            if (v92 != 0) {
                v93 = (void *)a1->f0x10_64;
                if (v92 != 1) {
                    memcpy(v90, v93, (uint64_t)v92 << 2);
                } else {
                    *(uint32_u *)v90 = *(uint32_u *)v93;
                }
            }
            v94 = a1->f0x10_64;
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
            a1->f0x10_64 = (uint64_t)v90;
            a1->f0x8_32 = v91;
            v88 = a1->f0xc_32;
            v86 = *(uint32_u *)&local_1a8[44];
        }
        a1->f0xc_32 = v88 + 1;
        *(uint32_u *)(v90 + ((uint64_t)(uint32_t)v88 << 2)) = v89;
    }
    if (!v72) {
        v95 = a1->f0xc_32;
        if (v95 != a1->f0x8_32) {
            v96 = v95;
            v97 = (void *)a1->f0x10_64;
        } else {
            v98 = (v95 > 1 ? v95 >> 1 : 1) + v95;
            v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
            v99 = a1->f0xc_32;
            if (v99 != 0) {
                v100 = (void *)a1->f0x10_64;
                if (v99 != 1) {
                    memcpy(v97, v100, (uint64_t)v99 << 2);
                } else {
                    *(uint32_u *)v97 = *(uint32_u *)v100;
                }
            }
            v101 = a1->f0x10_64;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            a1->f0x10_64 = (uint64_t)v97;
            a1->f0x8_32 = v98;
            v96 = a1->f0xc_32;
            v86 = *(uint32_u *)&local_1a8[44];
        }
        v102 = *(uint32_u *)&local_1a8[64];
        a1->f0xc_32 = v96 + 1;
        *(uint32_u *)(v97 + ((uint64_t)(uint32_t)v96 << 2)) = v102;
    }
    if (!v73) {
        v103 = a1->f0xc_32;
        if (v103 != a1->f0x8_32) {
            v104 = v103;
            v105 = (void *)a1->f0x10_64;
        } else {
            v106 = (v103 > 1 ? v103 >> 1 : 1) + v103;
            v105 = (void *)sub_144d9c140(4, (uint64_t)v106 << 2);
            v107 = a1->f0xc_32;
            if (v107 != 0) {
                v108 = (void *)a1->f0x10_64;
                if (v107 != 1) {
                    memcpy(v105, v108, (uint64_t)v107 << 2);
                } else {
                    *(uint32_u *)v105 = *(uint32_u *)v108;
                }
            }
            v109 = a1->f0x10_64;
            if (v109 != 0) {
                sub_144d9c130(v109);
            }
            a1->f0x10_64 = (uint64_t)v105;
            a1->f0x8_32 = v106;
            v104 = a1->f0xc_32;
            v86 = *(uint32_u *)&local_1a8[44];
        }
        a1->f0xc_32 = v104 + 1;
        *(uint32_u *)(v105 + ((uint64_t)(uint32_t)v104 << 2)) = v86;
    }
    if (!v75) {
        v110 = a1->f0xc_32;
        if (v110 != a1->f0x8_32) {
            v111 = v110;
            v112 = (void *)a1->f0x10_64;
        } else {
            v113 = (v110 > 1 ? v110 >> 1 : 1) + v110;
            v112 = (void *)sub_144d9c140(4, (uint64_t)v113 << 2);
            v114 = a1->f0xc_32;
            if (v114 != 0) {
                v115 = (void *)a1->f0x10_64;
                if (v114 != 1) {
                    memcpy(v112, v115, (uint64_t)v114 << 2);
                } else {
                    *(uint32_u *)v112 = *(uint32_u *)v115;
                }
            }
            v116 = a1->f0x10_64;
            if (v116 != 0) {
                sub_144d9c130(v116);
            }
            a1->f0x10_64 = (uint64_t)v112;
            a1->f0x8_32 = v113;
            v111 = a1->f0xc_32;
        }
        v117 = *(uint32_u *)&local_1a8[68];
        a1->f0xc_32 = v111 + 1;
        *(uint32_u *)(v112 + ((uint64_t)(uint32_t)v111 << 2)) = v117;
    }
    if (v65 != 0) {
        v118 = 0;
        do {
            v119 = *(uint32_u *)(local_1a8 + v118 + 232);
            v120 = a1->f0xc_32;
            if (v120 != a1->f0x8_32) {
                v121 = v120;
                v122 = (void *)a1->f0x10_64;
            } else {
                v123 = (v120 < 2 ? 1 : v120 >> 1) + v120;
                v122 = (void *)sub_144d9c140(4, (uint64_t)v123 << 2);
                v124 = a1->f0xc_32;
                if (v124 != 0) {
                    v125 = (void *)a1->f0x10_64;
                    if (v124 != 1) {
                        memcpy(v122, v125, (uint64_t)v124 << 2);
                    } else {
                        *(uint32_u *)v122 = *(uint32_u *)v125;
                    }
                }
                v126 = a1->f0x10_64;
                if (v126 != 0) {
                    sub_144d9c130(v126);
                }
                a1->f0x10_64 = (uint64_t)v122;
                a1->f0x8_32 = v123;
                v121 = a1->f0xc_32;
            }
            v118 = v118 + 4;
            a1->f0xc_32 = v121 + 1;
            *(uint32_u *)(v122 + ((uint64_t)(uint32_t)v121 << 2)) = v119;
        } while ((uint64_t)v65 << 2 != v118);
    }
    v127 = *(uint64_u *)&local_1a8[48];
    if (v127 == 0) {
        a1->f0x2c_32 = a13;
        return;
    }
    v128 = 0;
    do {
        v129 = *(uint32_u *)(local_1a8 + v128 + 100);
        v130 = a1->f0xc_32;
        if (v130 != a1->f0x8_32) {
            v131 = v130;
            v132 = (void *)a1->f0x10_64;
        } else {
            v133 = (v130 < 2 ? 1 : v130 >> 1) + v130;
            v132 = (void *)sub_144d9c140(4, (uint64_t)v133 << 2);
            v134 = a1->f0xc_32;
            if (v134 != 0) {
                v135 = (void *)a1->f0x10_64;
                if (v134 != 1) {
                    memcpy(v132, v135, (uint64_t)v134 << 2);
                } else {
                    *(uint32_u *)v132 = *(uint32_u *)v135;
                }
            }
            v136 = a1->f0x10_64;
            if (v136 != 0) {
                sub_144d9c130(v136);
            }
            a1->f0x10_64 = (uint64_t)v132;
            a1->f0x8_32 = v133;
            v131 = a1->f0xc_32;
        }
        v128 = v128 + 4;
        a1->f0xc_32 = v131 + 1;
        *(uint32_u *)(v132 + ((uint64_t)(uint32_t)v131 << 2)) = v129;
    } while ((uint64_t)v127 << 2 != v128);
    a1->f0x2c_32 = a13;
    return;
}
