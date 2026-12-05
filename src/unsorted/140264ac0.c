#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/1431bb470.h"

uint64_t sub_140264ac0(struct s_140264ac0_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v8, v9, v13, v14, v15, v18, v19, v20, v22, v32, v33, v37, v38, v40, v42, v43,
        v46, v47, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v67, v68, v70, v72, v73,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v88, v89, v92, v93, v94, v95, v96, v97, v98,
        v104, v105, v110, v112, v114;
    bool v3, v111, v116, v120;
    uint64_t v5, v6, v7, v21, v25, v35, v39, v48, v49, v65, v102, v103, v107, v109;
    uint8_t v10, v24, v29, v31, v55, v99, v100, v101;
    uint128_t v11, v17, v45, v71, v75, v87, v91;
    void *v12, *v16, *v26, *v28, *v30, *v34, *v36, *v41, *v44, *v63, *v66, *v69, *v74, *v85, *v90, *v106,
        *v108;
    uint16_t v23, v27, v64;
    int64_t v113, v115, v117, v118, v119;
    uint16_t local_7a;
    uint64_t local_78;
    uint8_t local_70[24];

    local_7a = a4;
    *(ptr_u *)&local_70[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            v5 = a2 >> 32;
            local_78 = v5;
            v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            if (v4 == 0) {
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v12 = (void *)a1->f0x1860_64;
                v13 = local_78;
                v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v14 = v9;
                for (;;) {
                    v15 = v14 & (v4 - 1);
                    v16 = v12 + (uint64_t)v15 * 208;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v11));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = (uint64_t)v16 + 16 + (uint64_t)v20 * 12;
                            if (*(uint32_u *)(v21 + 4) == v13 && *(uint32_u *)v21 == (uint32_t)a2) {
                                v22 = (v15 << 4) | v20;
                                if (v22 == -1) goto break_b37;
                                v23 = local_7a;
                                v24 = *(uint8_t *)*(uint64_u *)&local_70[8];
                                v25 = (uint64_t)v12 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12;
                                v26 = (void *)(v25 + 26);
                                v27 = *(uint16_u *)v26;
                                v28 = (void *)(v25 + 25);
                                v29 = *(uint8_t *)v28;
                                v30 = (void *)(v25 + 24);
                                v31 = *(uint8_t *)v30;
                                *(uint8_t *)v30 = v24;
                                *(uint16_u *)v26 = v23;
                                *(uint8_t *)v28 = v29 & 0xfe;
                                if ((v29 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v32 = a1->f0x4_32;
                                if (v32 == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v33 = (uint32_t)1 << ((uint8_t)local_78 & 0x1f);
                                v34 = (void *)a1->f0x8_64;
                                v35 = 0;
                                do {
                                    v36 = v34 + v35;
                                    if (*(uint32_u *)v36 == (uint32_t)a2 && (v33 & *(uint8_t *)(v36 + 5)) != 0 && ((*(uint8_t *)(v36 + 4) >> 3) & (uint8_t)(v27 != 0 ? (uint32_t)(uint8_t)(((v24 != v31) << 3) | 4) : 6)) != 0) {
                                        sub_140437e10(a1, a2, 0);
                                        return sub_140465670((void *)a1 + 0x4070);
                                    }
                                    v35 = v35 + 24;
                                } while (((uint64_t)v32 << 3) + ((uint64_t)v32 << 4) != v35);
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v37 = (v19 - 1) & v19;
                            if (v37 == 0) break;
                            v19 = v37;
                        }
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b37:
            v38 = local_78;
            v39 = v4;
            for (;;) {
                if ((uint32_t)v39 == 0) {
                    v40 = 0;
                } else {
                    v41 = (void *)a1->f0x1860_64;
                    v42 = v9;
                    for (;;) {
                        v43 = v42 & (uint32_t)(v39 - 1);
                        v44 = v41 + (uint64_t)v43 * 208;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_eq8x16(v45, v11));
                        if (v46 != 0) {
                            v47 = (uint16_t)v46;
                            for (;;) {
                                v48 = ctz32(v47);
                                *(uint64_u *)&local_70[16] = v48;
                                v49 = (uint64_t)v44 + 16 + v48 * 12;
                                if (*(uint32_u *)(v49 + 4) == v38 && *(uint32_u *)v49 == (uint32_t)a2) {
                                    v50 = (uint32_t)v39 << 4;
                                    v51 = (uint32_t)*(uint64_u *)&local_70[16] | (v43 << 4);
                                    if (v51 == v50) {
                                        v52 = v50;
                                    } else {
                                        v53 = v51;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v53 >> 4) * 208 + (v53 & 0xf)))) {
                                                v52 = v53;
                                                goto L_b106;
                                            }
                                            v54 = v53 + 1;
                                            v53 = v54;
                                        } while (v50 != v53);
                                        v52 = v50;
                                    }
                                L_b106:
                                    v55 = 1;
                                    goto break_b58;
                                }
                                v56 = (v47 - 1) & v47;
                                if (v56 == 0) break;
                                v47 = v56;
                            }
                        }
                        v57 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        if (v57 != 0) break;
                        v42 = v43 + 1;
                    }
                    v58 = a1->f0x1854_32;
                    if (v58 != (uint32_t)v39 * 1392 / 100) {
                        v59 = ctz32(v57);
                        *(uint8_t *)(v44 + v59) = v10;
                        a1->f0x1854_32 = a1->f0x1854_32 + 1;
                        v60 = (v43 << 4) | v59;
                        v41 = (void *)a1->f0x1860_64;
                        v61 = a1->f0x1850_32 << 4;
                        if (v60 == v61) {
                            v52 = v60;
                        } else {
                            v52 = v60;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf)))) break;
                                v62 = v52 + 1;
                                if (v61 == v62) {
                                    v52 = v61;
                                    break;
                                }
                                v52 = v62;
                            }
                        }
                        v63 = *(ptr_u *)&local_70[8];
                        v64 = local_7a;
                        v65 = (uint64_t)(v52 >> 4) * 208 + (uint64_t)v41 + (uint64_t)(v52 & 0xf) * 12;
                        *(uint64_u *)(v65 + 16) = a2;
                        *(uint8_t *)(v65 + 24) = *(uint8_t *)v63;
                        *(uint16_u *)(v65 + 26) = v64;
                        v66 = (void *)(v65 + 25);
                        *(uint8_t *)v66 = *(uint8_t *)v66 & 0xc0;
                        v55 = 0;
                        break;
                    }
                    v40 = v58;
                }
                sub_1431bb470((void *)a1 + 6224, v40 << 1);
                v39 = a1->f0x1850_32;
            }
        break_b58:
            v67 = a1->f0x880_32;
            if (v67 == 0) {
                v68 = 0;
            } else {
                v69 = (void *)a1->f0x890_64;
                v70 = v67 << 4;
                v71 = (uint8_t)a2 & 0x7f;
                v72 = (uint32_t)a2 >> 7;
                for (;;) {
                    v73 = v72 & (v67 - 1);
                    v74 = v69 + (uint64_t)v73 * 144;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(v74 + ((uint64_t)v78 << 3) + 16) != (uint32_t)a2) goto continue_140264f36;
                            v79 = v78 | (v73 << 4);
                            if (((v79 == v70) | (v79 == -1)) != 0) {
                                v68 = v70;
                                goto break_b72;
                            }
                            v80 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                                    v68 = v80;
                                    goto break_b72;
                                }
                                v81 = v80 + 1;
                                v80 = v81;
                            } while (v70 != v80);
                            v68 = v70;
                            goto break_b72;
                        continue_140264f36:
                            v82 = (v77 - 1) & v77;
                            v77 = v82;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                        v68 = v70;
                        break;
                    }
                    v72 = v73 + 1;
                }
            }
        break_b72:
            v83 = *(uint32_u *)&g_149aa4190;
            if (v83 == 0) {
                v84 = 0;
            } else {
                v85 = *(ptr_u *)&g_149aa41a0;
                v86 = v83 << 4;
                v87 = (uint8_t)a2 & 0x7f;
                v88 = (uint32_t)a2 >> 7;
                for (;;) {
                    v89 = v88 & (v83 - 1);
                    v90 = v85 + (uint64_t)v89 * 144;
                    v91 = *(uint128_t *)v90;
                    v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v92 != 0) {
                        v93 = (uint16_t)v92;
                        do {
                            v94 = ctz32(v93);
                            if (*(uint32_u *)(v90 + ((uint64_t)v94 << 3) + 16) != (uint32_t)a2) goto continue_140265021;
                            v95 = v94 | (v89 << 4);
                            if (((v95 == v86) | (v95 == -1)) != 0) {
                                v84 = v86;
                                goto break_b86;
                            }
                            v96 = v95;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v96 >> 4) * 144 + (v96 & 0xf)))) {
                                    v84 = v96;
                                    goto break_b86;
                                }
                                v97 = v96 + 1;
                                v96 = v97;
                            } while (v86 != v96);
                            v84 = v86;
                            goto break_b86;
                        continue_140265021:
                            v98 = (v93 - 1) & v93;
                            v93 = v98;
                        } while (v93 != 0);
                    }
                    if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) {
                        v84 = v86;
                        break;
                    }
                    v88 = v89 + 1;
                }
            }
        break_b86:
            v99 = (uint64_t)(v84 >> 4) * 144 + ((uint64_t)(v84 & 0xf) << 3) != (uint64_t)(v83 << 4) * 9;
            v100 = (uint64_t)(v68 >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3) != (uint64_t)(v67 << 4) * 9;
            v101 = v100 | v99;
            if ((v55 | v101) != 0) {
                if (v55 == 0) {
                    v102 = (uint64_t)v41 + (uint64_t)(v52 >> 4) * 208 + (uint64_t)(v52 & 0xf) * 12 + 25;
                    *(uint8_t *)v102 = (v99 << 2) | (v100 << 1) | (*(uint8_t *)v102 & 0xf9);
                }
            } else {
                v103 = (uint64_t)v41 + (uint64_t)(v52 >> 4) * 208 + (uint64_t)(v52 & 0xf) * 12 + 25;
                *(uint8_t *)v103 = *(uint8_t *)v103 & 0xf9;
            }
            if (v101 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v104 = a1->f0x4_32;
            if (v104 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v105 = (uint32_t)1 << ((uint8_t)local_78 & 0x1f);
            v106 = (void *)a1->f0x8_64;
            v107 = 0;
            do {
                v108 = v106 + v107;
                if (*(uint32_u *)v108 == (uint32_t)a2 && (v105 & *(uint8_t *)(v108 + 5)) != 0 && (*(uint8_t *)(v108 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v107 = v107 + 24;
            } while (((uint64_t)v104 << 3) + ((uint64_t)v104 << 4) != v107);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v109 = v1;
        v110 = a1->f0x4070_32;
        v111 = v1 == v110;
        a1->f0x4070_32 = v111 ? v1 + 0x10000 : v110;
        if (v1 != v110) {
            v1 = v111 ? v109 : (uint64_t)v110;
            continue;
        }
        v112 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v113 = a1->f0x4080_64;
        v114 = v112;
        while (v114 != 0) {
            if (v113 < 4294967296) {
                pause();
                v113 = a1->f0x4080_64;
            } else {
                v115 = a1->f0x4080_64;
                v116 = v113 == v115;
                a1->f0x4080_64 = v116 ? v113 + -4294967296 : v115;
                v117 = v116 ? v113 : v115;
                if (v113 == v117) goto L_b16;
                v113 = v117;
            }
            v114 = v114 - 1;
        }
        v118 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_70 = v118;
            for (; v118 <= 4294967295; v118 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_70) != 0) goto L_b16;
            }
            v119 = a1->f0x4080_64;
            v120 = v118 == v119;
            a1->f0x4080_64 = v120 ? v118 + -4294967296 : v119;
            v118 = v120 ? v118 : v119;
        } while (*(uint64_u *)local_70 != (uint64_t)v118);
    L_b16:
        v1 = v109;
    }
}
