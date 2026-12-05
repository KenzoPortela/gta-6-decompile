#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14017c8d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/1431bb470.h"

uint64_t sub_14017c8d0(struct s_14017c8d0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v9, v11, v12, v15, v16, v17, v19, v29, v33, v36, v39, v41, v42, v45, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v67, v69, v71, v72, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v85, v87, v88, v91, v92, v93, v94, v95, v96, v97, v103, v108, v110,
        v112;
    bool v3, v109, v114, v118;
    uint64_t v5, v6, v7, v18, v22, v31, v34, v35, v38, v46, v47, v48, v64, v101, v102, v105, v107;
    void *v8, *v13, *v23, *v25, *v27, *v30, *v32, *v40, *v43, *v62, *v65, *v68, *v73, *v84, *v89, *v104,
        *v106;
    uint128_t v10, v14, v44, v70, v74, v86, v90;
    uint16_t v20, v24, v63;
    uint8_t v21, v26, v28, v37, v98, v99, v100;
    int64_t v111, v113, v115, v116, v117;
    uint8_t local_74[4];
    uint8_t local_70[24];

    *(uint16_u *)local_74 = a4;
    *(uint64_u *)&local_70[8] = a3;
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
            if (v4 != 0) {
                v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
                v8 = (void *)a1->f0x1860_64;
                v9 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v8 + (uint64_t)v12 * 208;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 12;
                            if (*(uint32_u *)(v18 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v18 == (uint32_t)a2) {
                                v19 = (v12 << 4) | v17;
                                if (v19 == -1) goto break_b36;
                                v20 = *(uint16_u *)local_74;
                                v21 = *(uint8_t *)*(uint64_u *)&local_70[8];
                                v22 = (uint64_t)v8 + (uint64_t)(v19 >> 4) * 208 + (uint64_t)(v17 & 0xf) * 12;
                                v23 = (void *)(v22 + 26);
                                v24 = *(uint16_u *)v23;
                                v25 = (void *)(v22 + 25);
                                v26 = *(uint8_t *)v25;
                                v27 = (void *)(v22 + 24);
                                v28 = *(uint8_t *)v27;
                                *(uint8_t *)v27 = v21;
                                *(uint16_u *)v23 = v20;
                                *(uint8_t *)v25 = v26 & 0xfe;
                                if ((v26 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v29 = a1->f0x4_32;
                                if (v29 == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v30 = (void *)a1->f0x8_64;
                                v31 = 0;
                                do {
                                    v32 = v30 + v31;
                                    if (*(uint32_u *)v32 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v32 + 5)) != 0 && ((*(uint8_t *)(v32 + 4) >> 3) & (uint8_t)(v24 != 0 ? (uint32_t)(uint8_t)(((v28 != v21) << 3) | 4) : 6)) != 0) {
                                        sub_140437e10(a1, a2, 0);
                                        return sub_140465670((void *)a1 + 0x4070);
                                    }
                                    v31 = v31 + 24;
                                } while (((uint64_t)v29 << 3) + ((uint64_t)v29 << 4) != v31);
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v33 = (v16 - 1) & v16;
                            if (v33 == 0) break;
                            v16 = v33;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b36:
            v34 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v35 = ((v34 >> 47) ^ (v5 ^ v34)) * 0x9ddfea08eb382d69;
            v36 = ((v35 >> 47) ^ v35) * 0xeb382d69;
            v37 = (uint8_t)v36 & 0x7f;
            v38 = v4;
            for (;;) {
                if ((uint32_t)v38 == 0) {
                    v39 = 0;
                } else {
                    v40 = (void *)a1->f0x1860_64;
                    v41 = v38 - 1;
                    v42 = (v36 >> 7) & v41;
                    for (;;) {
                        v43 = v40 + (uint64_t)v42 * 208;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            for (;;) {
                                v47 = ctz32((uint32_t)v46);
                                *(uint64_u *)&local_70[16] = v47;
                                v48 = (uint64_t)v43 + 16 + v47 * 12;
                                if (*(uint32_u *)(v48 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v48 == (uint32_t)a2) {
                                    v49 = (uint32_t)v38 << 4;
                                    v50 = (uint32_t)*(uint64_u *)&local_70[16] | (v42 << 4);
                                    if (v50 == v49) {
                                        v51 = v49;
                                    } else {
                                        v52 = v50;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf)))) {
                                                v51 = v52;
                                                goto L_b106;
                                            }
                                            v53 = v52 + 1;
                                            v52 = v53;
                                        } while (v49 != v52);
                                        v51 = v49;
                                    }
                                L_b106:
                                    v54 = (v46 & 0xffffffffffffff00) | 1;
                                    goto break_b57;
                                }
                                v55 = ((uint32_t)v46 - 1) & (uint32_t)v46;
                                if (v55 == 0) break;
                                v46 = v55;
                            }
                        }
                        v56 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v56 != 0) break;
                        v42 = (v42 + 1) & v41;
                    }
                    v57 = a1->f0x1854_32;
                    if (v57 != (uint32_t)v38 * 1392 / 100) {
                        v58 = ctz32(v56);
                        *(uint8_t *)(v43 + v58) = v37;
                        a1->f0x1854_32 = a1->f0x1854_32 + 1;
                        v59 = (v42 << 4) | v58;
                        v40 = (void *)a1->f0x1860_64;
                        v60 = a1->f0x1850_32 << 4;
                        if (v59 == v60) {
                            v51 = v59;
                        } else {
                            v51 = v59;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v51 >> 4) * 208 + (v51 & 0xf)))) break;
                                v61 = v51 + 1;
                                if (v60 == v61) {
                                    v51 = v60;
                                    break;
                                }
                                v51 = v61;
                            }
                        }
                        v62 = *(ptr_u *)&local_70[8];
                        v63 = *(uint16_u *)local_74;
                        v64 = (uint64_t)(v51 >> 4) * 208 + (uint64_t)v40 + (uint64_t)(v51 & 0xf) * 12;
                        *(uint64_u *)(v64 + 16) = a2;
                        *(uint8_t *)(v64 + 24) = *(uint8_t *)v62;
                        *(uint16_u *)(v64 + 26) = v63;
                        v65 = (void *)(v64 + 25);
                        *(uint8_t *)v65 = *(uint8_t *)v65 & 0xc0;
                        v54 = 0;
                        break;
                    }
                    v39 = v57;
                }
                sub_1431bb470((void *)a1 + 6224, v39 << 1);
                v38 = a1->f0x1850_32;
            }
        break_b57:
            v66 = a1->f0x880_32;
            *(uint32_u *)local_74 = v54;
            if (v66 == 0) {
                v67 = 0;
            } else {
                v68 = (void *)a1->f0x890_64;
                v69 = v66 << 4;
                v70 = (uint8_t)a2 & 0x7f;
                v71 = (uint32_t)a2 >> 7;
                for (;;) {
                    v72 = v71 & (v66 - 1);
                    v73 = v68 + (uint64_t)v72 * 144;
                    v74 = *(uint128_t *)v73;
                    v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v75 != 0) {
                        v76 = (uint16_t)v75;
                        do {
                            v77 = ctz32(v76);
                            if (*(uint32_u *)(v73 + ((uint64_t)v77 << 3) + 16) != (uint32_t)a2) goto continue_14017cd83;
                            v78 = v77 | (v72 << 4);
                            if (((v78 == v69) | (v78 == -1)) != 0) {
                                v67 = v69;
                                goto break_b71;
                            }
                            v79 = v78;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v79 >> 4) * 144 + (v79 & 0xf)))) {
                                    v67 = v79;
                                    goto break_b71;
                                }
                                v80 = v79 + 1;
                                v79 = v80;
                            } while (v69 != v79);
                            v67 = v69;
                            goto break_b71;
                        continue_14017cd83:
                            v81 = (v76 - 1) & v76;
                            v76 = v81;
                        } while (v76 != 0);
                    }
                    if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                        v67 = v69;
                        break;
                    }
                    v71 = v72 + 1;
                }
            break_b71:
                v54 = *(uint32_u *)local_74;
            }
            v82 = *(uint32_u *)&g_149aa4190;
            if (v82 == 0) {
                v83 = 0;
            } else {
                v84 = *(ptr_u *)&g_149aa41a0;
                v85 = v82 << 4;
                v86 = (uint8_t)a2 & 0x7f;
                v87 = (uint32_t)a2 >> 7;
                for (;;) {
                    v88 = v87 & (v82 - 1);
                    v89 = v84 + (uint64_t)v88 * 144;
                    v90 = *(uint128_t *)v89;
                    v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v91 != 0) {
                        v92 = (uint16_t)v91;
                        do {
                            v93 = ctz32(v92);
                            if (*(uint32_u *)(v89 + ((uint64_t)v93 << 3) + 16) != (uint32_t)a2) goto continue_14017ce73;
                            v94 = v93 | (v88 << 4);
                            if (((v94 == v85) | (v94 == -1)) != 0) {
                                v83 = v85;
                                goto break_b86;
                            }
                            v95 = v94;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v95 >> 4) * 144 + (v95 & 0xf)))) {
                                    v83 = v95;
                                    goto break_b86;
                                }
                                v96 = v95 + 1;
                                v95 = v96;
                            } while (v85 != v95);
                            v83 = v85;
                            goto break_b86;
                        continue_14017ce73:
                            v97 = (v92 - 1) & v92;
                            v92 = v97;
                        } while (v92 != 0);
                    }
                    if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) {
                        v83 = v85;
                        break;
                    }
                    v87 = v88 + 1;
                }
            break_b86:
                v54 = *(uint32_u *)local_74;
            }
            v98 = (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v83 & 0xf) << 3) != (uint64_t)(v82 << 4) * 9;
            v99 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) != (uint64_t)(v66 << 4) * 9;
            v100 = v99 | v98;
            if (((uint8_t)v54 | v100) == 0) {
                v101 = (uint64_t)v40 + (uint64_t)(v51 >> 4) * 208 + (uint64_t)(v51 & 0xf) * 12 + 25;
                *(uint8_t *)v101 = *(uint8_t *)v101 & 0xf9;
                return sub_140465670((void *)a1 + 0x4070);
            }
            if ((uint8_t)v54 == 0) {
                v102 = (uint64_t)v40 + (uint64_t)(v51 >> 4) * 208 + (uint64_t)(v51 & 0xf) * 12 + 25;
                *(uint8_t *)v102 = (v98 << 2) | ((*(uint8_t *)v102 & 0xf9) | (v99 << 1));
            }
            if (v100 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v103 = a1->f0x4_32;
            if (v103 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v104 = (void *)a1->f0x8_64;
            v105 = 0;
            do {
                v106 = v104 + v105;
                if (*(uint32_u *)v106 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v106 + 5)) != 0 && (*(uint8_t *)(v106 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v105 = v105 + 24;
            } while (((uint64_t)v103 << 3) + ((uint64_t)v103 << 4) != v105);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v107 = v1;
        v108 = a1->f0x4070_32;
        v109 = v1 == v108;
        a1->f0x4070_32 = v109 ? v1 + 0x10000 : v108;
        if (v1 != v108) {
            v1 = v109 ? v107 : (uint64_t)v108;
            continue;
        }
        v110 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v111 = a1->f0x4080_64;
        v112 = v110;
        while (v112 != 0) {
            if (v111 < 4294967296) {
                pause();
                v111 = a1->f0x4080_64;
            } else {
                v113 = a1->f0x4080_64;
                v114 = v111 == v113;
                a1->f0x4080_64 = v114 ? v111 + -4294967296 : v113;
                v115 = v114 ? v111 : v113;
                if (v111 == v115) goto L_b16;
                v111 = v115;
            }
            v112 = v112 - 1;
        }
        v116 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_70 = v116;
            for (; v116 <= 4294967295; v116 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_70) != 0) goto L_b16;
            }
            v117 = a1->f0x4080_64;
            v118 = v116 == v117;
            a1->f0x4080_64 = v118 ? v116 + -4294967296 : v117;
            v116 = v118 ? v116 : v117;
        } while (*(uint64_u *)local_70 != (uint64_t)v116);
    L_b16:
        v1 = v107;
    }
}
