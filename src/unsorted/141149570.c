#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141149570.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140035d60.h"
#include "unsorted/140465670.h"
#include "unsorted/140e81f30.h"
#include "unsorted/144e2f530.h"
#include "unsorted/145741e20.h"

void sub_141149570(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v26, v31, v36, v37, v41, v42,
        v47, v48, v49, v50, v51, v55, v57, v59;
    bool v3, v56, v61, v65;
    void *v5, *v15, *v20, *v33, *v34, *v38, *v39, *v43;
    uint64_t v9, v18, v19, v24, v25, v27, v28, v29, v30, v32, v44, v45, v52, v53, v54;
    struct s_141149570_32 *v10;
    struct s_141149570_33 *v12;
    uint128_t v21, v35;
    struct s_141149570_34 *v40;
    struct s_141149570_35 *v46;
    int64_t v58, v60, v62, v63, v64;
    uint8_t local_70[8];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_148d452b8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148d452b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_148d452b8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d452a8;
            v5 = *(ptr_u *)&g_148d452b0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    v12 = (struct s_141149570_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_140e81f30((uint32_t)sub_144e2f900(*(uint32_u *)v10->f0x8_64)) == 0) {
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                                        v13 = v7 + 1;
                                        if (v11 == v13) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v13;
                                    }
                                }
                                v14 = v7 >> 4;
                                v15 = *(ptr_u *)&g_148d452b0;
                                v16 = v14;
                                v17 = v7 & 0xf;
                                for (;;) {
                                    v18 = v14;
                                    v19 = v18 * 400;
                                    v20 = v15 + v19;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                    v23 = v22 == 0 ? 16 : ctz32(v22);
                                    if (v14 != v16) {
                                        *(uint64_u *)local_70 = v23;
                                        if (v23 == 0) {
                                            v24 = 16;
                                            v25 = v23;
                                            break;
                                        }
                                        v26 = *(uint32_u *)&g_148d452a8;
                                        *(uint64_u *)&local_68[8] = *(uint32_u *)local_70;
                                        v24 = (uint64_t)v20 + 16;
                                        v27 = 0;
                                        do {
                                            v28 = *(uint64_u *)v24;
                                            v29 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd;
                                            v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                                            v31 = (((uint32_t)(v30 >> 33) ^ (uint32_t)v30) >> 7) & (v26 - 1);
                                            if ((v16 < v31 ? v26 : 0) + (v16 - v31) <= v14 - v31 + (v14 < v31 ? v26 : 0)) {
                                                v32 = v17;
                                                v33 = v15 + (uint64_t)v16 * 400;
                                                *(uint8_t *)(v33 + v32) = *(uint8_t *)(v20 + v27);
                                                v34 = v33 + v32 * 24;
                                                *(uint64_u *)(v34 + 16) = *(uint64_u *)v24;
                                                sub_145741e20(v34 + 24, v24 + 8);
                                                v15 = *(ptr_u *)&g_148d452b0;
                                                v20 = v15 + v19;
                                                v35 = *(uint128_t *)v20;
                                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                                v25 = v36 == 0 ? 16 : ctz32(v36);
                                                v24 = __clobbered_rdx;
                                                goto L_b44;
                                            }
                                            v27 = v27 + 1;
                                            v24 = v24 + 24;
                                        } while (*(uint64_u *)&local_68[8] != v27);
                                        v25 = *(uint64_u *)local_70;
                                        goto L_b52;
                                    }
                                    v25 = v23;
                                    v27 = v17;
                                    v24 = 16;
                                L_b44:
                                    v37 = v25 - 1;
                                    if (v37 == (uint32_t)v27) {
                                        v16 = v18;
                                        v17 = v27;
                                    } else {
                                        v24 = (uint32_t)v27;
                                        *(uint64_u *)local_70 = v25;
                                        *(uint8_t *)(v20 + v24) = *(uint8_t *)(v20 + v37);
                                        v38 = v20 + (uint64_t)v37 * 24;
                                        v39 = v20 + v24 * 24;
                                        *(uint64_u *)(v39 + 16) = *(uint64_u *)(v38 + 16);
                                        v40 = *(ptr_u *)(v39 + 32);
                                        if (v40 != NULL) {
                                            v41 = v40->f0x8_32;
                                            v40->f0x8_32 = v41 - 1;
                                            if (v41 == 1) {
                                                VCALL(v40, 1)(v40, v24, v25);
                                                v42 = v40->f0xc_32;
                                                v40->f0xc_32 = v42 - 1;
                                                if (v42 != 1) {
                                                    v24 = __clobbered_rdx;
                                                } else {
                                                    VCALL(v40, 2)(v40);
                                                    v24 = __clobbered_rdx;
                                                }
                                            }
                                        }
                                        v43 = v38 + 24;
                                        *(uint128_u *)(v39 + 24) = *(uint128_u *)v43;
                                        *(uint128_u *)v43 = 0;
                                        v15 = *(ptr_u *)&g_148d452b0;
                                        v17 = v37;
                                        v25 = *(uint64_u *)local_70;
                                        v16 = v18;
                                    }
                                L_b52:
                                    if ((uint32_t)v25 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d452a8 - 1);
                                }
                                v44 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                v45 = v17;
                                *(uint8_t *)(v45 + v44) = 128;
                                v46 = *(ptr_u *)(v44 + v45 * 24 + 32);
                                if (v46 != NULL) {
                                    v47 = v46->f0x8_32;
                                    v46->f0x8_32 = v47 - 1;
                                    if (v47 == 1) {
                                        VCALL(v46, 1)(v46, v24, v25);
                                        v48 = v46->f0xc_32;
                                        v46->f0xc_32 = v48 - 1;
                                        if (v48 == 1) {
                                            VCALL(v46, 2)(v46);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d452ac = *(uint32_u *)&g_148d452ac - 1;
                                v5 = *(ptr_u *)&g_148d452b0;
                                v49 = *(uint32_u *)&g_148d452a8 << 4;
                                if (v7 == v49) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v49;
                                        goto continue_b35;
                                    }
                                    v50 = v7 + 1;
                                    if (v49 == v50) {
                                        v11 = v49;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v50;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v51 = v7 + 1;
                            if (v51 >= v11) {
                                if (v51 == v11) break;
                                v7 = v51;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf)))) {
                                    v7 = v51;
                                    goto continue_b35;
                                }
                                v7 = v51;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v52 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_141149570_32 *)(v52 + 16);
                } while (v52 != (uint64_t)(*(uint32_u *)&g_148d452a8 & 0xfffffff) * 400 + *(uint64_u *)&g_148d452b0);
            }
            v53 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d45088 + v53) = 0;
            *(uint64_u *)(g_148d45090 + v53) = 0;
            *(uint64_u *)(g_148d45098 + v53) = 0;
            *(uint64_u *)(g_148d450a0 + v53) = 0;
            *(uint64_u *)(g_148d450a8 + v53) = 0;
            *(uint64_u *)(g_148d450b0 + v53) = 0;
            *(uint64_u *)(g_148d450b8 + v53) = 0;
            *(uint64_u *)(g_148d450c0 + v53) = 0;
            *(uint64_u *)(g_148d450c8 + v53) = 0;
            *(uint64_u *)(g_148d450d0 + v53) = 0;
            *(uint64_u *)(g_148d450d8 + v53) = 0;
            *(uint64_u *)(g_148d450e0 + v53) = 0;
            *(uint64_u *)(g_148d450e8 + v53) = 0;
            *(uint64_u *)(g_148d450f0 + v53) = 0;
            *(uint64_u *)(g_148d450f8 + v53) = 0;
            *(uint64_u *)(g_148d45100 + v53) = 0;
            *(uint64_u *)(g_148d45108 + v53) = 0;
            *(uint64_u *)(g_148d45110 + v53) = 0;
            *(uint64_u *)(g_148d45118 + v53) = 0;
            *(uint64_u *)(g_148d45120 + v53) = 0;
            *(uint64_u *)(g_148d45128 + v53) = 0;
            *(uint64_u *)(g_148d45130 + v53) = 0;
            *(uint64_u *)(g_148d45138 + v53) = 0;
            *(uint64_u *)(g_148d45140 + v53) = 0;
            *(uint64_u *)(g_148d45148 + v53) = 0;
            *(uint64_u *)(g_148d45150 + v53) = 0;
            *(uint64_u *)(g_148d45158 + v53) = 0;
            *(uint64_u *)(g_148d45160 + v53) = 0;
            *(uint64_u *)(g_148d45168 + v53) = 0;
            *(uint64_u *)(g_148d45170 + v53) = 0;
            *(uint64_u *)(g_148d45178 + v53) = 0;
            *(uint64_u *)(g_148d45180 + v53) = 0;
            sub_140465670(&g_148d452b8); return;
        }
        v54 = v1;
        v55 = *(uint32_u *)&g_148d452b8;
        v56 = v1 == v55;
        *(uint32_u *)&g_148d452b8 = v56 ? v1 + 0x10000 : v55;
        if (v1 != v55) {
            v1 = v56 ? v54 : (uint64_t)v55;
            continue;
        }
        v57 = ((uint32_t)*(uint64_u *)&g_148d452c8 >> 7) & 0xffffff;
        v58 = *(uint64_u *)&g_148d452c8;
        v59 = v57;
        while (v59 != 0) {
            if (v58 < 4294967296) {
                pause();
                v58 = *(uint64_u *)&g_148d452c8;
            } else {
                v60 = *(uint64_u *)&g_148d452c8;
                v61 = v58 == v60;
                *(uint64_u *)&g_148d452c8 = v61 ? v58 + -4294967296 : v60;
                v62 = v61 ? v58 : v60;
                if (v58 == v62) {
                    v1 = v54;
                    goto continue_b1;
                }
                v58 = v62;
            }
            v59 = v59 - 1;
        }
        v63 = *(uint64_u *)&g_148d452c8;
        do {
            *(uint64_u *)local_68 = v63;
            for (; v63 <= 4294967295; v63 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_148d452c8, 1, local_68) != 0) {
                    v1 = v54;
                    goto continue_b1;
                }
            }
            v64 = *(uint64_u *)&g_148d452c8;
            v65 = v63 == v64;
            *(uint64_u *)&g_148d452c8 = v65 ? v63 + -4294967296 : v64;
            v63 = v65 ? v63 : v64;
        } while (*(uint64_u *)local_68 != (uint64_t)v63);
        v1 = v54;
    }
}
