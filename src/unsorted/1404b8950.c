#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/1431bd370.h"

uint64_t sub_1404b8950(struct s_1404b8950_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v9, v12, v13, v16, v17, v18, v20, v22, v27, v30, v34, v36, v41, v42, v44, v46,
        v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v63, v64, v68, v69, v70, v71, v72, v73,
        v74, v79, v81, v85, v87, v89;
    uint64_t v2, v6, v7, v8, v19, v23, v32, v39, v65, v66, v75, v76, v77, v78, v80, v83;
    bool v4, v86, v91, v95;
    void *v10, *v14, *v24, *v26, *v28, *v31, *v33, *v37, *v40, *v43, *v48, *v60, *v82, *v84;
    uint128_t v11, v15, v45, v49, v62, v67;
    uint16_t v21, v25, v38;
    uint8_t v29, v35, v59;
    int64_t v88, v90, v92, v93, v94;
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
            v5 = a1->f0x2570_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v10 = (void *)a1->f0x2580_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v5 - 1);
                    v14 = v10 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            v19 = (uint64_t)v14 + 16 + (v18 << 4);
                            if (*(uint32_u *)(v19 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v19 != (uint32_t)a2) goto continue_1404b8afe;
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) goto break_b35;
                            v21 = *(uint16_u *)local_6a;
                            v22 = *(uint32_u *)*(uint64_u *)&local_68[24];
                            v23 = ((v18 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 272);
                            v24 = (void *)(v23 + 30);
                            v25 = *(uint16_u *)v24;
                            v26 = (void *)(v23 + 24);
                            v27 = *(uint32_u *)v26;
                            *(uint32_u *)v26 = v22;
                            *(uint16_u *)v24 = v21;
                            v28 = (void *)(v23 + 28);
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
                                if (*(uint32_u *)v33 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v33 + 5)) != 0 && ((*(uint8_t *)(v33 + 4) >> 3) & (uint8_t)(v25 != 0 ? (uint32_t)(uint8_t)(((v27 != v22) << 3) | 4) : 6)) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v32 = v32 + 24;
                            } while (((uint64_t)v30 << 3) + ((uint64_t)v30 << 4) != v32);
                            return sub_140465670((void *)a1 + 0x4070);
                        continue_1404b8afe:
                            v34 = (v17 - 1) & v17;
                            v17 = v34;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b35:
            sub_1431bd710((void *)a1 + 9584, local_68, &local_48);
            v35 = *(uint8_t *)&local_68[16];
            if (v35 == 1) {
                v36 = *(uint32_u *)&local_68[12];
                v37 = *(ptr_u *)&local_68[24];
                v38 = *(uint16_u *)local_6a;
                v39 = ((v36 & 0xf) << 4) + ((uint64_t)(v36 >> 4) * 272 + *(uint64_u *)local_68);
                *(uint64_u *)(v39 + 16) = a2;
                *(uint32_u *)(v39 + 24) = *(uint32_u *)v37;
                *(uint16_u *)(v39 + 30) = v38;
                v40 = (void *)(v39 + 28);
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0xc0;
            }
            v41 = a1->f0x880_32;
            if (v41 == 0) {
                v42 = 0;
            } else {
                v43 = (void *)a1->f0x890_64;
                v44 = v41 << 4;
                v45 = (uint8_t)a2 & 0x7f;
                v46 = (uint32_t)a2 >> 7;
                for (;;) {
                    v47 = v46 & (v41 - 1);
                    v48 = v43 + (uint64_t)v47 * 144;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v50 != 0) {
                        v51 = (uint16_t)v50;
                        do {
                            v52 = ctz32(v51);
                            if (*(uint32_u *)(v48 + ((uint64_t)v52 << 3) + 16) != (uint32_t)a2) goto continue_1404b8cba;
                            v53 = v52 | (v47 << 4);
                            if (((v53 == v44) | (v53 == -1)) != 0) {
                                v42 = v44;
                                goto break_b51;
                            }
                            v54 = v53;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) {
                                    v42 = v54;
                                    goto break_b51;
                                }
                                v55 = v54 + 1;
                                v54 = v55;
                            } while (v44 != v54);
                            v42 = v44;
                            goto break_b51;
                        continue_1404b8cba:
                            v56 = (v51 - 1) & v51;
                            v51 = v56;
                        } while (v51 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                        v42 = v44;
                        break;
                    }
                    v46 = v47 + 1;
                }
            }
        break_b51:
            v57 = *(uint32_u *)&g_149aa4190;
            if (v57 == 0) {
                v58 = 0;
                v59 = v35;
            } else {
                v60 = *(ptr_u *)&g_149aa41a0;
                *(uint8_t *)local_6a = v35;
                v61 = v57 << 4;
                v62 = (uint8_t)a2 & 0x7f;
                v63 = (uint32_t)a2 >> 7;
                for (;;) {
                    v64 = v63 & (v57 - 1);
                    v65 = (uint64_t)v64 * 144;
                    v66 = (uint64_t)v60 + v65;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v68 != 0) {
                        v69 = (uint16_t)v68;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(v66 + ((uint64_t)v70 << 3) + 16) != (uint32_t)a2) goto continue_1404b8da3;
                            v71 = v70 | (v64 << 4);
                            if (((v71 == v61) | (v71 == -1)) != 0) {
                                v58 = v61;
                                v59 = *(uint8_t *)local_6a;
                                goto break_b66;
                            }
                            v59 = *(uint8_t *)local_6a;
                            v72 = v71;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v72 >> 4) * 144 + (v72 & 0xf)))) {
                                    v58 = v72;
                                    goto break_b66;
                                }
                                v73 = v72 + 1;
                                v72 = v73;
                            } while (v61 != v72);
                            v58 = v61;
                            goto break_b66;
                        continue_1404b8da3:
                            v74 = (v69 - 1) & v69;
                            v69 = v74;
                        } while (v69 != 0);
                        v65 = v66;
                    }
                    if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                        v58 = v61;
                        v59 = *(uint8_t *)local_6a;
                        break;
                    }
                    v63 = v64 + 1;
                }
            }
        break_b66:
            v75 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16;
            v76 = (uint64_t)(v41 & 0xfffffff) * 144 + 16;
            v77 = (uint64_t)(v57 & 0xfffffff) * 144 + 16;
            v78 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16;
            if (v59 != 0) {
                v79 = *(uint32_u *)&local_68[12];
                v80 = ((v79 & 0xf) << 4) + ((uint64_t)(v79 >> 4) * 272 + *(uint64_u *)local_68) + 28;
                *(uint8_t *)v80 = ((v78 != v77) << 2) | ((*(uint8_t *)v80 & 0xf9) | ((v75 != v76) << 1));
            }
            if (v75 == v76 && v78 == v77) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v81 = a1->f0x4_32;
            if (v81 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v82 = (void *)a1->f0x8_64;
            v83 = 0;
            do {
                v84 = v82 + v83;
                if (*(uint32_u *)v84 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v84 + 5)) != 0 && (*(uint8_t *)(v84 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v83 = v83 + 24;
            } while (((uint64_t)v81 << 3) + ((uint64_t)v81 << 4) != v83);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v85 = a1->f0x4070_32;
        v86 = v1 == v85;
        a1->f0x4070_32 = v86 ? v1 + 0x10000 : v85;
        if (v1 != v85) {
            v1 = v86 ? v2 : (uint64_t)v85;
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
        v1 = v2;
    }
}
