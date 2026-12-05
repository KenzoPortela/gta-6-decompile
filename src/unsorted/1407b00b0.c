#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b00b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140209ae0.h"
#include "unsorted/1456d8d40.h"

void sub_1407b00b0(void)
{
    struct s_1407b00b0_32 *v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v33, *v43, *v51, *v53, *v65, *v86;
    uint32_t v3, v26, v27, v28, v29, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v44, v48, v49,
        v55, v57, v58, v59, v60, v61, v62, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v84;
    uint64_t v4, v25, v50, v56, v83, v85;
    int32_t v21;
    int64_t v23, v45, v87, v88;
    struct s_1407b00b0_33 *v24;
    uint128_t v30, v34, v66;
    struct s_1407b00b0_34 *v46;
    struct s_1407b00b0_35 *v47;
    float v52, v54;
    uint8_t v63;

    v1 = (struct s_1407b00b0_32 *)sub_140209ae0(0, 15);
    v2 = *(ptr_u *)&g_149e58410;
    v3 = *(uint32_u *)&g_149e58408;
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
    *(uint32_u *)&g_149e5840c = 0;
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
        if ((uint32_t)v21 == (uint64_t)v23) {
            return;
        }
    }
    v25 = v3;
    for (;;) {
        if ((uint32_t)v25 != 0) {
            v26 = v24->f0x0_32;
            v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & (uint32_t)(v25 - 1);
                v33 = v2 + (uint64_t)v32 * 208;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + (uint64_t)v37 * 12 + 16) == v26) {
                            v38 = v37 | (v32 << 4);
                            if (v38 == -1) {
                                v39 = (uint32_t)v25 << 4;
                                goto L_b28;
                            }
                            v40 = (uint32_t)v25 << 4;
                            if (v38 == v40) {
                                v39 = v38;
                            } else {
                                v39 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v39 >> 4) * 208 + (v39 & 0xf)))) break;
                                    v41 = v39 + 1;
                                    if (v40 == v41) {
                                        v39 = v40;
                                        break;
                                    }
                                    v39 = v41;
                                }
                            }
                            goto L_b28;
                        }
                        v42 = (v36 - 1) & v36;
                        if (v42 == 0) break;
                        v36 = v42;
                    }
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
            v39 = (uint32_t)v25 << 4;
        } else {
            v39 = (uint32_t)v25 << 4;
        }
    L_b28:
        if ((int32_t)v24->f0x188_32 < 1) {
            v43 = v2;
            v44 = 0;
        } else {
            v45 = 0;
            v44 = 0;
            for (;;) {
                v46 = *(ptr_u *)((void *)v24 + (v45 << 3) + 8);
                if (v46 != NULL) {
                    v47 = (struct s_1407b00b0_35 *)v46->f0xe0_64;
                    if (v47 == NULL) {
                        v44 = v44;
                    } else {
                        v48 = *(uint32_u *)&g_149e58408;
                        v49 = v47->f0x1_32;
                        v50 = (uint64_t)(v39 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v39 & 0xf) * 12;
                        if (v50 != (uint64_t)(v48 & 0xfffffff) * 208 + *(uint64_u *)&g_149e58410) {
                            v51 = (void *)(v50 + 24);
                            *(uint8_t *)v51 = *(uint8_t *)v51 | ((v49 & 0x30) == 16);
                            v52 = v47->f0x25_f32;
                            if (v52 >= 0.0f) {
                                v53 = (void *)(v50 + 20);
                                *(float_u *)v53 = *(float_u *)v53 + v46->f0xe8_f32;
                            }
                            v54 = v52;
                            v44 = v44;
                        } else {
                            v55 = v46->f0xe8_32;
                            v56 = v48;
                            for (;;) {
                                if ((uint32_t)v56 == 0) {
                                    v57 = 0;
                                } else {
                                    v58 = v24->f0x0_32;
                                    v59 = v56 - 1;
                                    v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                                    v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                    v2 = *(ptr_u *)&g_149e58410;
                                    v62 = (v61 >> 16) ^ v61;
                                    v63 = (uint8_t)v62 & 0x7f;
                                    v64 = (v62 >> 7) & v59;
                                    for (;;) {
                                        v65 = v2 + (uint64_t)v64 * 208;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v67 != 0) {
                                            v68 = (uint16_t)v67;
                                            do {
                                                v69 = ctz32(v68);
                                                if (*(uint32_u *)(v65 + (uint64_t)v69 * 12 + 16) != v58) goto continue_1407b06c5;
                                                v70 = (uint32_t)v56 << 4;
                                                v71 = v69 | (v64 << 4);
                                                if (v71 != v70) {
                                                    v72 = v71;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v72 >> 4) * 208 + (v72 & 0xf)))) goto continue_1407b0408;
                                                        v73 = v72;
                                                        v44 = v44;
                                                        goto L_b111;
                                                    continue_1407b0408:
                                                        v74 = v72 + 1;
                                                        v72 = v74;
                                                    } while (v70 != v72);
                                                    v73 = v70;
                                                    v44 = v44;
                                                } else {
                                                    v73 = v70;
                                                    v44 = v44;
                                                }
                                            L_b111:
                                                v54 = v47->f0x25_f32;
                                                v39 = v73;
                                                goto L_b45;
                                            continue_1407b06c5:
                                                v68 = (v68 - 1) & v68;
                                            } while (v68 != 0);
                                        }
                                        v75 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v75 != 0) break;
                                        v64 = (v64 + 1) & v59;
                                    }
                                    v76 = *(uint32_u *)&g_149e5840c;
                                    if (v76 != (uint32_t)v56 * 1392 / 100) break;
                                    v57 = v76;
                                }
                                sub_1456d8d40(v57 << 1);
                                v56 = *(uint32_u *)&g_149e58408;
                            }
                            v77 = ctz32(v75);
                            v78 = (uint32_t)v56 << 4;
                            v79 = (v64 << 4) | v77;
                            *(uint8_t *)(v65 + v77) = v63;
                            *(uint32_u *)&g_149e5840c = v76 + 1;
                            if (v79 == v78) {
                                v80 = v78;
                                v44 = v44;
                            } else {
                                v44 = v44;
                                v81 = v79;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v81 >> 4) * 208 + (v81 & 0xf)))) {
                                        v80 = v81;
                                        goto L_b43;
                                    }
                                    v82 = v81 + 1;
                                    v81 = v82;
                                } while (v78 != v81);
                                v80 = v78;
                            }
                        L_b43:
                            v83 = (uint64_t)(v80 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v80 & 0xf) * 12;
                            *(uint32_u *)(v83 + 16) = v24->f0x0_32;
                            *(uint32_u *)(v83 + 20) = v55;
                            *(uint8_t *)(v83 + 24) = (v49 & 0x30) == 16;
                            v54 = v47->f0x25_f32;
                            v39 = v80;
                        }
                    L_b45:
                        if (v54 >= 0.0f) {
                            v44 = v44 + 1;
                        }
                    }
                }
                v45 = v45 + 1;
                if (v45 >= (int32_t)v24->f0x188_32) break;
            }
            v43 = v2;
            v2 = *(ptr_u *)&g_149e58410;
        }
        v84 = *(uint32_u *)&g_149e58408;
        v85 = (uint64_t)(v39 >> 4) * 208 + (uint64_t)v43 + (uint64_t)(v39 & 0xf) * 12;
        if (((v85 != (uint64_t)(v84 & 0xfffffff) * 208 + (uint64_t)v2) & (v44 > 1)) != 0) {
            v86 = (void *)(v85 + 20);
            *(float_u *)v86 = *(float_u *)v86 / (float)(int64_t)(uint64_t)v44;
        }
        v24 = (struct s_1407b00b0_33 *)v24->f0x190_64;
        if (v24 != NULL) {
            v25 = v84;
            continue;
        }
        v87 = (int32_t)v1->f0x8_32;
        v88 = (int32_t)v23;
        do {
            v23 = v88 + 1;
            if (v23 >= v87) {
                return;
            }
            v24 = *(ptr_u *)(v1->f0x0_64 + (v88 << 3) + 8);
            v88 = v23;
        } while (v24 == NULL);
        v25 = v84;
    }
}
