#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407afae0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140209ae0.h"
#include "unsorted/1456d8eb0.h"

void sub_1407afae0(void)
{
    struct s_1407afae0_32 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v35, *v47, *v52, *v62;
    uint32_t v3, v27, v28, v29, v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v43, v50, v54, v55,
        v56, v57, v58, v59, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78;
    uint64_t v4, v25, v51, v53, v79;
    int32_t v21, v26, v44, v46;
    int64_t v23, v45, v80;
    struct s_1407afae0_33 *v24;
    uint128_t v32, v36, v63;
    struct s_1407afae0_34 *v48;
    struct s_1407afae0_35 *v49;
    uint8_t v60;

    v1 = (struct s_1407afae0_32 *)sub_140209ae0(0, 19);
    v2 = *(ptr_u *)&g_149e58438;
    v3 = *(uint32_u *)&g_149e58430;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while ((uint64_t)v3 * 208 != v4);
    }
    *(uint32_u *)&g_149e58434 = 0;
    if (v1 == NULL) {
        return;
    }
    v21 = v1->f0x8_32;
    if (v21 < 1) {
        return;
    }
    v22 = (void *)v1->f0x0_64;
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(v22 + (v23 << 3));
        if (v24 != NULL) break;
        v23 = v23 + 1;
        if (v21 == v23) {
            return;
        }
    }
    v25 = v3;
    v26 = v21;
    for (;;) {
        if ((uint32_t)v25 == 0) {
            v27 = (uint32_t)v25 << 4;
        } else {
            v28 = v24->f0x0_32;
            v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & (uint32_t)(v25 - 1);
                v35 = v2 + (uint64_t)v34 * 208;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v35 + 16 + (uint64_t)v39 * 12) != v28) goto continue_1407b003d;
                        v40 = v39 | (v34 << 4);
                        if (v40 == -1) {
                            v27 = (uint32_t)v25 << 4;
                            goto L_b33;
                        }
                        v41 = (uint32_t)v25 << 4;
                        if (v40 == v41) {
                            v27 = v40;
                            goto L_b33;
                        }
                        v27 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) goto L_b33;
                            v42 = v27 + 1;
                            if (v41 == v42) {
                                v27 = v41;
                                goto L_b33;
                            }
                            v27 = v42;
                        }
                    continue_1407b003d:
                        v43 = (v38 - 1) & v38;
                        v38 = v43;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v27 = (uint32_t)v25 << 4;
        }
    L_b33:
        v44 = v24->f0x188_32;
        if (v44 >= 1) {
            v45 = 0;
            v46 = v44;
            v47 = v2;
            for (;;) {
                v48 = *(ptr_u *)((void *)v24 + (v45 << 3) + 8);
                if (v48 != NULL) {
                    if (v48->f0x30_8 == 0) {
                        v49 = (struct s_1407afae0_35 *)v48->f0xe0_64;
                        if (v49 != NULL) {
                            v50 = *(uint32_u *)&g_149e58430;
                            v47 = *(ptr_u *)&g_149e58438;
                            v51 = (uint64_t)(v27 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v27 & 0xf) * 12;
                            if (v51 != (uint64_t)(v50 & 0xfffffff) * 208 + (uint64_t)v47) {
                                v52 = (void *)(v51 + 20);
                                *(uint64_u *)v52 = v_fadd32x4((uint128_t)*(uint64_u *)v52, (uint128_t)v49->f0x25_64);
                                v25 = v50;
                            } else {
                                v53 = v49->f0x25_64;
                                v25 = v50;
                                for (;;) {
                                    if ((uint32_t)v25 == 0) {
                                        v54 = 0;
                                    } else {
                                        v55 = v24->f0x0_32;
                                        v56 = v25 - 1;
                                        v57 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                                        v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                                        v59 = (v58 >> 16) ^ v58;
                                        v2 = *(ptr_u *)&g_149e58438;
                                        v60 = (uint8_t)v59 & 0x7f;
                                        v61 = (v59 >> 7) & v56;
                                        for (;;) {
                                            v62 = v2 + (uint64_t)v61 * 208;
                                            v63 = *(uint128_t *)v62;
                                            v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v64 != 0) {
                                                v65 = (uint16_t)v64;
                                                for (;;) {
                                                    v66 = ctz32(v65);
                                                    if (*(uint32_u *)(v62 + (uint64_t)v66 * 12 + 16) == v55) {
                                                        v67 = (uint32_t)v25 << 4;
                                                        v68 = v66 | (v61 << 4);
                                                        if (v68 == v67) {
                                                            v27 = v67;
                                                            v46 = v24->f0x188_32;
                                                            v47 = v2;
                                                            goto L_b50;
                                                        }
                                                        v69 = v68;
                                                        do {
                                                            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v69 >> 4) * 208 + (v69 & 0xf)))) goto continue_1407afeb3;
                                                            v27 = v69;
                                                            v46 = v24->f0x188_32;
                                                            v47 = v2;
                                                            goto L_b50;
                                                        continue_1407afeb3:
                                                            v70 = v69 + 1;
                                                            v69 = v70;
                                                        } while (v67 != v69);
                                                        v27 = v67;
                                                        v46 = v24->f0x188_32;
                                                        v47 = v2;
                                                        goto L_b50;
                                                    }
                                                    v71 = (v65 - 1) & v65;
                                                    if (v71 == 0) break;
                                                    v65 = v71;
                                                }
                                            }
                                            v72 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                            if (v72 != 0) break;
                                            v61 = (v61 + 1) & v56;
                                        }
                                        v73 = *(uint32_u *)&g_149e58434;
                                        if (v73 != (uint32_t)v25 * 1392 / 100) break;
                                        v54 = v73;
                                    }
                                    sub_1456d8eb0(v54 << 1);
                                    v25 = *(uint32_u *)&g_149e58430;
                                }
                                v74 = ctz32(v72);
                                *(uint8_t *)(v62 + v74) = v60;
                                *(uint32_u *)&g_149e58434 = v73 + 1;
                                v75 = (v61 << 4) | v74;
                                v76 = (uint32_t)v25 << 4;
                                if (v75 == v76) {
                                    v27 = v76;
                                } else {
                                    v77 = v75;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v77 >> 4) * 208 + (v77 & 0xf)))) {
                                            v27 = v77;
                                            goto L_b48;
                                        }
                                        v78 = v77 + 1;
                                        v77 = v78;
                                    } while (v76 != v77);
                                    v27 = v76;
                                }
                            L_b48:
                                v79 = (uint64_t)(v27 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v27 & 0xf) * 12;
                                *(uint32_u *)(v79 + 16) = v24->f0x0_32;
                                *(uint64_u *)(v79 + 20) = v53;
                                v46 = v24->f0x188_32;
                                v47 = v2;
                            }
                        }
                    }
                }
            L_b50:
                v45 = v45 + 1;
                if (v45 >= v46) break;
            }
            v26 = v1->f0x8_32;
            v2 = v47;
        }
        v24 = (struct s_1407afae0_33 *)v24->f0x190_64;
        if (v24 != NULL) continue;
        v80 = (int32_t)v23;
        do {
            v23 = v80 + 1;
            if (v23 >= v26) {
                return;
            }
            v24 = *(ptr_u *)(v1->f0x0_64 + (v80 << 3) + 8);
            v80 = v23;
        } while (v24 == NULL);
    }
}
