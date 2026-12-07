#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_1451c9310.h"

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
    uint64_t v1, v2, v8, v14, v22, v29, v41, v72, v86, v89, v95, v97, v102, v105, v110, v112, v117, v119,
        v120, v123, v128, v130, v131, v134, v139;
    void *v3, *v5, *v6, *v10, *v17, *v19, *v24, *v26, *v32, *v34, *v43, *v45, *v51, *v52, *v54, *v55,
        *v59, *v83, *v85, *v91, *v94, *v98, *v101, *v106, *v109, *v113, *v116, *v124, *v127, *v135, *v138;
    uint32_t v4, v7, v9, v11, v12, v13, v15, v16, v18, v20, v21, v23, v25, v27, v28, v30, v31, v33, v35,
        v36, v39, v42, v44, v46, v47, v48, v49, v50, v53, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v75, v77, v78, v79, v80, v81, v82, v84, v87, v88, v90, v92, v93, v96,
        v99, v100, v103, v104, v107, v108, v111, v114, v115, v118, v121, v122, v125, v126, v129, v132,
        v133, v136, v137;
    struct s_140b984a0_32 *v37;
    uint8_t v38, v40;
    bool v71, v73, v74, v76;
    uint8_t local_1a8[232];

    v1 = a5;
    *(uint64_u *)&local_1a8[224] = 32;
    if (a4 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a0242c0;
        v4 = *(uint32_u *)&g_14a0242c8;
        v5 = *(ptr_u *)&g_14a0242b0;
        v6 = a3 + ((uint64_t)a4 << 3);
        v7 = (*(uint32_u *)&g_14a02423c & 0x3f) << 22;
        v2 = 0;
        do {
            v8 = *(uint64_u *)a3;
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
                *(uint32_u *)(local_1a8 + ((uint64_t)(uint32_t)v2 << 2) + 232) = v12 | v7;
                v2 = v13;
                break;
            continue_140b98529:
                v9 = *(uint32_u *)(v10 + 12);
            }
            a3 = a3 + 8;
        } while (a3 != v6);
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
        v55 = v51 + ((uint64_t)v49 << 2);
        v56 = (v50 & 0x3f) << 22;
        do {
            v57 = *(uint32_u *)v51;
            if (v57 == 0) goto continue_140b98890;
            v58 = *(uint32_u *)(v52 + ((uint64_t)(v57 % v53) << 2));
            for (;;) {
                if (v58 == -1) break;
                v59 = v54 + (uint64_t)v58 * 12;
                if (*(uint32_u *)v59 != v57) goto continue_140b98840;
                v60 = *(uint32_u *)(v59 + 4);
                if (v60 == -1) break;
                v61 = v60 & 0x3fffff;
                if (v61 == 0x3fffff) break;
                v62 = v61 | v56;
                if ((*(uint8_t *)(sub_144da24a0(&g_147c21ac8, v62) + 12) & 1) != 0) break;
                v63 = *(uint64_u *)&local_1a8[48];
                if (v63 == 31) {
                    *(uint64_u *)&local_1a8[48] = 31;
                    goto break_140b988a4;
                }
                v64 = v63 + 1;
                *(uint32_u *)&local_1a8[96] = v64;
                *(uint32_u *)(local_1a8 + ((uint64_t)v63 << 2) + 100) = v62;
                *(uint64_u *)&local_1a8[48] = v64;
                break;
            continue_140b98840:
                v58 = *(uint32_u *)(v59 + 8);
            }
        continue_140b98890:
            v51 = v51 + 4;
        } while (v51 != v55);
    }
break_140b988a4:
    v65 = *(uint32_u *)&local_1a8[44];
    v66 = *(uint64_u *)&local_1a8[72];
    v67 = *(uint32_u *)&local_1a8[60] & 0x3fffff;
    v68 = *(uint32_u *)&local_1a8[64] & 0x3fffff;
    v69 = *(uint32_u *)&local_1a8[68] & 0x3fffff;
    v70 = v65 & 0x3fffff;
    if (((v69 ^ 0x3fffff) | ((v70 ^ 0x3fffff) | (v68 ^ 0x3fffff) | ((v67 ^ 0x3fffff) | v66)) | *(uint32_u *)&local_1a8[48]) == 0) {
        a1->f0x2c_32 = a13;
        return;
    }
    v71 = v67 == 0x3fffff;
    if (v71) {
        v72 = 0;
    } else {
        a1->f0x20_8 = a1->f0x20_8 | 1;
        v72 = 1;
    }
    v73 = v68 == 0x3fffff;
    if (!v73) {
        a1->f0x20_32 = (a1->f0x20_32 & 0xfffffff9) + (v72 << 1);
        v72 = (uint32_t)v72 + 1;
    }
    v74 = v70 == 0x3fffff;
    if (!v74) {
        a1->f0x20_32 = (a1->f0x20_32 & 0xffffffc7) + (v72 << 3);
        v72 = (uint32_t)v72 + 1;
    }
    v75 = a1->f0x20_32;
    v76 = v69 == 0x3fffff;
    if (v76) {
        v77 = v75;
    } else {
        v77 = (v75 & 0xfffffe3f) | ((uint32_t)v72 << 6);
        v72 = (uint32_t)v72 + 1;
    }
    if (v66 != 0) {
        v78 = v66 & 0x1f;
        v77 = (v77 & 0xfffc01ff) | ((v78 << 13) | ((uint32_t)v72 << 9));
        v72 = (uint32_t)v72 + v78;
    }
    v79 = (uint32_t)*(uint64_u *)&local_1a8[48] & 0x1f;
    v80 = (uint32_t)v72 + v79;
    a1->f0x20_32 = (v79 << 25) | ((uint32_t)v72 << 18) | (v77 & 0xc003ffff);
    v81 = a1->f0x8_32;
    if (v81 >= v80) {
        v82 = v81;
    } else {
        v83 = (void *)sub_144d9c140(4, v80 << 2);
        v84 = a1->f0xc_32;
        if (v84 != 0) {
            v85 = (void *)a1->f0x10_64;
            if (v84 != 1) {
                *(ptr_u *)&local_1a8[80] = v83;
                memcpy(v83, v85, (uint64_t)v84 << 2);
                v83 = *(ptr_u *)&local_1a8[80];
            } else {
                *(uint32_u *)v83 = *(uint32_u *)v85;
            }
        }
        v86 = a1->f0x10_64;
        if (v86 != 0) {
            sub_144d9c130(v86);
            v66 = *(uint64_u *)&local_1a8[72];
        }
        a1->f0x10_64 = (uint64_t)v83;
        a1->f0x8_32 = v80;
        v82 = v80;
    }
    if (v71) {
        v87 = v65;
    } else {
        v88 = a1->f0xc_32;
        if (v88 != v82) {
            v89 = v88;
            v90 = *(uint32_u *)&local_1a8[60];
            v91 = (void *)a1->f0x10_64;
            v87 = v65;
        } else {
            v92 = (v82 > 1 ? v82 >> 1 : 1) + v82;
            v91 = (void *)sub_144d9c140(4, (uint64_t)v92 << 2);
            v93 = a1->f0xc_32;
            v90 = *(uint32_u *)&local_1a8[60];
            if (v93 != 0) {
                v94 = (void *)a1->f0x10_64;
                if (v93 != 1) {
                    memcpy(v91, v94, (uint64_t)v93 << 2);
                } else {
                    *(uint32_u *)v91 = *(uint32_u *)v94;
                }
            }
            v95 = a1->f0x10_64;
            if (v95 != 0) {
                sub_144d9c130(v95);
            }
            a1->f0x10_64 = (uint64_t)v91;
            a1->f0x8_32 = v92;
            v89 = a1->f0xc_32;
            v87 = *(uint32_u *)&local_1a8[44];
        }
        a1->f0xc_32 = v89 + 1;
        *(uint32_u *)(v91 + ((uint64_t)(uint32_t)v89 << 2)) = v90;
    }
    if (!v73) {
        v96 = a1->f0xc_32;
        if (v96 != a1->f0x8_32) {
            v97 = v96;
            v98 = (void *)a1->f0x10_64;
        } else {
            v99 = (v96 > 1 ? v96 >> 1 : 1) + v96;
            v98 = (void *)sub_144d9c140(4, (uint64_t)v99 << 2);
            v100 = a1->f0xc_32;
            if (v100 != 0) {
                v101 = (void *)a1->f0x10_64;
                if (v100 != 1) {
                    memcpy(v98, v101, (uint64_t)v100 << 2);
                } else {
                    *(uint32_u *)v98 = *(uint32_u *)v101;
                }
            }
            v102 = a1->f0x10_64;
            if (v102 != 0) {
                sub_144d9c130(v102);
            }
            a1->f0x10_64 = (uint64_t)v98;
            a1->f0x8_32 = v99;
            v97 = a1->f0xc_32;
            v87 = *(uint32_u *)&local_1a8[44];
        }
        v103 = *(uint32_u *)&local_1a8[64];
        a1->f0xc_32 = v97 + 1;
        *(uint32_u *)(v98 + ((uint64_t)(uint32_t)v97 << 2)) = v103;
    }
    if (!v74) {
        v104 = a1->f0xc_32;
        if (v104 != a1->f0x8_32) {
            v105 = v104;
            v106 = (void *)a1->f0x10_64;
        } else {
            v107 = (v104 > 1 ? v104 >> 1 : 1) + v104;
            v106 = (void *)sub_144d9c140(4, (uint64_t)v107 << 2);
            v108 = a1->f0xc_32;
            if (v108 != 0) {
                v109 = (void *)a1->f0x10_64;
                if (v108 != 1) {
                    memcpy(v106, v109, (uint64_t)v108 << 2);
                } else {
                    *(uint32_u *)v106 = *(uint32_u *)v109;
                }
            }
            v110 = a1->f0x10_64;
            if (v110 != 0) {
                sub_144d9c130(v110);
            }
            a1->f0x10_64 = (uint64_t)v106;
            a1->f0x8_32 = v107;
            v105 = a1->f0xc_32;
            v87 = *(uint32_u *)&local_1a8[44];
        }
        a1->f0xc_32 = v105 + 1;
        *(uint32_u *)(v106 + ((uint64_t)(uint32_t)v105 << 2)) = v87;
    }
    if (!v76) {
        v111 = a1->f0xc_32;
        if (v111 != a1->f0x8_32) {
            v112 = v111;
            v113 = (void *)a1->f0x10_64;
        } else {
            v114 = (v111 > 1 ? v111 >> 1 : 1) + v111;
            v113 = (void *)sub_144d9c140(4, (uint64_t)v114 << 2);
            v115 = a1->f0xc_32;
            if (v115 != 0) {
                v116 = (void *)a1->f0x10_64;
                if (v115 != 1) {
                    memcpy(v113, v116, (uint64_t)v115 << 2);
                } else {
                    *(uint32_u *)v113 = *(uint32_u *)v116;
                }
            }
            v117 = a1->f0x10_64;
            if (v117 != 0) {
                sub_144d9c130(v117);
            }
            a1->f0x10_64 = (uint64_t)v113;
            a1->f0x8_32 = v114;
            v112 = a1->f0xc_32;
        }
        v118 = *(uint32_u *)&local_1a8[68];
        a1->f0xc_32 = v112 + 1;
        *(uint32_u *)(v113 + ((uint64_t)(uint32_t)v112 << 2)) = v118;
    }
    if (v66 != 0) {
        v119 = (uint64_t)v66 << 2;
        v120 = 0;
        do {
            v121 = *(uint32_u *)(local_1a8 + v120 + 232);
            v122 = a1->f0xc_32;
            if (v122 != a1->f0x8_32) {
                v123 = v122;
                v124 = (void *)a1->f0x10_64;
            } else {
                v125 = (v122 < 2 ? 1 : v122 >> 1) + v122;
                v124 = (void *)sub_144d9c140(4, (uint64_t)v125 << 2);
                v126 = a1->f0xc_32;
                if (v126 != 0) {
                    v127 = (void *)a1->f0x10_64;
                    if (v126 != 1) {
                        memcpy(v124, v127, (uint64_t)v126 << 2);
                    } else {
                        *(uint32_u *)v124 = *(uint32_u *)v127;
                    }
                }
                v128 = a1->f0x10_64;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                a1->f0x10_64 = (uint64_t)v124;
                a1->f0x8_32 = v125;
                v123 = a1->f0xc_32;
            }
            v120 = v120 + 4;
            a1->f0xc_32 = v123 + 1;
            *(uint32_u *)(v124 + ((uint64_t)(uint32_t)v123 << 2)) = v121;
        } while (v119 != v120);
    }
    v129 = *(uint64_u *)&local_1a8[48];
    if (v129 == 0) {
        a1->f0x2c_32 = a13;
        return;
    }
    v130 = (uint64_t)v129 << 2;
    v131 = 0;
    do {
        v132 = *(uint32_u *)(local_1a8 + v131 + 100);
        v133 = a1->f0xc_32;
        if (v133 != a1->f0x8_32) {
            v134 = v133;
            v135 = (void *)a1->f0x10_64;
        } else {
            v136 = (v133 < 2 ? 1 : v133 >> 1) + v133;
            v135 = (void *)sub_144d9c140(4, (uint64_t)v136 << 2);
            v137 = a1->f0xc_32;
            if (v137 != 0) {
                v138 = (void *)a1->f0x10_64;
                if (v137 != 1) {
                    memcpy(v135, v138, (uint64_t)v137 << 2);
                } else {
                    *(uint32_u *)v135 = *(uint32_u *)v138;
                }
            }
            v139 = a1->f0x10_64;
            if (v139 != 0) {
                sub_144d9c130(v139);
            }
            a1->f0x10_64 = (uint64_t)v135;
            a1->f0x8_32 = v136;
            v134 = a1->f0xc_32;
        }
        v131 = v131 + 4;
        a1->f0xc_32 = v134 + 1;
        *(uint32_u *)(v135 + ((uint64_t)(uint32_t)v134 << 2)) = v132;
    } while (v130 != v131);
    a1->f0x2c_32 = a13;
    return;
}
