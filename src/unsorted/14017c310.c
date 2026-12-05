#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14017c310.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/1431bd370.h"

uint64_t sub_14017c310(struct s_14017c310_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v9, v12, v13, v16, v17, v18, v20, v32, v36, v38, v43, v44, v46, v48, v49, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v63, v65, v66, v70, v71, v72, v73, v74, v75, v76, v81,
        v83, v87, v89, v91;
    uint64_t v2, v6, v7, v8, v19, v21, v24, v34, v40, v67, v68, v77, v78, v79, v80, v82, v85;
    bool v4, v88, v93, v97;
    void *v10, *v14, *v25, *v27, *v29, *v33, *v35, *v39, *v42, *v45, *v50, *v62, *v84, *v86;
    uint128_t v11, v15, v47, v51, v64, v69;
    float v22, v28;
    uint16_t v23, v30, v41;
    uint8_t v26, v31, v37, v61;
    int64_t v90, v92, v94, v95, v96;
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
                            if (*(uint32_u *)(v19 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v19 != (uint32_t)a2) goto continue_14017c4be;
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) goto break_b30;
                            v21 = v20 >> 4;
                            v22 = *(float_u *)*(uint64_u *)&local_68[24];
                            v23 = *(uint16_u *)local_6a;
                            v24 = ((v18 & 0xf) << 4) + ((uint64_t)v10 + v21 * 272);
                            v25 = (void *)(v24 + 28);
                            v26 = *(uint8_t *)v25;
                            v27 = (void *)(v24 + 24);
                            v28 = *(float_u *)v27;
                            v29 = (void *)(v24 + 30);
                            v30 = *(uint16_u *)v29;
                            *(float_u *)v27 = v22;
                            *(uint16_u *)v29 = v23;
                            *(uint8_t *)v25 = v26 & 0xfe;
                            if (v30 == 0) {
                                v31 = 6;
                            } else if (v28 != v22) {
                                v31 = 12;
                            } else {
                                v31 = 4;
                            }
                            if ((v26 & 6) == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v32 = a1->f0x4_32;
                            if (v32 == 0) {
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v33 = (void *)a1->f0x8_64;
                            v34 = 0;
                            do {
                                v35 = v33 + v34;
                                if (*(uint32_u *)v35 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v35 + 5)) != 0 && ((*(uint8_t *)(v35 + 4) >> 3) & v31) != 0) {
                                    sub_140437e10(a1, a2, 0);
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v34 = v34 + 24;
                            } while (((uint64_t)v32 << 3) + ((uint64_t)v32 << 4) != v34);
                            return sub_140465670((void *)a1 + 0x4070);
                        continue_14017c4be:
                            v36 = (v17 - 1) & v17;
                            v17 = v36;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b30:
            sub_1431bd710((void *)a1 + 9584, local_68, &local_48);
            v37 = *(uint8_t *)&local_68[16];
            if (v37 == 1) {
                v38 = *(uint32_u *)&local_68[12];
                v39 = *(ptr_u *)&local_68[24];
                v40 = ((v38 & 0xf) << 4) + ((uint64_t)(v38 >> 4) * 272 + *(uint64_u *)local_68);
                *(uint64_u *)(v40 + 16) = a2;
                v41 = *(uint16_u *)local_6a;
                *(uint32_u *)(v40 + 24) = *(uint32_u *)v39;
                *(uint16_u *)(v40 + 30) = v41;
                v42 = (void *)(v40 + 28);
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xc0;
            }
            v43 = a1->f0x880_32;
            if (v43 == 0) {
                v44 = 0;
            } else {
                v45 = (void *)a1->f0x890_64;
                v46 = v43 << 4;
                v47 = (uint8_t)a2 & 0x7f;
                v48 = (uint32_t)a2 >> 7;
                for (;;) {
                    v49 = v48 & (v43 - 1);
                    v50 = v45 + (uint64_t)v49 * 144;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v52 != 0) {
                        v53 = (uint16_t)v52;
                        do {
                            v54 = ctz32(v53);
                            if (*(uint32_u *)(v50 + ((uint64_t)v54 << 3) + 16) != (uint32_t)a2) goto continue_14017c615;
                            v55 = v54 | (v49 << 4);
                            if (((v55 == v46) | (v55 == -1)) != 0) {
                                v44 = v46;
                                goto break_b47;
                            }
                            v56 = v55;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) {
                                    v44 = v56;
                                    goto break_b47;
                                }
                                v57 = v56 + 1;
                                v56 = v57;
                            } while (v46 != v56);
                            v44 = v46;
                            goto break_b47;
                        continue_14017c615:
                            v58 = (v53 - 1) & v53;
                            v53 = v58;
                        } while (v53 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                        v44 = v46;
                        break;
                    }
                    v48 = v49 + 1;
                }
            }
        break_b47:
            v59 = *(uint32_u *)&g_149aa4190;
            if (v59 == 0) {
                v60 = 0;
                v61 = v37;
            } else {
                v62 = *(ptr_u *)&g_149aa41a0;
                *(uint8_t *)local_6a = v37;
                v63 = v59 << 4;
                v64 = (uint8_t)a2 & 0x7f;
                v65 = (uint32_t)a2 >> 7;
                for (;;) {
                    v66 = v65 & (v59 - 1);
                    v67 = (uint64_t)v66 * 144;
                    v68 = (uint64_t)v62 + v67;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v70 != 0) {
                        v71 = (uint16_t)v70;
                        do {
                            v72 = ctz32(v71);
                            if (*(uint32_u *)(v68 + ((uint64_t)v72 << 3) + 16) != (uint32_t)a2) goto continue_14017c705;
                            v73 = v72 | (v66 << 4);
                            if (((v73 == v63) | (v73 == -1)) != 0) {
                                v60 = v63;
                                v61 = *(uint8_t *)local_6a;
                                goto break_b62;
                            }
                            v61 = *(uint8_t *)local_6a;
                            v74 = v73;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v74 >> 4) * 144 + (v74 & 0xf)))) {
                                    v60 = v74;
                                    goto break_b62;
                                }
                                v75 = v74 + 1;
                                v74 = v75;
                            } while (v63 != v74);
                            v60 = v63;
                            goto break_b62;
                        continue_14017c705:
                            v76 = (v71 - 1) & v71;
                            v71 = v76;
                        } while (v71 != 0);
                        v67 = v68;
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                        v60 = v63;
                        v61 = *(uint8_t *)local_6a;
                        break;
                    }
                    v65 = v66 + 1;
                }
            }
        break_b62:
            v77 = (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 16;
            v78 = (uint64_t)(v43 & 0xfffffff) * 144 + 16;
            v79 = (uint64_t)(v59 & 0xfffffff) * 144 + 16;
            v80 = (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16;
            if (v61 != 0) {
                v81 = *(uint32_u *)&local_68[12];
                v82 = ((v81 & 0xf) << 4) + ((uint64_t)(v81 >> 4) * 272 + *(uint64_u *)local_68) + 28;
                *(uint8_t *)v82 = ((v80 != v79) << 2) | ((*(uint8_t *)v82 & 0xf9) | ((v77 != v78) << 1));
            }
            if (v77 == v78 && v80 == v79) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v83 = a1->f0x4_32;
            if (v83 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v84 = (void *)a1->f0x8_64;
            v85 = 0;
            do {
                v86 = v84 + v85;
                if (*(uint32_u *)v86 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v86 + 5)) != 0 && (*(uint8_t *)(v86 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v85 = v85 + 24;
            } while (((uint64_t)v83 << 3) + ((uint64_t)v83 << 4) != v85);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v87 = a1->f0x4070_32;
        v88 = v1 == v87;
        a1->f0x4070_32 = v88 ? v1 + 0x10000 : v87;
        if (v1 != v87) {
            v1 = v88 ? v2 : (uint64_t)v87;
            continue;
        }
        v89 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v90 = a1->f0x4080_64;
        v91 = v89;
        while (v91 != 0) {
            if (v90 < 4294967296) {
                pause();
                v90 = a1->f0x4080_64;
            } else {
                v92 = a1->f0x4080_64;
                v93 = v90 == v92;
                a1->f0x4080_64 = v93 ? v90 + -4294967296 : v92;
                v94 = v93 ? v90 : v92;
                if (v90 == v94) goto L_b16;
                v90 = v94;
            }
            v91 = v91 - 1;
        }
        v95 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v95;
            for (; v95 <= 4294967295; v95 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v96 = a1->f0x4080_64;
            v97 = v95 == v96;
            a1->f0x4080_64 = v97 ? v95 + -4294967296 : v96;
            v95 = v97 ? v95 : v96;
        } while (*(uint64_u *)local_68 != (uint64_t)v95);
    L_b16:
        v1 = v2;
    }
}
