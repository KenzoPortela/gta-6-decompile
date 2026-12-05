#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/141d100d0.h"

uint64_t sub_1404b52b0(struct s_1404b52b0_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v9, v12, v13, v16, v17, v18, v20, v30, v35, v37, v42, v43, v45, v47, v48, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v62, v64, v65, v69, v70, v71, v72, v73, v74, v75, v82,
        v85, v89, v91, v95, v97, v99;
    uint64_t v2, v6, v7, v8, v19, v23, v32, v39, v66, v67, v76, v77, v78, v79, v84, v87, v90, v93;
    bool v4, v80, v81, v96, v101, v105;
    void *v10, *v14, *v24, *v26, *v28, *v31, *v33, *v38, *v41, *v44, *v49, *v61, *v86, *v88, *v92, *v94;
    uint128_t v11, v15, v21, v25, v46, v50, v63, v68;
    uint16_t v22, v27, v40;
    uint8_t v29, v34, v36, v60, v83;
    int64_t v98, v100, v102, v103, v104;
    uint8_t local_6a[2];
    uint8_t local_68[32];
    uint64_t local_48;

    *(uint16_u *)local_6a = a4;
    *(ptr_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = a1->f0x4070_32;
            v4 = v1 == v3;
            a1->f0x4070_32 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3840_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v10 = (void *)a1->f0x3850_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v5 - 1);
                    v14 = v10 + (uint64_t)v13 * 784;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            v19 = (uint64_t)v14 + 16 + v18 * 48;
                            if (*(uint32_u *)(v19 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v19 != (uint32_t)a2) goto continue_1404b545f;
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) goto break_b36;
                            v21 = *(uint128_t *)*(uint64_u *)&local_68[24];
                            v22 = *(uint16_u *)local_6a;
                            v23 = (v18 & 0xf) * 48 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 784);
                            v24 = (void *)(v23 + 32);
                            v25 = *(uint128_t *)v24;
                            v26 = (void *)(v23 + 50);
                            v27 = *(uint16_u *)v26;
                            *(uint128_t *)v24 = v21;
                            *(uint16_u *)v26 = v22;
                            v28 = (void *)(v23 + 48);
                            v29 = *(uint8_t *)v28;
                            *(uint8_t *)v28 = v29 & 0xfe;
                            if ((v29 & 6) == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v30 = a1->f0x4_32;
                            if (v30 == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v31 = (void *)a1->f0x8_64;
                            v32 = 0;
                            do {
                                v33 = v31 + v32;
                                if (*(uint32_u *)v33 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v33 + 5)) != 0 && (v34 = (*(uint8_t *)(v33 + 4) >> 3) & (uint8_t)(v27 != 0 ? (uint32_t)(uint8_t)((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, v21)) & 7) != 0) << 3) | 4) : 6), v34 != 0)) {
                                    sub_140437e10(a1, a2, 0);
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v32 = v32 + 24;
                            } while (((uint64_t)v30 << 3) + ((uint64_t)v30 << 4) != v32);
                            return sub_140465670((void *)a1 + 0x4070);
                        continue_1404b545f:
                            v35 = (v17 - 1) & v17;
                            v17 = v35;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b36:
            sub_141d100d0((void *)a1 + 0x3840, local_68, &local_48);
            v36 = *(uint8_t *)&local_68[16];
            if (v36 == 1) {
                v37 = *(uint32_u *)&local_68[12];
                v38 = *(ptr_u *)&local_68[24];
                v39 = (v37 & 0xf) * 48 + ((uint64_t)(v37 >> 4) * 784 + *(uint64_u *)local_68);
                *(uint64_u *)(v39 + 16) = a2;
                v40 = *(uint16_u *)local_6a;
                *(uint128_t *)(v39 + 32) = *(uint128_t *)v38;
                *(uint16_u *)(v39 + 50) = v40;
                v41 = (void *)(v39 + 48);
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0xc0;
            }
            v42 = a1->f0x880_32;
            if (v42 == 0) {
                v43 = 0;
            } else {
                v44 = (void *)a1->f0x890_64;
                v45 = v42 << 4;
                v46 = (uint8_t)a2 & 0x7f;
                v47 = (uint32_t)a2 >> 7;
                for (;;) {
                    v48 = v47 & (v42 - 1);
                    v49 = v44 + (uint64_t)v48 * 144;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v51 != 0) {
                        v52 = (uint16_t)v51;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(v49 + ((uint64_t)v53 << 3) + 16) != (uint32_t)a2) goto continue_1404b564d;
                            v54 = v53 | (v48 << 4);
                            if (((v54 == v45) | (v54 == -1)) != 0) {
                                v43 = v45;
                                goto break_b52;
                            }
                            v55 = v54;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) {
                                    v43 = v55;
                                    goto break_b52;
                                }
                                v56 = v55 + 1;
                                v55 = v56;
                            } while (v45 != v55);
                            v43 = v45;
                            goto break_b52;
                        continue_1404b564d:
                            v57 = (v52 - 1) & v52;
                            v52 = v57;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                        v43 = v45;
                        break;
                    }
                    v47 = v48 + 1;
                }
            }
        break_b52:
            v58 = *(uint32_u *)&g_149aa4190;
            if (v58 == 0) {
                v59 = 0;
                v60 = v36;
            } else {
                v61 = *(ptr_u *)&g_149aa41a0;
                *(uint8_t *)local_6a = v36;
                v62 = v58 << 4;
                v63 = (uint8_t)a2 & 0x7f;
                v64 = (uint32_t)a2 >> 7;
                for (;;) {
                    v65 = v64 & (v58 - 1);
                    v66 = (uint64_t)v65 * 144;
                    v67 = (uint64_t)v61 + v66;
                    v68 = *(uint128_t *)v67;
                    v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v69 != 0) {
                        v70 = (uint16_t)v69;
                        do {
                            v71 = ctz32(v70);
                            if (*(uint32_u *)(v67 + ((uint64_t)v71 << 3) + 16) != (uint32_t)a2) goto continue_1404b5736;
                            v72 = v71 | (v65 << 4);
                            if (((v72 == v62) | (v72 == -1)) != 0) {
                                v59 = v62;
                                v60 = *(uint8_t *)local_6a;
                                goto break_b67;
                            }
                            v60 = *(uint8_t *)local_6a;
                            v73 = v72;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v73 >> 4) * 144 + (v73 & 0xf)))) {
                                    v59 = v73;
                                    goto break_b67;
                                }
                                v74 = v73 + 1;
                                v73 = v74;
                            } while (v62 != v73);
                            v59 = v62;
                            goto break_b67;
                        continue_1404b5736:
                            v75 = (v70 - 1) & v70;
                            v70 = v75;
                        } while (v70 != 0);
                        v66 = v67;
                    }
                    if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                        v59 = v62;
                        v60 = *(uint8_t *)local_6a;
                        break;
                    }
                    v64 = v65 + 1;
                }
            }
        break_b67:
            v76 = v59 & 0xf;
            v77 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 16;
            v78 = (uint64_t)(v42 & 0xfffffff) * 144 + 16;
            v79 = (uint64_t)(v59 >> 4) * 144 + (v76 << 3);
            v80 = v79 != (uint64_t)(v58 << 4) * 9;
            v81 = v60 == 0;
            if (!v81 && !v80) {
                v82 = *(uint32_u *)&local_68[12];
                v83 = v77 != v78;
                v84 = (v82 & 0xf) * 48 + ((uint64_t)(v82 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v84 = (*(uint8_t *)v84 & 0xf9) | (uint8_t)(((v79 & 0xffffffffffffff00) | v83) << 1);
                if ((v80 | v83) != 1) {
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v85 = a1->f0x4_32;
                if (v85 == 0) {
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v86 = (void *)a1->f0x8_64;
                v87 = 0;
                do {
                    v88 = v86 + v87;
                    if (*(uint32_u *)v88 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v88 + 5)) != 0 && (*(uint8_t *)(v88 + 4) & 0x30) != 0) {
                        sub_140437e10(a1, a2, 0);
                        return sub_140465670((void *)a1 + 0x4070);
                    }
                    v87 = v87 + 24;
                } while (((uint64_t)v85 << 3) + ((uint64_t)v85 << 4) != v87);
                return sub_140465670((void *)a1 + 0x4070);
            }
            if (!v81) {
                v89 = *(uint32_u *)&local_68[12];
                v90 = (v89 & 0xf) * 48 + ((uint64_t)(v89 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v90 = (uint8_t)(((v76 & 0xffffffffffffff00) | (uint8_t)v80) << 2) | ((*(uint8_t *)v90 & 0xf9) | ((v77 != v78) << 1));
            }
            if (((v77 == v78) & (v80 ^ 1)) != 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v91 = a1->f0x4_32;
            if (v91 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v92 = (void *)a1->f0x8_64;
            v93 = 0;
            do {
                v94 = v92 + v93;
                if (*(uint32_u *)v94 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v94 + 5)) != 0 && (*(uint8_t *)(v94 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v93 = v93 + 24;
            } while (((uint64_t)v91 << 3) + ((uint64_t)v91 << 4) != v93);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v95 = a1->f0x4070_32;
        v96 = v1 == v95;
        a1->f0x4070_32 = v96 ? v1 + 0x10000 : v95;
        if (v1 != v95) {
            v1 = v96 ? v2 : (uint64_t)v95;
            continue;
        }
        v97 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v98 = a1->f0x4080_64;
        v99 = v97;
        while (v99 != 0) {
            if (v98 < 4294967296) {
                pause();
                v98 = a1->f0x4080_64;
            } else {
                v100 = a1->f0x4080_64;
                v101 = v98 == v100;
                a1->f0x4080_64 = v101 ? v98 + -4294967296 : v100;
                v102 = v101 ? v98 : v100;
                if (v98 == v102) goto L_b16;
                v98 = v102;
            }
            v99 = v99 - 1;
        }
        v103 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v103;
            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v104 = a1->f0x4080_64;
            v105 = v103 == v104;
            a1->f0x4080_64 = v105 ? v103 + -4294967296 : v104;
            v103 = v105 ? v103 : v104;
        } while (*(uint64_u *)local_68 != (uint64_t)v103);
    L_b16:
        v1 = v2;
    }
}
