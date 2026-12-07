#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407afae0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8eb0.h"

void sub_1407afae0(void)
{
    struct s_1407afae0_32 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v37, *v40, *v50, *v55, *v65;
    uint32_t v3, v28, v29, v30, v31, v32, v33, v35, v36, v39, v41, v42, v43, v44, v45, v46, v53, v57,
        v58, v59, v60, v61, v62, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81;
    uint64_t v4, v5, v26, v54, v56, v82;
    int32_t v22, v27, v47, v49;
    int64_t v24, v48, v83;
    struct s_1407afae0_33 *v25;
    uint128_t v34, v38, v66;
    struct s_1407afae0_34 *v51;
    struct s_1407afae0_35 *v52;
    uint8_t v63;

    v1 = (struct s_1407afae0_32 *)sub_140209ae0(0, 19);
    v2 = *(ptr_u *)&g_149e58438;
    v3 = *(uint32_u *)&g_149e58430;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 208;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 208;
        } while (v4 != v5);
    }
    *(uint32_u *)&g_149e58434 = 0;
    if (v1 == NULL) {
        return;
    }
    v22 = v1->f0x8_32;
    if (v22 < 1) {
        return;
    }
    v23 = (void *)v1->f0x0_64;
    v24 = 0;
    for (;;) {
        v25 = *(ptr_u *)(v23 + (v24 << 3));
        if (v25 != NULL) break;
        v24 = v24 + 1;
        if (v22 == v24) {
            return;
        }
    }
    v26 = v3;
    v27 = v22;
    for (;;) {
        if ((uint32_t)v26 == 0) {
            v28 = (uint32_t)v26 << 4;
        } else {
            v29 = v25->f0x0_32;
            v30 = v26 - 1;
            v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v34 = (uint8_t)v33 & 0x7f;
            v35 = v33 >> 7;
            for (;;) {
                v36 = v35 & v30;
                v37 = v2 + (uint64_t)v36 * 208;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = v37 + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(v40 + (uint64_t)v42 * 12) != v29) goto continue_1407b003d;
                        v43 = v42 | (v36 << 4);
                        if (v43 == -1) {
                            v28 = (uint32_t)v26 << 4;
                            goto L_b33;
                        }
                        v44 = (uint32_t)v26 << 4;
                        if (v43 == v44) {
                            v28 = v43;
                            goto L_b33;
                        }
                        v28 = v43;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) goto L_b33;
                            v45 = v28 + 1;
                            if (v44 == v45) {
                                v28 = v44;
                                goto L_b33;
                            }
                            v28 = v45;
                        }
                    continue_1407b003d:
                        v46 = (v41 - 1) & v41;
                        v41 = v46;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
            v28 = (uint32_t)v26 << 4;
        }
    L_b33:
        v47 = v25->f0x188_32;
        if (v47 >= 1) {
            v48 = 0;
            v49 = v47;
            v50 = v2;
            for (;;) {
                v51 = *(ptr_u *)((void *)v25 + (v48 << 3) + 8);
                if (v51 != NULL) {
                    if (v51->f0x30_8 == 0) {
                        v52 = (struct s_1407afae0_35 *)v51->f0xe0_64;
                        if (v52 != NULL) {
                            v53 = *(uint32_u *)&g_149e58430;
                            v50 = *(ptr_u *)&g_149e58438;
                            v54 = (uint64_t)(v28 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v28 & 0xf) * 12;
                            if (v54 != (uint64_t)(v53 & 0xfffffff) * 208 + (uint64_t)v50) {
                                v55 = (void *)(v54 + 20);
                                *(uint64_u *)v55 = v_fadd32x4((uint128_t)*(uint64_u *)v55, (uint128_t)v52->f0x25_64);
                                v26 = v53;
                            } else {
                                v56 = v52->f0x25_64;
                                v26 = v53;
                                for (;;) {
                                    if ((uint32_t)v26 == 0) {
                                        v57 = 0;
                                    } else {
                                        v58 = v25->f0x0_32;
                                        v59 = v26 - 1;
                                        v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                                        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                                        v62 = (v61 >> 16) ^ v61;
                                        v2 = *(ptr_u *)&g_149e58438;
                                        v63 = (uint8_t)v62 & 0x7f;
                                        v64 = (v62 >> 7) & v59;
                                        for (;;) {
                                            v65 = v2 + (uint64_t)v64 * 208;
                                            v66 = *(uint128_t *)v65;
                                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v67 != 0) {
                                                v68 = (uint16_t)v67;
                                                for (;;) {
                                                    v69 = ctz32(v68);
                                                    if (*(uint32_u *)(v65 + (uint64_t)v69 * 12 + 16) == v58) {
                                                        v70 = (uint32_t)v26 << 4;
                                                        v71 = v69 | (v64 << 4);
                                                        if (v71 == v70) {
                                                            v28 = v70;
                                                            v49 = v25->f0x188_32;
                                                            v50 = v2;
                                                            goto L_b50;
                                                        }
                                                        v72 = v71;
                                                        do {
                                                            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v72 >> 4) * 208 + (v72 & 0xf)))) goto continue_1407afeb3;
                                                            v28 = v72;
                                                            v49 = v25->f0x188_32;
                                                            v50 = v2;
                                                            goto L_b50;
                                                        continue_1407afeb3:
                                                            v73 = v72 + 1;
                                                            v72 = v73;
                                                        } while (v70 != v72);
                                                        v28 = v70;
                                                        v49 = v25->f0x188_32;
                                                        v50 = v2;
                                                        goto L_b50;
                                                    }
                                                    v74 = (v68 - 1) & v68;
                                                    if (v74 == 0) break;
                                                    v68 = v74;
                                                }
                                            }
                                            v75 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                            if (v75 != 0) break;
                                            v64 = (v64 + 1) & v59;
                                        }
                                        v76 = *(uint32_u *)&g_149e58434;
                                        if (v76 != (uint32_t)v26 * 1392 / 100) break;
                                        v57 = v76;
                                    }
                                    sub_1456d8eb0(v57 << 1);
                                    v26 = *(uint32_u *)&g_149e58430;
                                }
                                v77 = ctz32(v75);
                                *(uint8_t *)(v65 + v77) = v63;
                                *(uint32_u *)&g_149e58434 = v76 + 1;
                                v78 = (v64 << 4) | v77;
                                v79 = (uint32_t)v26 << 4;
                                if (v78 == v79) {
                                    v28 = v79;
                                } else {
                                    v80 = v78;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v80 >> 4) * 208 + (v80 & 0xf)))) {
                                            v28 = v80;
                                            goto L_b48;
                                        }
                                        v81 = v80 + 1;
                                        v80 = v81;
                                    } while (v79 != v80);
                                    v28 = v79;
                                }
                            L_b48:
                                v82 = (uint64_t)(v28 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v28 & 0xf) * 12;
                                *(uint32_u *)(v82 + 16) = v25->f0x0_32;
                                *(uint64_u *)(v82 + 20) = v56;
                                v49 = v25->f0x188_32;
                                v50 = v2;
                            }
                        }
                    }
                }
            L_b50:
                v48 = v48 + 1;
                if (v48 >= v49) break;
            }
            v27 = v1->f0x8_32;
            v2 = v50;
        }
        v25 = (struct s_1407afae0_33 *)v25->f0x190_64;
        if (v25 != NULL) continue;
        v83 = (int32_t)v24;
        do {
            v24 = v83 + 1;
            if (v24 >= v27) {
                return;
            }
            v25 = *(ptr_u *)(v1->f0x0_64 + (v83 << 3) + 8);
            v83 = v24;
        } while (v25 == NULL);
    }
}
