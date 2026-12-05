#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140015a90.h"
#include "unsorted/1400163b0.h"
#include "unsorted/1407e00f0.h"
#include "unsorted/14221fd80.h"
#include "unsorted/1453de3f0.h"
#include "unsorted/1454d0400.h"
#include "unsorted/1456a29e0.h"

int32_t sub_140015a90(struct s_140015a90_0 *a1, int32_t a2)
{
    uint64_t r15;
    struct s_140015a90_32 *v1;
    uint32_t v2, v5, v7, v9, v12, v14, v16, v18, v20, v24, v26, v30, v31, v34, v37, v41, v46, v48, v52,
        v55, v58, v60, v61, v62, v63, v64, v65, v66, v67, v69, v72, v73, v74, v75, v78, v79, v80, v84,
        v85, v86, v89, v90, v92, v96, v97, v98, v99, v100, v101, v103, v106, v109, v110, v111, v112, v116,
        v117, v119, v122, v125, v128, v131, v134, v137;
    bool v3;
    int32_t v4, v22, v44, v115, v140;
    struct s_1453de3f0_1 *v6, *v8, *v10, *v13, *v15, *v17, *v19, *v21, *v25, *v27, *v28, *v32, *v35, *v38,
        *v42, *v47, *v49, *v54, *v56, *v70, *v83, *v95, *v105, *v108, *v118, *v121, *v124, *v127, *v130,
        *v133, *v136, *v139;
    struct s_140015a90_33 *v11, *v40, *v51, *v76, *v87;
    uint8_t v23, v29, v33, v36, v39, v43, v45, v50, v53, v57, v71, v82, v91, v94, v104, v107, v120, v123,
        v126, v129, v132, v135, v138;
    uint64_t v59, v68, v77, v88, v102, v114;
    void *v81, *v93, *v113;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140015a90_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    if (a1->f0x10_64 == 0 || (a1->f0x0_64 == 0 && a1->f0x8_32 != 0)) {
        a1->f0x20_64 = (uint64_t)"stream error";
        return 0xfffffffe;
    }
    v2 = v1->f0x8_32;
    v3 = a2 == 4;
    if ((v3 | (v2 != 666)) == 0) {
        a1->f0x20_64 = (uint64_t)"stream error";
        return 0xfffffffe;
    }
    if (a1->f0x18_32 == 0) {
        a1->f0x20_64 = (uint64_t)"buffer error";
        return 0xfffffffb;
    }
    v1->f0x0_64 = (uint64_t)a1;
    v4 = v1->f0x40_32;
    v1->f0x40_32 = a2;
    if (v2 == 42) {
        if (v1->f0x2c_32 == 2) {
            a1->f0x4c_32 = (uint32_t)sub_1407e0400(0, 0, 0);
            v5 = v1->f0x28_32;
            v6 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v1->f0x28_32 = v5 + 1;
            *(uint8_t *)((void *)v6 + v5) = 31;
            v7 = v1->f0x28_32;
            v8 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v1->f0x28_32 = v7 + 1;
            *(uint8_t *)((void *)v8 + v7) = 139;
            v9 = v1->f0x28_32;
            v10 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v1->f0x28_32 = v9 + 1;
            *(uint8_t *)((void *)v10 + v9) = 8;
            v11 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v11 == NULL) {
                v12 = v1->f0x28_32;
                v13 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v12 + 1;
                *(uint8_t *)((void *)v13 + v12) = 0;
                v14 = v1->f0x28_32;
                v15 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v14 + 1;
                *(uint8_t *)((void *)v15 + v14) = 0;
                v16 = v1->f0x28_32;
                v17 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v16 + 1;
                *(uint8_t *)((void *)v17 + v16) = 0;
                v18 = v1->f0x28_32;
                v19 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v18 + 1;
                *(uint8_t *)((void *)v19 + v18) = 0;
                v20 = v1->f0x28_32;
                v21 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v20 + 1;
                *(uint8_t *)((void *)v21 + v20) = 0;
                v22 = v1->f0xac_32;
                if (v22 == 9) {
                    v23 = 2;
                } else {
                    v23 = ((v22 < 2) | ((int32_t)v1->f0xb0_32 > 1)) << 2;
                }
                v24 = v1->f0x28_32;
                v25 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v24 + 1;
                *(uint8_t *)((void *)v25 + v24) = v23;
                v26 = v1->f0x28_32;
                v27 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v26 + 1;
                *(uint8_t *)((void *)v27 + v26) = 11;
                v1->f0x8_32 = 113;
                goto L_b11;
            }
            v28 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v29 = ((v11->f0x30_64 != 0) << 4) | (((v11->f0x20_64 != 0) << 3) | (((v11->f0x10_64 != 0) << 2) | (((v11->f0x3c_32 != 0) << 1) | (v11->f0x0_32 != 0))));
            v30 = v1->f0x28_32;
            v1->f0x28_32 = v30 + 1;
            *(uint8_t *)((void *)v28 + v30) = v29;
            v31 = v1->f0x28_32;
            v32 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v33 = *(uint8_t *)(v1->f0x30_64 + 4);
            v1->f0x28_32 = v31 + 1;
            *(uint8_t *)((void *)v32 + v31) = v33;
            v34 = v1->f0x28_32;
            v35 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v36 = *(uint8_t *)(v1->f0x30_64 + 5);
            v1->f0x28_32 = v34 + 1;
            *(uint8_t *)((void *)v35 + v34) = v36;
            v37 = v1->f0x28_32;
            v38 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v39 = *(uint8_t *)(v1->f0x30_64 + 6);
            v1->f0x28_32 = v37 + 1;
            *(uint8_t *)((void *)v38 + v37) = v39;
            v40 = (struct s_140015a90_33 *)v1->f0x30_64;
            v41 = v1->f0x28_32;
            v42 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v43 = v40->f0x7_8;
            v1->f0x28_32 = v41 + 1;
            *(uint8_t *)((void *)v42 + v41) = v43;
            v44 = v1->f0xac_32;
            if (v44 == 9) {
                v45 = 2;
            } else {
                v45 = ((v44 < 2) | ((int32_t)v1->f0xb0_32 > 1)) << 2;
            }
            v46 = v1->f0x28_32;
            v47 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v1->f0x28_32 = v46 + 1;
            *(uint8_t *)((void *)v47 + v46) = v45;
            v48 = v1->f0x28_32;
            v49 = (struct s_1453de3f0_1 *)v1->f0x10_64;
            v50 = *(uint8_t *)(v1->f0x30_64 + 12);
            v1->f0x28_32 = v48 + 1;
            *(uint8_t *)((void *)v49 + v48) = v50;
            v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v51->f0x10_64 != 0) {
                v52 = v1->f0x28_32;
                v53 = v51->f0x18_8;
                v54 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v52 + 1;
                *(uint8_t *)((void *)v54 + v52) = v53;
                v55 = v1->f0x28_32;
                v56 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v57 = *(uint8_t *)(v1->f0x30_64 + 25);
                v1->f0x28_32 = v55 + 1;
                *(uint8_t *)((void *)v56 + v55) = v57;
                v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            }
            if (v51->f0x3c_32 != 0) {
                a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v1->f0x10_64, v1->f0x28_32);
            }
            v1->f0x38_32 = 0;
            v1->f0x8_32 = 69;
            goto L_b38;
        }
        v58 = (v1->f0x48_32 << 12) - 0x7800;
        if ((int32_t)v1->f0xb0_32 > 1) {
            v59 = 0;
        } else {
            v60 = v1->f0xac_32;
            if ((int32_t)v60 < 2) {
                v59 = 0;
            } else if (v60 < 6) {
                v59 = 64;
            } else {
                v59 = ((uint32_t)(v60 != 6) | 2) << 6;
            }
        }
        v61 = v1->f0x94_32;
        v1->f0x8_32 = 113;
        v62 = v61 == 0 ? (uint32_t)v59 | v58 : (uint32_t)(v59 + v58 + 32);
        v63 = v62 / 31;
        sub_142220080(v1, (uint16_t)(((v63 - (v63 << 5) + v62) | v62) ^ 0x1f));
        if (v1->f0x94_32 != 0) {
            sub_142220080(v1, a1->f0x4e_16);
            sub_142220080(v1, a1->f0x4c_16);
        }
        a1->f0x4c_32 = (uint32_t)sub_1454d0400(0, 0, 0);
        v64 = v1->f0x8_32;
    } else {
        v64 = v2;
    }
    if (v64 == 69) {
        v51 = (struct s_140015a90_33 *)v1->f0x30_64;
    L_b38:
        if (v51->f0x10_64 != 0) {
            v65 = v1->f0x38_32;
            v66 = v1->f0x28_32;
            while (v65 < v51->f0x18_16) {
                v67 = v1->f0x28_32;
                if (v67 != v1->f0x18_32) {
                    v68 = v67;
                    goto continue_b47;
                }
                if (v51->f0x3c_32 != 0) {
                    if (v67 > v66) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v66 + v1->f0x10_64, v67 - v66);
                    }
                }
                sub_1400163b0(a1);
                v69 = v1->f0x28_32;
                v51 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v69 == v1->f0x18_32) {
                    v66 = v69;
                    break;
                }
                v65 = v1->f0x38_32;
                v68 = v69;
                v66 = v69;
            continue_b47:
                v70 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v71 = *(uint8_t *)(v51->f0x10_64 + v65);
                v1->f0x28_32 = v68 + 1;
                *(uint8_t *)((void *)v70 + (uint32_t)v68) = v71;
                v72 = v1->f0x38_32 + 1;
                v1->f0x38_32 = v72;
                v51 = (struct s_140015a90_33 *)v1->f0x30_64;
                v65 = v72;
            }
            if (v51->f0x3c_32 != 0) {
                v73 = v1->f0x28_32;
                if (v73 > v66) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v66 + v1->f0x10_64, v73 - v66);
                }
            }
            if (v1->f0x38_32 != v51->f0x18_32) {
                v64 = v1->f0x8_32;
                goto L_b8;
            }
            v1->f0x38_32 = 0;
        }
        v1->f0x8_32 = 73;
        goto L_b49;
    }
L_b8:
    if (v64 == 73) {
        v51 = (struct s_140015a90_33 *)v1->f0x30_64;
    L_b49:
        if (v51->f0x20_64 != 0) {
            v74 = v1->f0x28_32;
            for (;;) {
                v75 = v1->f0x28_32;
                v76 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v75 != v1->f0x18_32) {
                    v77 = v75;
                    goto continue_b57;
                }
                if (v76->f0x3c_32 != 0) {
                    if (v75 > v74) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v74 + v1->f0x10_64, v75 - v74);
                    }
                }
                sub_1400163b0(a1);
                v78 = v1->f0x28_32;
                if (v78 == v1->f0x18_32) {
                    v79 = v78;
                    r15 = 0;
                    break;
                }
                v76 = (struct s_140015a90_33 *)v1->f0x30_64;
                v77 = v78;
                v74 = v78;
            continue_b57:
                v80 = v1->f0x38_32;
                v81 = (void *)v76->f0x20_64;
                v1->f0x38_32 = v80 + 1;
                v82 = *(uint8_t *)(v81 + v80);
                v83 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v77 + 1;
                *(uint8_t *)((void *)v83 + (uint32_t)v77) = v82;
                if (v82 == 0) {
                    v79 = v74;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    break;
                }
            }
            v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v51->f0x3c_32 != 0) {
                v84 = v1->f0x28_32;
                if (v84 > v79) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v79 + v1->f0x10_64, v84 - v79);
                }
            }
            if ((uint8_t)r15 == 0) {
                v64 = v1->f0x8_32;
                goto L_b9;
            }
            v1->f0x38_32 = 0;
        }
        v1->f0x8_32 = 91;
        goto L_b65;
    }
L_b9:
    if (v64 == 91) {
        v51 = (struct s_140015a90_33 *)v1->f0x30_64;
    L_b65:
        if (v51->f0x30_64 != 0) {
            v85 = v1->f0x28_32;
            for (;;) {
                v86 = v1->f0x28_32;
                v87 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v86 != v1->f0x18_32) {
                    v88 = v86;
                    goto continue_b73;
                }
                if (v87->f0x3c_32 != 0) {
                    if (v86 > v85) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v85 + v1->f0x10_64, v86 - v85);
                    }
                }
                sub_1400163b0(a1);
                v89 = v1->f0x28_32;
                if (v89 == v1->f0x18_32) {
                    v90 = v89;
                    v91 = 0;
                    break;
                }
                v87 = (struct s_140015a90_33 *)v1->f0x30_64;
                v88 = v89;
                v85 = v89;
            continue_b73:
                v92 = v1->f0x38_32;
                v93 = (void *)v87->f0x30_64;
                v1->f0x38_32 = v92 + 1;
                v94 = *(uint8_t *)(v93 + v92);
                v95 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v88 + 1;
                *(uint8_t *)((void *)v95 + (uint32_t)v88) = v94;
                if (v94 == 0) {
                    v90 = v85;
                    v91 = 1;
                    break;
                }
            }
            v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v51->f0x3c_32 != 0) {
                v96 = v1->f0x28_32;
                if (v96 > v90) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v90 + v1->f0x10_64, v96 - v90);
                }
            }
            if (v91 == 0) {
                v64 = v1->f0x8_32;
                goto L_b10;
            }
        }
        v1->f0x8_32 = 103;
        goto L_b80;
    }
L_b10:
    if (v64 == 103) {
        v51 = (struct s_140015a90_33 *)v1->f0x30_64;
    L_b80:
        if (v51->f0x3c_32 == 0) {
            v1->f0x8_32 = 113;
        } else {
            v97 = v1->f0x28_32;
            v98 = v1->f0x18_32;
            v99 = v97 + 2;
            if (v99 <= v98) {
                v100 = v99;
                v101 = v98;
                v102 = v97;
            } else {
                sub_1400163b0(a1);
                v103 = v1->f0x28_32;
                v100 = v103 + 2;
                v101 = v1->f0x18_32;
                v102 = v103;
            }
            if (v100 <= v101) {
                v104 = a1->f0x4c_8;
                v105 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v102 + 1;
                *(uint8_t *)((void *)v105 + (uint32_t)v102) = v104;
                v106 = v1->f0x28_32;
                v107 = a1->f0x4d_8;
                v108 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v106 + 1;
                *(uint8_t *)((void *)v108 + v106) = v107;
                a1->f0x4c_32 = (uint32_t)sub_1407e0400(0, 0, 0);
                v1->f0x8_32 = 113;
            }
        }
    }
L_b11:
    if (v1->f0x28_32 != 0) {
        sub_1400163b0(a1);
        if (a1->f0x18_32 == 0) {
            v1->f0x40_32 = 0xffffffff;
            return 0;
        }
        v109 = a1->f0x8_32;
    } else {
        v110 = a1->f0x8_32;
        if (v110 == 0 && !v3 && v4 >= a2) {
            a1->f0x20_64 = (uint64_t)"buffer error";
            return 0xfffffffb;
        }
        v109 = v110;
    }
    v111 = v1->f0x8_32;
    if (v111 == 666) {
        if (v109 != 0) {
            a1->f0x20_64 = (uint64_t)"buffer error";
            return 0xfffffffb;
        }
    } else if (v109 != 0) goto L_140015b62;
    if (v1->f0x9c_32 == 0) {
        if (a2 == 0) {
            return 0;
        }
        if (v111 == 666) goto L_b21;
    }
L_140015b62:
    v112 = (uint32_t)((fn_t)*(uint64_u *)(g_14618ada8 + ((int64_t)(int32_t)v1->f0xac_32 << 4)))(v1, (uint32_t)a2, &g_14618ada0);
    if ((v112 & 0xfffffffe) == 2) {
        v1->f0x8_32 = 666;
    }
    if ((v112 & 0xfffffffd) == 0) {
        if (a1->f0x18_32 != 0) {
            return 0;
        }
        v1->f0x40_32 = 0xffffffff;
        return 0;
    }
    if (v112 == 1) {
        if (a2 != 1) {
            sub_1456a29e0(v1, 0, 0, 0);
            if (a2 == 3) {
                v113 = (void *)v1->f0x68_64;
                v114 = (uint64_t)(v1->f0x74_32 - 1) << 1;
                *(uint16_u *)(v113 + v114) = 0;
                memset(v113, 0, v114);
            }
        } else {
            sub_1422200b0(v1);
        }
        sub_1400163b0(a1);
        if (a1->f0x18_32 == 0) {
            v1->f0x40_32 = 0xffffffff;
            return 0;
        }
    }
L_b21:
    if (a2 != 4) {
        return 0;
    }
    v115 = v1->f0x2c_32;
    if (v115 <= 0) {
        return 1;
    }
    v116 = a1->f0x4c_32;
    if (v115 != 2) {
        sub_142220080(v1, (uint16_t)(v116 >> 16));
        sub_142220080(v1, a1->f0x4c_16);
    } else {
        v117 = v1->f0x28_32;
        v118 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v117 + 1;
        *(uint8_t *)((void *)v118 + v117) = v116;
        v119 = v1->f0x28_32;
        v120 = a1->f0x4d_8;
        v121 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v119 + 1;
        *(uint8_t *)((void *)v121 + v119) = v120;
        v122 = v1->f0x28_32;
        v123 = a1->f0x4e_8;
        v124 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v122 + 1;
        *(uint8_t *)((void *)v124 + v122) = v123;
        v125 = v1->f0x28_32;
        v126 = a1->f0x4f_8;
        v127 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v125 + 1;
        *(uint8_t *)((void *)v127 + v125) = v126;
        v128 = v1->f0x28_32;
        v129 = a1->f0xc_8;
        v130 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v128 + 1;
        *(uint8_t *)((void *)v130 + v128) = v129;
        v131 = v1->f0x28_32;
        v132 = a1->f0xd_8;
        v133 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v131 + 1;
        *(uint8_t *)((void *)v133 + v131) = v132;
        v134 = v1->f0x28_32;
        v135 = a1->f0xe_8;
        v136 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v134 + 1;
        *(uint8_t *)((void *)v136 + v134) = v135;
        v137 = v1->f0x28_32;
        v138 = a1->f0xf_8;
        v139 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v137 + 1;
        *(uint8_t *)((void *)v139 + v137) = v138;
    }
    sub_1400163b0(a1);
    v140 = v1->f0x2c_32;
    if (v140 >= 1) {
        v1->f0x2c_32 = -v140;
    }
    return (uint32_t)(v1->f0x28_32 == 0);
}
