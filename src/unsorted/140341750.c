#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140341750.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/141d100d0.h"

void sub_140341750(struct s_140341750_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v16, v17, v19, v29, v33, v35, v40, v41, v43, v45, v46, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v76,
        v78, v80, v85, v87, v89;
    bool v3, v75, v86, v91, v95;
    uint64_t v5, v6, v7, v18, v22, v31, v37, v77, v79, v82, v84;
    void *v9, *v13, *v23, *v25, *v27, *v30, *v32, *v36, *v39, *v42, *v47, *v58, *v63, *v81, *v83;
    uint128_t v10, v14, v20, v24, v44, v48, v60, v64;
    uint16_t v21, v26, v38;
    uint8_t v28, v34, v72, v73, v74;
    int64_t v88, v90, v92, v93, v94;
    uint16_t local_6a;
    uint8_t local_68[32];
    uint64_t local_48;

    local_6a = a4;
    *(ptr_u *)&local_68[24] = a3;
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
            local_48 = a2;
            v4 = a1->f0x3840_32;
            v5 = a2 >> 32;
            if (v4 != 0) {
                v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v9 = (void *)a1->f0x3850_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v9 + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + 16 + v17 * 48;
                            if (*(uint32_u *)(v18 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v18 != (uint32_t)a2) goto continue_1403418ff;
                            v19 = (v12 << 4) | v17;
                            if (v19 == -1) goto break_b28;
                            v20 = *(uint128_t *)*(uint64_u *)&local_68[24];
                            v21 = local_6a;
                            v22 = (v17 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v19 >> 4) * 784);
                            v23 = (void *)(v22 + 32);
                            v24 = *(uint128_t *)v23;
                            v25 = (void *)(v22 + 50);
                            v26 = *(uint16_u *)v25;
                            *(uint128_t *)v23 = v20;
                            *(uint16_u *)v25 = v21;
                            v27 = (void *)(v22 + 48);
                            v28 = *(uint8_t *)v27;
                            *(uint8_t *)v27 = v28 & 0xfe;
                            if ((v28 & 6) == 0) {
                                sub_140465670((void *)a1 + 0x4070); return;
                            }
                            v29 = a1->f0x4_32;
                            if (v29 == 0) {
                                sub_140465670((void *)a1 + 0x4070); return;
                            }
                            v30 = (void *)a1->f0x8_64;
                            v31 = 0;
                            do {
                                v32 = v30 + v31;
                                if (*(uint32_u *)v32 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v32 + 5)) != 0 && ((*(uint8_t *)(v32 + 4) >> 3) & (uint8_t)(v26 != 0 ? (uint32_t)(uint8_t)((((v_fcmp_une32x4(v24, v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 3) | 4) : 6)) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    sub_140465670((void *)a1 + 0x4070); return;
                                }
                                v31 = v31 + 24;
                            } while (((uint64_t)v29 << 3) + ((uint64_t)v29 << 4) != v31);
                            sub_140465670((void *)a1 + 0x4070); return;
                        continue_1403418ff:
                            v33 = (v16 - 1) & v16;
                            v16 = v33;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b28:
            sub_141d100d0((void *)a1 + 0x3840, local_68, &local_48);
            v34 = *(uint8_t *)&local_68[16];
            if (v34 == 1) {
                v35 = *(uint32_u *)&local_68[12];
                v36 = *(ptr_u *)&local_68[24];
                v37 = (v35 & 0xf) * 48 + ((uint64_t)(v35 >> 4) * 784 + *(uint64_u *)local_68);
                *(uint64_u *)(v37 + 16) = a2;
                v38 = local_6a;
                *(uint128_t *)(v37 + 32) = *(uint128_t *)v36;
                *(uint16_u *)(v37 + 50) = v38;
                v39 = (void *)(v37 + 48);
                *(uint8_t *)v39 = *(uint8_t *)v39 & 0xc0;
            }
            v40 = a1->f0x880_32;
            if (v40 == 0) {
                v41 = 0;
            } else {
                v42 = (void *)a1->f0x890_64;
                v43 = v40 << 4;
                v44 = (uint8_t)a2 & 0x7f;
                v45 = (uint32_t)a2 >> 7;
                for (;;) {
                    v46 = v45 & (v40 - 1);
                    v47 = v42 + (uint64_t)v46 * 144;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v49 != 0) {
                        v50 = (uint16_t)v49;
                        do {
                            v51 = ctz32(v50);
                            if (*(uint32_u *)(v47 + ((uint64_t)v51 << 3) + 16) != (uint32_t)a2) goto continue_140341a6d;
                            v52 = v51 | (v46 << 4);
                            if (((v52 == v43) | (v52 == -1)) != 0) {
                                v41 = v43;
                                goto break_b44;
                            }
                            v53 = v52;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v53 >> 4) * 144 + (v53 & 0xf)))) {
                                    v41 = v53;
                                    goto break_b44;
                                }
                                v54 = v53 + 1;
                                v53 = v54;
                            } while (v43 != v53);
                            v41 = v43;
                            goto break_b44;
                        continue_140341a6d:
                            v55 = (v50 - 1) & v50;
                            v50 = v55;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                        v41 = v43;
                        break;
                    }
                    v45 = v46 + 1;
                }
            }
        break_b44:
            v56 = *(uint32_u *)&g_149aa4190;
            if (v56 == 0) {
                v57 = 0;
            } else {
                v58 = *(ptr_u *)&g_149aa41a0;
                v59 = v56 << 4;
                v60 = (uint8_t)a2 & 0x7f;
                v61 = (uint32_t)a2 >> 7;
                for (;;) {
                    v62 = v61 & (v56 - 1);
                    v63 = v58 + (uint64_t)v62 * 144;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = (uint16_t)v65;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v63 + ((uint64_t)v67 << 3) + 16) != (uint32_t)a2) goto continue_140341b5a;
                            v68 = v67 | (v62 << 4);
                            if (((v68 == v59) | (v68 == -1)) != 0) {
                                v57 = v59;
                                goto break_b58;
                            }
                            v69 = v68;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v69 >> 4) * 144 + (v69 & 0xf)))) {
                                    v57 = v69;
                                    goto break_b58;
                                }
                                v70 = v69 + 1;
                                v69 = v70;
                            } while (v59 != v69);
                            v57 = v59;
                            goto break_b58;
                        continue_140341b5a:
                            v71 = (v66 - 1) & v66;
                            v66 = v71;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                        v57 = v59;
                        break;
                    }
                    v61 = v62 + 1;
                }
            }
        break_b58:
            v72 = (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) != (uint64_t)(v56 << 4) * 9;
            v73 = (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) != (uint64_t)(v40 << 4) * 9;
            v74 = v73 | v72;
            v75 = v34 == 0;
            if (!v75 && v74 == 0) {
                v76 = *(uint32_u *)&local_68[12];
                v77 = (v76 & 0xf) * 48 + ((uint64_t)(v76 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v77 = *(uint8_t *)v77 & 0xf9;
                sub_140465670((void *)a1 + 0x4070); return;
            }
            if (!v75) {
                v78 = *(uint32_u *)&local_68[12];
                v79 = (v78 & 0xf) * 48 + ((uint64_t)(v78 >> 4) * 784 + *(uint64_u *)local_68) + 48;
                *(uint8_t *)v79 = (v72 << 2) | ((*(uint8_t *)v79 & 0xf9) | (v73 << 1));
            }
            if (v74 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v80 = a1->f0x4_32;
            if (v80 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v81 = (void *)a1->f0x8_64;
            v82 = 0;
            do {
                v83 = v81 + v82;
                if (*(uint32_u *)v83 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v83 + 5)) != 0 && (*(uint8_t *)(v83 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    sub_140465670((void *)a1 + 0x4070); return;
                }
                v82 = v82 + 24;
            } while (((uint64_t)v80 << 3) + ((uint64_t)v80 << 4) != v82);
            sub_140465670((void *)a1 + 0x4070); return;
        }
        v84 = v1;
        v85 = a1->f0x4070_32;
        v86 = v1 == v85;
        a1->f0x4070_32 = v86 ? v1 + 0x10000 : v85;
        if (v1 != v85) {
            v1 = v86 ? v84 : (uint64_t)v85;
            continue;
        }
        v87 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v88 = a1->f0x4080_64;
        v89 = v87;
        while (v89 != 0) {
            if (v88 < 4294967296) {
                pause();
                v88 = a1->f0x4080_64;
            } else {
                v90 = a1->f0x4080_64;
                v91 = v88 == v90;
                a1->f0x4080_64 = v91 ? v88 + -4294967296 : v90;
                v92 = v91 ? v88 : v90;
                if (v88 == v92) goto L_b16;
                v88 = v92;
            }
            v89 = v89 - 1;
        }
        v93 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v93;
            for (; v93 <= 4294967295; v93 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v94 = a1->f0x4080_64;
            v95 = v93 == v94;
            a1->f0x4080_64 = v95 ? v93 + -4294967296 : v94;
            v93 = v95 ? v93 : v94;
        } while (*(uint64_u *)local_68 != (uint64_t)v93);
    L_b16:
        v1 = v84;
    }
}
