#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344c660.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"

void sub_14344c660(struct s_14344c660_0 *a1, struct s_14344c660_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v9, v10, v18, v22, v34, v37, v38, v39, v40, v41, v42, v45, v52, v55, v57, v58, v59,
        v60, v62, v63, v65, v66, v67, v68, v70, v71, v75, v77, v78, v80, v81, v84, v85, v89, v91, v95,
        v96, v97, v98, v103, v106, v107, v108, v111, v112, v114;
    struct s_14344c660_0 *v2, *v5, *v8, *v27, *v30, *v31, *v32, *v33, *v43, *v44, *v48, *v61;
    void *v3, *v11, *v15, *v19, *v21, *v23, *v25, *v50, *v51, *v53, *v54, *v56, *v64, *v69, *v72, *v86,
        *v87, *v92, *v94, *v99, *v100, *v101, *v102, *v105, *v109;
    int32_t v6, v7, v12, v13, v17, v20, v24, v26, v28, v29, v35, v36, v46, v47, v90, v93;
    struct s_14344c660_37 *v14;
    struct s_14344c660_38 *v16;
    uint32_t v49, v79, v88, v104;
    uint64_t v73, v76;
    struct s_14344c660_39 *v74;
    struct s_14344c660_32 *v82;
    struct s_14344c660_33 *v83;
    struct s_14344c660_34 *v110;
    struct s_14344c660_36 *v113;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[12];
    uint8_t local_e1[154];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 6335), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            local_130 = (uint64_t)local_e1 & 0xfffffffffffffff0;
            v2 = a2;
            do {
                local_110 = (uint64_t)a2;
                v3 = (void *)v2 - 192;
                local_118 = a3;
                local_128 = (uint64_t)v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 6) * -6148914691236517205) >> 1) * 192;
                if ((int64_t)v4 < 7681) {
                    v6 = v5->f0x0_32;
                    if (v6 >= (int32_t)a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        sub_14344d680(v5, a1);
                        v7 = v5->f0x0_32;
                    }
                    if (*(int32_u *)v3 >= v7) {
                        a2 = v5;
                    } else {
                        sub_14344d680(v3, v5);
                        if ((int32_t)v5->f0x0_32 >= (int32_t)a1->f0x0_32) {
                            a2 = v5;
                        } else {
                            v8 = a1;
                            sub_14344d680(v5, v8);
                            a2 = v5;
                        }
                    }
                } else {
                    v9 = ((v4 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v10 = v9 * 192;
                    v11 = (void *)a1 + v10;
                    local_120 = (uint64_t)v11;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= (int32_t)a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        v14 = (struct s_14344c660_37 *)local_120;
                        sub_14344d680(v14, a1);
                        v13 = v14->f0x0_32;
                    }
                    v15 = (void *)a1 + v9 * 384;
                    if (*(int32_u *)v15 < v13) {
                        v16 = (struct s_14344c660_38 *)local_120;
                        sub_14344d680(v15, v16);
                        if ((int32_t)v16->f0x0_32 < (int32_t)a1->f0x0_32) {
                            sub_14344d680(local_120, a1);
                        }
                    }
                    v17 = v5->f0x0_32;
                    v18 = ((-v9 << 1) - v9) << 6;
                    v19 = (void *)v5 + v18;
                    if (v17 >= *(int32_u *)v19) {
                        v20 = v17;
                    } else {
                        sub_14344d680(v5, v19);
                        v20 = v5->f0x0_32;
                    }
                    v21 = (void *)v5 + v10;
                    if (*(int32_u *)v21 < v20) {
                        sub_14344d680(v21, v5);
                        if ((int32_t)v5->f0x0_32 < *(int32_u *)v19) {
                            sub_14344d680(v5, v19);
                        }
                    }
                    v22 = v9 << 1;
                    v23 = v3 + v18;
                    v24 = *(uint32_u *)v23;
                    v25 = v3 + (((-v22 << 1) - v22) << 6);
                    if (v24 >= *(int32_u *)v25) {
                        v26 = v24;
                    } else {
                        sub_14344d680(v23, v25);
                        v26 = *(uint32_u *)v23;
                    }
                    v2 = (struct s_14344c660_0 *)local_128;
                    v27 = (struct s_14344c660_0 *)local_120;
                    if (*(int32_u *)v3 < v26) {
                        sub_14344d680(v3, v23);
                        if (*(int32_u *)v23 < *(int32_u *)v25) {
                            sub_14344d680(v23, v25);
                        }
                    }
                    v28 = v5->f0x0_32;
                    if (v28 >= (int32_t)v27->f0x0_32) {
                        v29 = v28;
                    } else {
                        sub_14344d680(v5, v27);
                        v29 = v5->f0x0_32;
                    }
                    if (*(int32_u *)v23 >= v29) {
                        a2 = v5;
                    } else {
                        sub_14344d680(v23, v5);
                        if ((int32_t)v5->f0x0_32 >= (int32_t)v27->f0x0_32) {
                            a2 = v5;
                        } else {
                            sub_14344d680(v5, v27);
                            a2 = v5;
                        }
                    }
                }
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v30 = (void *)a2 - 192;
                    if (a2->f0x0_32 != v30->f0x0_32) break;
                    a2 = v30;
                }
                v31 = (void *)v5 + 192;
                while ((uint64_t)v31 < (uint64_t)v2) {
                    if (a2->f0x0_32 != v31->f0x0_32) break;
                    v31 = (void *)v31 + 192;
                }
                v32 = v31;
                v33 = a2;
                for (;;) {
                    v34 = (uint64_t)v31 + 31;
                    while ((uint64_t)v31 < (uint64_t)v2) {
                        v35 = a2->f0x0_32;
                        v36 = v31->f0x0_32;
                        if (v35 < v36) goto continue_b92;
                        if (v35 > v36) break;
                        if (v31 != v32) {
                            *(uint32_u *)local_100 = v32->f0x0_32;
                            *(uint32_u *)&local_100[8] = v32->f0x8_32;
                            v37 = v32->f0xa8_64;
                            if (v37 != 0) {
                                ((fn_t)v37)(local_130, ((uint64_t)v32 + 31) & 0xfffffffffffffff0);
                            }
                            *(uint64_u *)&local_e1[129] = v32->f0xa0_64;
                            *(uint64_u *)&local_e1[137] = v37;
                            v38 = v32->f0xb0_64;
                            *(uint64_u *)&local_e1[145] = v38;
                            *(uint8_t *)&local_e1[153] = v32->f0xb8_8;
                            v32->f0x0_32 = v31->f0x0_32;
                            v32->f0x8_32 = v31->f0x8_32;
                            if (v38 != 0) {
                                ((fn_t)v38)(((uint64_t)v32 + 31) & 0xfffffffffffffff0);
                            }
                            v39 = v31->f0xa8_64;
                            if (v39 != 0) {
                                ((fn_t)v39)(((uint64_t)v32 + 31) & 0xfffffffffffffff0, v34 & 0xfffffffffffffff0);
                            }
                            v32->f0xa0_64 = v31->f0xa0_64;
                            v32->f0xa8_64 = v39;
                            v32->f0xb0_64 = v31->f0xb0_64;
                            v32->f0xb8_8 = v31->f0xb8_8;
                            v31->f0x0_32 = *(uint32_u *)local_100;
                            v31->f0x8_32 = *(uint32_u *)&local_100[8];
                            if ((void *)v31 == local_100) {
                                v40 = *(uint64_u *)&local_e1[145];
                                v2 = (struct s_14344c660_0 *)local_128;
                            } else {
                                v41 = v31->f0xb0_64;
                                v2 = (struct s_14344c660_0 *)local_128;
                                if (v41 != 0) {
                                    ((fn_t)v41)(v34 & 0xfffffffffffffff0);
                                }
                                v42 = *(uint64_u *)&local_e1[137];
                                if (v42 != 0) {
                                    ((fn_t)v42)(v34 & 0xfffffffffffffff0, local_130);
                                }
                                v31->f0xa0_64 = *(uint64_u *)&local_e1[129];
                                v31->f0xa8_64 = v42;
                                v40 = *(uint64_u *)&local_e1[145];
                                v31->f0xb0_64 = v40;
                            }
                            v31->f0xb8_8 = *(uint8_t *)&local_e1[153];
                            if (v40 != 0) {
                                ((fn_t)v40)(local_130);
                            }
                        }
                        v32 = (void *)v32 + 192;
                    continue_b92:
                        v31 = (void *)v31 + 192;
                        v34 = v34 + 192;
                    }
                    if ((uint64_t)v33 <= (uint64_t)a1) {
                        v43 = v33;
                    } else {
                        v44 = (void *)v33 - 192;
                        v45 = (uint64_t)v33 - 161;
                        for (;;) {
                            v46 = v44->f0x0_32;
                            v47 = a2->f0x0_32;
                            if (v46 < v47) goto continue_b115;
                            v43 = (void *)v44 + 192;
                            if (v47 < v46) break;
                            v48 = (void *)a2 - 192;
                            if (v43 == a2) {
                                a2 = v48;
                            } else {
                                v49 = v48->f0x0_32;
                                local_120 = (uint64_t)v48;
                                *(uint32_u *)local_100 = v49;
                                v50 = (void *)a2 - 184;
                                *(uint32_u *)&local_100[8] = *(uint32_u *)v50;
                                v51 = (void *)a2 - 24;
                                v52 = *(uint64_u *)v51;
                                if (v52 != 0) {
                                    ((fn_t)v52)(local_130, ((uint64_t)a2 - 161) & 0xfffffffffffffff0);
                                }
                                v53 = (void *)a2 - 32;
                                *(uint64_u *)&local_e1[129] = *(uint64_u *)v53;
                                *(uint64_u *)&local_e1[137] = v52;
                                v54 = (void *)a2 - 16;
                                v55 = *(uint64_u *)v54;
                                *(uint64_u *)&local_e1[145] = v55;
                                v56 = (void *)a2 - 8;
                                *(uint8_t *)&local_e1[153] = *(uint8_t *)v56;
                                v48->f0x0_32 = v44->f0x0_32;
                                *(uint32_u *)v50 = v44->f0x8_32;
                                if (v55 != 0) {
                                    ((fn_t)v55)(((uint64_t)a2 - 161) & 0xfffffffffffffff0);
                                }
                                v57 = v44->f0xa8_64;
                                if (v57 != 0) {
                                    ((fn_t)v57)(((uint64_t)a2 - 161) & 0xfffffffffffffff0, v45 & 0xfffffffffffffff0);
                                }
                                *(uint64_u *)v53 = v44->f0xa0_64;
                                *(uint64_u *)v51 = v57;
                                *(uint64_u *)v54 = v44->f0xb0_64;
                                *(uint8_t *)v56 = v44->f0xb8_8;
                                v44->f0x0_32 = *(uint32_u *)local_100;
                                v44->f0x8_32 = *(uint32_u *)&local_100[8];
                                if (__builtin_expect(!!((void *)v44 == local_100), 0)) {
                                    v58 = *(uint64_u *)&local_e1[145];
                                    v2 = (struct s_14344c660_0 *)local_128;
                                } else {
                                    v59 = v44->f0xb0_64;
                                    if (v59 != 0) {
                                        ((fn_t)v59)(v45 & 0xfffffffffffffff0);
                                    }
                                    v60 = *(uint64_u *)&local_e1[137];
                                    v2 = (struct s_14344c660_0 *)local_128;
                                    if (v60 != 0) {
                                        ((fn_t)v60)(v45 & 0xfffffffffffffff0, local_130);
                                    }
                                    v44->f0xa0_64 = *(uint64_u *)&local_e1[129];
                                    v44->f0xa8_64 = v60;
                                    v58 = *(uint64_u *)&local_e1[145];
                                    v44->f0xb0_64 = v58;
                                }
                                v44->f0xb8_8 = *(uint8_t *)&local_e1[153];
                                if (v58 != 0) {
                                    ((fn_t)v58)(local_130);
                                }
                                a2 = (struct s_14344c660_0 *)local_120;
                            }
                        continue_b115:
                            if ((uint64_t)v44 <= (uint64_t)a1) {
                                v43 = v44;
                                break;
                            }
                            v44 = (void *)v44 - 192;
                            v45 = v45 - 192;
                        }
                    }
                    if (v31 == v2 && v43 == a1) break;
                    if (v43 == a1) {
                        if (v32 != v31) {
                            sub_14344d680(a2, v32);
                        }
                        v32 = (void *)v32 + 192;
                        sub_14344d680(a2, v31);
                        v31 = (void *)v31 + 192;
                        a2 = (void *)a2 + 192;
                        v33 = a1;
                    } else {
                        v33 = (void *)v43 - 192;
                        if (v31 == v2) {
                            v61 = (void *)a2 - 192;
                            if (v43 != a2) {
                                sub_14344d680(v33, v61);
                            }
                            v32 = (void *)v32 - 192;
                            sub_14344d680(v61, v32);
                            a2 = v61;
                        } else {
                            sub_14344d680(v31, v33);
                            v31 = (void *)v31 + 192;
                        }
                    }
                }
                v62 = local_118;
                a3 = (v62 >> 2) + (v62 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(local_110 - (uint64_t)v32)) {
                    sub_14344c660(v32, v2, a3);
                    v2 = a2;
                } else {
                    sub_14344c660(a1, a2, a3);
                    a2 = v2;
                    a1 = v32;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if (__builtin_expect(!!((int64_t)v1 < 6336), 1)) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_128 = (uint64_t)a2;
        v63 = (uint64_t)local_e1 & 0xfffffffffffffff0;
        v65 = v1 / 384;
        v64 = (void *)a1 - 161;
        v66 = v1 / 192;
        v68 = v65 + 1;
        v67 = (v65 << 6) + (v65 << 7);
        do {
            v69 = (void *)a1 + v67;
            *(uint32_u *)local_100 = *(uint32_u *)(v69 - 192);
            *(uint32_u *)&local_100[8] = *(uint32_u *)(v69 - 184);
            v70 = *(uint64_u *)(v69 - 24);
            if (v70 != 0) {
                ((fn_t)v70)(v63, ((uint64_t)v64 + v67) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_e1[129] = *(uint64_u *)(v69 - 32);
            *(uint64_u *)&local_e1[137] = v70;
            *(uint64_u *)&local_e1[145] = *(uint64_u *)(v69 - 16);
            *(uint8_t *)&local_e1[153] = *(uint8_t *)(v69 - 8);
            sub_14344d330(a1, v68 - 2, v66, local_100);
            v71 = *(uint64_u *)&local_e1[145];
            if (v71 != 0) {
                ((fn_t)v71)(v63);
            }
            v68 = v68 - 1;
            v67 = v67 - 192;
        } while (v68 > 1);
        v72 = (void *)local_128;
        v73 = (uint64_t)v72 - (uint64_t)a1;
        if (v73 < 193) {
            return;
        }
        local_130 = ((uint64_t)a1 + 31) & 0xfffffffffffffff0;
        v74 = v72 - 192;
        v75 = (uint64_t)v72 - 161;
        v76 = v73;
        for (;;) {
            if (v73 < 193) goto continue_b154;
            *(uint32_u *)local_100 = v74->f0x0_32;
            *(uint32_u *)&local_100[8] = v74->f0x8_32;
            v77 = v74->f0xa8_64;
            if (v77 != 0) {
                ((fn_t)v77)(v63, v75 & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_e1[129] = v74->f0xa0_64;
            *(uint64_u *)&local_e1[137] = v77;
            v78 = v74->f0xb0_64;
            *(uint64_u *)&local_e1[145] = v78;
            *(uint8_t *)&local_e1[153] = v74->f0xb8_8;
            v74->f0x0_32 = a1->f0x0_32;
            v79 = a1->f0x8_32;
            v74->f0x8_32 = v79;
            if (__builtin_expect(!!((void *)v74 != a1), 1)) {
                if (v78 != 0) {
                    ((fn_t)v78)(v75 & 0xfffffffffffffff0, v79);
                }
                v80 = a1->f0xa8_64;
                if (v80 != 0) {
                    ((fn_t)v80)(v75 & 0xfffffffffffffff0, local_130);
                }
                v74->f0xa0_64 = a1->f0xa0_64;
                v74->f0xa8_64 = v80;
                v74->f0xb0_64 = a1->f0xb0_64;
            }
            v74->f0xb8_8 = a1->f0xb8_8;
            sub_14344d330(a1, 0, ((v73 - 192) >> 6) * -6148914691236517205, local_100);
            v81 = *(uint64_u *)&local_e1[145];
            if (v81 != 0) {
                ((fn_t)v81)(v63);
            }
        continue_b154:
            v76 = v76 - 192;
            if (v76 <= 192) {
                return;
            }
            v73 = v73 - 192;
            v74 = (void *)v74 - 192;
            v75 = v75 - 192;
        }
    }
L_b1:
    local_130 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v82 = (struct s_14344c660_32 *)(local_130 + 192);
    if ((void *)v82 == a2) {
        return;
    }
    v83 = (struct s_14344c660_33 *)local_130;
    local_128 = (uint64_t)a2;
    v84 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    local_110 = v84;
    local_108 = ((uint64_t)v83 + 31) & 0xfffffffffffffff0;
    local_118 = (uint64_t)v83 + 184;
    v85 = 0xffffffffffffff40;
    v86 = (void *)v83 + 223;
    v87 = (void *)v83 + 376;
    do {
        v88 = v83->f0xc0_32;
        *(uint32_u *)local_100 = v88;
        *(uint32_u *)&local_100[8] = v83->f0xc8_32;
        v89 = v83->f0x168_64;
        if (__builtin_expect(!!(v89 == 0), 0)) {
            v90 = v88;
        } else {
            ((fn_t)v89)(v84, ((uint64_t)v83 + 223) & 0xfffffffffffffff0);
            v90 = *(uint32_u *)local_100;
        }
        v91 = v83->f0x160_64;
        v92 = (void *)local_130;
        local_120 = (uint64_t)v82;
        *(uint64_u *)&local_e1[129] = v91;
        *(uint64_u *)&local_e1[137] = v89;
        *(uint64_u *)&local_e1[145] = v83->f0x170_64;
        *(uint8_t *)&local_e1[153] = v83->f0x178_8;
        if (__builtin_expect(!!(v90 >= *(int32_u *)v92), 0)) {
            v93 = *(uint32_u *)((void *)v82 - 192);
            v94 = v86;
            for (;;) {
                if (v90 >= v93) break;
                v82->f0x0_32 = v93;
                v82->f0x8_32 = *(uint32_u *)((void *)v82 - 184);
                v95 = v82->f0xb0_64;
                if (v95 != 0) {
                    ((fn_t)v95)((uint64_t)v94 & 0xfffffffffffffff0);
                }
                v96 = *(uint64_u *)((void *)v82 - 24);
                if (v96 != 0) {
                    ((fn_t)v96)((uint64_t)v94 & 0xfffffffffffffff0, ((uint64_t)v94 - 192) & 0xfffffffffffffff0);
                }
                v82->f0xa0_64 = *(uint64_u *)((void *)v82 - 32);
                v82->f0xa8_64 = v96;
                v82->f0xb0_64 = *(uint64_u *)((void *)v82 - 16);
                v82->f0xb8_8 = *(uint8_t *)((void *)v82 - 8);
                v90 = *(uint32_u *)local_100;
                v93 = *(uint32_u *)((void *)v82 - 384);
                v82 = (void *)v82 - 192;
                v94 = v94 - 192;
            }
            v82->f0x0_32 = v90;
            v82->f0x8_32 = *(uint32_u *)&local_100[8];
            if ((void *)local_100 != v82) {
                v97 = v82->f0xb0_64;
                if (v97 != 0) {
                    ((fn_t)v97)(((uint64_t)v82 + 31) & 0xfffffffffffffff0);
                }
                v98 = *(uint64_u *)&local_e1[137];
                if (v98 != 0) {
                    ((fn_t)v98)(((uint64_t)v82 + 31) & 0xfffffffffffffff0, v84);
                }
                v82->f0xa0_64 = *(uint64_u *)&local_e1[129];
                v82->f0xa8_64 = v98;
                v82->f0xb0_64 = *(uint64_u *)&local_e1[145];
            }
            v99 = (void *)v82 + 184;
            v100 = (void *)local_128;
        } else {
            v101 = v87;
            v102 = v86;
            v103 = v85;
            do {
                v104 = *(uint32_u *)(v101 - 368);
                *(uint32_u *)(v101 - 184) = *(uint32_u *)(v101 - 376);
                *(uint32_u *)(v101 - 176) = v104;
                v105 = v101 - 8;
                v106 = *(uint64_u *)v105;
                if (v106 != 0) {
                    ((fn_t)v106)((uint64_t)v102 & 0xfffffffffffffff0);
                }
                v107 = *(uint64_u *)(v101 - 208);
                if (v107 != 0) {
                    ((fn_t)v107)((uint64_t)v102 & 0xfffffffffffffff0, ((uint64_t)v102 - 192) & 0xfffffffffffffff0);
                }
                v108 = *(uint64_u *)(v101 - 200);
                *(uint64_u *)(v101 - 24) = *(uint64_u *)(v101 - 216);
                *(uint64_u *)(v101 - 16) = v107;
                *(uint64_u *)v105 = v108;
                v109 = v101 - 192;
                *(uint8_t *)v101 = *(uint8_t *)v109;
                v101 = v109;
                v102 = v102 - 192;
                v103 = v103 + 192;
            } while (v103 != 0);
            v110 = (struct s_14344c660_34 *)local_130;
            v99 = (void *)local_118;
            v100 = (void *)local_128;
            v84 = local_110;
            v110->f0x0_32 = *(uint32_u *)local_100;
            v110->f0x8_32 = *(uint32_u *)&local_100[8];
            if (__builtin_expect(!!((void *)local_100 != v110), 0)) {
                v111 = *(uint64_u *)(local_130 + 176);
                if (v111 != 0) {
                    ((fn_t)v111)(local_108, local_100);
                }
                v112 = *(uint64_u *)&local_e1[137];
                if (v112 != 0) {
                    ((fn_t)v112)(local_108, v84);
                }
                v113 = (struct s_14344c660_36 *)local_130;
                v113->f0xa0_64 = *(uint64_u *)&local_e1[129];
                v113->f0xa8_64 = v112;
                v99 = (void *)local_118;
                v113->f0xb0_64 = *(uint64_u *)&local_e1[145];
            }
        }
        *(uint8_t *)v99 = *(uint8_t *)&local_e1[153];
        v114 = *(uint64_u *)&local_e1[145];
        if (v114 != 0) {
            ((fn_t)v114)(v84);
        }
        v83 = (struct s_14344c660_33 *)local_120;
        v82 = (void *)v83 + 192;
        v85 = v85 - 192;
        v86 = v86 + 192;
        v87 = v87 + 192;
    } while ((void *)&v83->f0xc0_32 != v100);
    return;
}

void sub_14344d330(void *a1, int64_t a2, uint64_t a3, struct s_14344d330_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v19;
    uint64_t v5, v12, v13, v17, v18, v24, v25, v28, v29;
    int32_t v7, v21;
    void *v8, *v9, *v11, *v14, *v15, *v16, *v20, *v22, *v23, *v26, *v27;
    uint32_t v10;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_60 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            v7 = *(uint32_u *)(a1 + v6 * 192);
            if (v7 >= *(int32_u *)(a1 + v3 * 192)) {
                v3 = v6;
            }
            v9 = a1 + v4 * 192;
            v8 = a1 + v3 * 192;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v9 + 8) = v10;
            if (v3 == v4) goto continue_b10;
            v11 = v9 + 176;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v9 + 31) & 0xfffffffffffffff0, v10, (uint32_t)v7);
            }
            v13 = *(uint64_u *)(v8 + 168);
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v9 + 31) & 0xfffffffffffffff0, ((uint64_t)v8 + 31) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 160) = *(uint64_u *)(v8 + 160);
            *(uint64_u *)(v9 + 168) = v13;
            *(uint64_u *)v11 = *(uint64_u *)(v8 + 176);
        continue_b10:
            *(uint8_t *)(v9 + 184) = *(uint8_t *)(v8 + 184);
            v4 = v3;
        } while (v4 < v2);
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 1)) {
        v14 = a1 + v2 * 192;
        v15 = a1 + v1 * 192;
        *(uint32_u *)v14 = *(uint32_u *)v15;
        *(uint32_u *)(v14 + 8) = *(uint32_u *)(v15 + 8);
        if (v1 != v2) {
            v16 = v14 + 176;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                ((fn_t)v17)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
            }
            v18 = *(uint64_u *)(v15 + 168);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v14 + 31) & 0xfffffffffffffff0, ((uint64_t)v15 + 31) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v14 + 160) = *(uint64_u *)(v15 + 160);
            *(uint64_u *)(v14 + 168) = v18;
            *(uint64_u *)v16 = *(uint64_u *)(v15 + 176);
        }
        *(uint8_t *)(v14 + 184) = *(uint8_t *)(v15 + 184);
        v3 = v1;
    }
    if (__builtin_expect(!!(v3 > a2), 0)) {
        for (;;) {
            v19 = (v3 - 1) >> 1;
            v20 = a1 + v19 * 192;
            v21 = *(uint32_u *)v20;
            if (v21 >= (int32_t)a4->f0x0_32) break;
            v22 = a1 + v3 * 192;
            *(uint32_u *)v22 = v21;
            *(uint32_u *)(v22 + 8) = *(uint32_u *)(v20 + 8);
            if (v19 == v3) goto continue_b28;
            v23 = v22 + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)(v20 + 168);
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)v22 + 31) & 0xfffffffffffffff0, ((uint64_t)v20 + 31) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v22 + 160) = *(uint64_u *)(v20 + 160);
            *(uint64_u *)(v22 + 168) = v25;
            *(uint64_u *)v23 = *(uint64_u *)(v20 + 176);
        continue_b28:
            *(uint8_t *)(v22 + 184) = *(uint8_t *)(v20 + 184);
            if (v19 <= a2) goto L_b31;
            v3 = v19;
        }
    }
    v19 = v3;
L_b31:
    v26 = a1 + v19 * 192;
    *(uint32_u *)v26 = a4->f0x0_32;
    *(uint32_u *)(v26 + 8) = a4->f0x8_32;
    if (v26 == a4) {
        *(uint8_t *)(v26 + 184) = a4->f0xb8_8;
        return;
    }
    v27 = v26 + 176;
    v28 = *(uint64_u *)v27;
    if (v28 != 0) {
        ((fn_t)v28)(((uint64_t)v26 + 31) & 0xfffffffffffffff0);
    }
    v29 = a4->f0xa8_64;
    if (v29 != 0) {
        ((fn_t)v29)(((uint64_t)v26 + 31) & 0xfffffffffffffff0, ((uint64_t)a4 + 31) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v26 + 160) = a4->f0xa0_64;
    *(uint64_u *)(v26 + 168) = v29;
    *(uint64_u *)v27 = a4->f0xb0_64;
    *(uint8_t *)(v26 + 184) = a4->f0xb8_8;
    return;
}

void sub_14344d680(struct s_14344d680_0 *a1, struct s_14344d680_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_e8[12];
    uint8_t local_c9[154];

    *(uint32_u *)local_e8 = a1->f0x0_32;
    *(uint32_u *)&local_e8[8] = a1->f0x8_32;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_c9 & 0xfffffffffffffff0, ((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_c9[129] = a1->f0xa0_64;
    *(uint64_u *)&local_c9[137] = v1;
    v2 = a1->f0xb0_64;
    *(uint64_u *)&local_c9[145] = v2;
    *(uint8_t *)&local_c9[153] = a1->f0xb8_8;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 != a1) {
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
        }
        v3 = a2->f0xa8_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        }
        a1->f0xa0_64 = a2->f0xa0_64;
        a1->f0xa8_64 = v3;
        a1->f0xb0_64 = a2->f0xb0_64;
    }
    a1->f0xb8_8 = a2->f0xb8_8;
    a2->f0x0_32 = *(uint32_u *)local_e8;
    a2->f0x8_32 = *(uint32_u *)&local_e8[8];
    if ((void *)local_e8 == a2) {
        v4 = *(uint64_u *)&local_c9[145];
    } else {
        v5 = a2->f0xb0_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        }
        v6 = *(uint64_u *)&local_c9[137];
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, (uint64_t)local_c9 & 0xfffffffffffffff0);
        }
        a2->f0xa0_64 = *(uint64_u *)&local_c9[129];
        a2->f0xa8_64 = v6;
        v4 = *(uint64_u *)&local_c9[145];
        a2->f0xb0_64 = v4;
    }
    a2->f0xb8_8 = *(uint8_t *)&local_c9[153];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_c9 & 0xfffffffffffffff0);
    }
    return;
}
