#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/audio/audio_1400163b0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0400.h"
#include "americas/src/sub_story/game/network/network_1456a29e0.h"

int32_t sub_140015a90(struct s_140015a90_0 *a1, int32_t a2)
{
    uint64_t r15;
    struct s_140015a90_32 *v1;
    uint32_t v2, v5, v7, v9, v12, v14, v16, v18, v20, v24, v26, v30, v31, v34, v37, v41, v46, v48, v52,
        v55, v58, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v80, v81,
        v82, v83, v87, v88, v89, v90, v93, v94, v95, v97, v101, v102, v103, v104, v105, v106, v107, v109,
        v112, v115, v116, v117, v118, v122, v123, v125, v128, v131, v134, v137, v140, v143;
    bool v3;
    int32_t v4, v22, v44, v121, v146;
    struct s_1453de3f0_1 *v6, *v8, *v10, *v13, *v15, *v17, *v19, *v21, *v25, *v27, *v28, *v32, *v35, *v38,
        *v42, *v47, *v49, *v54, *v56, *v71, *v86, *v100, *v111, *v114, *v124, *v127, *v130, *v133, *v136,
        *v139, *v142, *v145;
    struct s_140015a90_33 *v11, *v40, *v51, *v78, *v91;
    uint8_t v23, v29, v33, v36, v39, v43, v45, v50, v53, v57, v72, v85, v96, v99, v110, v113, v126, v129,
        v132, v135, v138, v141, v144;
    uint64_t v59, v68, v79, v92, v108, v120;
    void *v84, *v98, *v119;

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
            for (;;) {
                if (v65 >= v51->f0x18_16) break;
                v67 = v1->f0x28_32;
                if (v67 != v1->f0x18_32) {
                    v68 = v67;
                    goto continue_b47;
                }
                if (v51->f0x3c_32 != 0) {
                    v69 = v67 - v66;
                    if (v67 > v66) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v66 + v1->f0x10_64, v69);
                    }
                }
                sub_1400163b0(a1);
                v70 = v1->f0x28_32;
                v51 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v70 == v1->f0x18_32) {
                    v66 = v70;
                    break;
                }
                v65 = v1->f0x38_32;
                v68 = v70;
                v66 = v70;
            continue_b47:
                v71 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v72 = *(uint8_t *)(v51->f0x10_64 + v65);
                v1->f0x28_32 = v68 + 1;
                *(uint8_t *)((void *)v71 + (uint32_t)v68) = v72;
                v73 = v1->f0x38_32 + 1;
                v1->f0x38_32 = v73;
                v51 = (struct s_140015a90_33 *)v1->f0x30_64;
                v65 = v73;
            }
            if (v51->f0x3c_32 != 0) {
                v74 = v1->f0x28_32;
                v75 = v74 - v66;
                if (v74 > v66) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v66 + v1->f0x10_64, v75);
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
            v76 = v1->f0x28_32;
            for (;;) {
                v77 = v1->f0x28_32;
                v78 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v77 != v1->f0x18_32) {
                    v79 = v77;
                    goto continue_b57;
                }
                if (v78->f0x3c_32 != 0) {
                    v80 = v77 - v76;
                    if (v77 > v76) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v76 + v1->f0x10_64, v80);
                    }
                }
                sub_1400163b0(a1);
                v81 = v1->f0x28_32;
                if (v81 == v1->f0x18_32) {
                    v82 = v81;
                    r15 = 0;
                    break;
                }
                v78 = (struct s_140015a90_33 *)v1->f0x30_64;
                v79 = v81;
                v76 = v81;
            continue_b57:
                v83 = v1->f0x38_32;
                v84 = (void *)v78->f0x20_64;
                v1->f0x38_32 = v83 + 1;
                v85 = *(uint8_t *)(v84 + v83);
                v86 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v79 + 1;
                *(uint8_t *)((void *)v86 + (uint32_t)v79) = v85;
                if (v85 == 0) {
                    v82 = v76;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    break;
                }
            }
            v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v51->f0x3c_32 != 0) {
                v87 = v1->f0x28_32;
                v88 = v87 - v82;
                if (v87 > v82) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v82 + v1->f0x10_64, v88);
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
            v89 = v1->f0x28_32;
            for (;;) {
                v90 = v1->f0x28_32;
                v91 = (struct s_140015a90_33 *)v1->f0x30_64;
                if (v90 != v1->f0x18_32) {
                    v92 = v90;
                    goto continue_b73;
                }
                if (v91->f0x3c_32 != 0) {
                    v93 = v90 - v89;
                    if (v90 > v89) {
                        a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v89 + v1->f0x10_64, v93);
                    }
                }
                sub_1400163b0(a1);
                v94 = v1->f0x28_32;
                if (v94 == v1->f0x18_32) {
                    v95 = v94;
                    v96 = 0;
                    break;
                }
                v91 = (struct s_140015a90_33 *)v1->f0x30_64;
                v92 = v94;
                v89 = v94;
            continue_b73:
                v97 = v1->f0x38_32;
                v98 = (void *)v91->f0x30_64;
                v1->f0x38_32 = v97 + 1;
                v99 = *(uint8_t *)(v98 + v97);
                v100 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v92 + 1;
                *(uint8_t *)((void *)v100 + (uint32_t)v92) = v99;
                if (v99 == 0) {
                    v95 = v89;
                    v96 = 1;
                    break;
                }
            }
            v51 = (struct s_140015a90_33 *)v1->f0x30_64;
            if (v51->f0x3c_32 != 0) {
                v101 = v1->f0x28_32;
                v102 = v101 - v95;
                if (v101 > v95) {
                    a1->f0x4c_32 = (uint32_t)sub_1407e0400(a1->f0x4c_32, v95 + v1->f0x10_64, v102);
                }
            }
            if (v96 == 0) {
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
            v103 = v1->f0x28_32;
            v104 = v1->f0x18_32;
            v105 = v103 + 2;
            if (v105 <= v104) {
                v106 = v105;
                v107 = v104;
                v108 = v103;
            } else {
                sub_1400163b0(a1);
                v109 = v1->f0x28_32;
                v106 = v109 + 2;
                v107 = v1->f0x18_32;
                v108 = v109;
            }
            if (v106 <= v107) {
                v110 = a1->f0x4c_8;
                v111 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v108 + 1;
                *(uint8_t *)((void *)v111 + (uint32_t)v108) = v110;
                v112 = v1->f0x28_32;
                v113 = a1->f0x4d_8;
                v114 = (struct s_1453de3f0_1 *)v1->f0x10_64;
                v1->f0x28_32 = v112 + 1;
                *(uint8_t *)((void *)v114 + v112) = v113;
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
        v115 = a1->f0x8_32;
    } else {
        v116 = a1->f0x8_32;
        if (v116 == 0 && !v3 && v4 >= a2) {
            a1->f0x20_64 = (uint64_t)"buffer error";
            return 0xfffffffb;
        }
        v115 = v116;
    }
    v117 = v1->f0x8_32;
    if (v117 == 666) {
        if (v115 != 0) {
            a1->f0x20_64 = (uint64_t)"buffer error";
            return 0xfffffffb;
        }
    } else if (v115 != 0) goto L_140015b62;
    if (v1->f0x9c_32 == 0) {
        if (a2 == 0) {
            return 0;
        }
        if (v117 == 666) goto L_b21;
    }
L_140015b62:
    v118 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_14618ada8 + ((int64_t)(int32_t)v1->f0xac_32 << 4))))(v1, (uint32_t)a2, &g_14618ada0);
    if ((v118 & 0xfffffffe) == 2) {
        v1->f0x8_32 = 666;
    }
    if ((v118 & 0xfffffffd) == 0) {
        if (a1->f0x18_32 != 0) {
            return 0;
        }
        v1->f0x40_32 = 0xffffffff;
        return 0;
    }
    if (v118 == 1) {
        if (a2 != 1) {
            sub_1456a29e0(v1, 0, 0, 0);
            if (a2 == 3) {
                v119 = (void *)v1->f0x68_64;
                v120 = (uint64_t)(v1->f0x74_32 - 1) << 1;
                *(uint16_u *)(v119 + v120) = 0;
                memset(v119, 0, v120);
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
    v121 = v1->f0x2c_32;
    if (v121 <= 0) {
        return 1;
    }
    v122 = a1->f0x4c_32;
    if (v121 != 2) {
        sub_142220080(v1, (uint16_t)(v122 >> 16));
        sub_142220080(v1, a1->f0x4c_16);
    } else {
        v123 = v1->f0x28_32;
        v124 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v123 + 1;
        *(uint8_t *)((void *)v124 + v123) = v122;
        v125 = v1->f0x28_32;
        v126 = a1->f0x4d_8;
        v127 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v125 + 1;
        *(uint8_t *)((void *)v127 + v125) = v126;
        v128 = v1->f0x28_32;
        v129 = a1->f0x4e_8;
        v130 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v128 + 1;
        *(uint8_t *)((void *)v130 + v128) = v129;
        v131 = v1->f0x28_32;
        v132 = a1->f0x4f_8;
        v133 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v131 + 1;
        *(uint8_t *)((void *)v133 + v131) = v132;
        v134 = v1->f0x28_32;
        v135 = a1->f0xc_8;
        v136 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v134 + 1;
        *(uint8_t *)((void *)v136 + v134) = v135;
        v137 = v1->f0x28_32;
        v138 = a1->f0xd_8;
        v139 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v137 + 1;
        *(uint8_t *)((void *)v139 + v137) = v138;
        v140 = v1->f0x28_32;
        v141 = a1->f0xe_8;
        v142 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v140 + 1;
        *(uint8_t *)((void *)v142 + v140) = v141;
        v143 = v1->f0x28_32;
        v144 = a1->f0xf_8;
        v145 = (struct s_1453de3f0_1 *)v1->f0x10_64;
        v1->f0x28_32 = v143 + 1;
        *(uint8_t *)((void *)v145 + v143) = v144;
    }
    sub_1400163b0(a1);
    v146 = v1->f0x2c_32;
    if (v146 >= 1) {
        v1->f0x2c_32 = -v146;
    }
    return (uint32_t)(v1->f0x28_32 == 0);
}
