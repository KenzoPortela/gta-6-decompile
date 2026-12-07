#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b00b0.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8d40.h"

void sub_1407b00b0(void)
{
    struct s_1407b00b0_32 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v35, *v45, *v53, *v55, *v67, *v88;
    uint32_t v3, v27, v28, v29, v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v46, v50,
        v51, v57, v59, v60, v61, v62, v63, v64, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v86;
    uint64_t v4, v5, v26, v52, v58, v85, v87;
    int32_t v22;
    int64_t v24, v47, v89, v90;
    struct s_1407b00b0_33 *v25;
    uint128_t v32, v36, v68;
    struct s_1407b00b0_34 *v48;
    struct s_1407b00b0_35 *v49;
    float v54, v56;
    uint8_t v65;

    v1 = (struct s_1407b00b0_32 *)sub_140209ae0(0, 15);
    v2 = *(ptr_u *)&g_149e58410;
    v3 = *(uint32_u *)&g_149e58408;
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
    *(uint32_u *)&g_149e5840c = 0;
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
        if ((uint32_t)v22 == (uint64_t)v24) {
            return;
        }
    }
    v26 = v3;
    for (;;) {
        if ((uint32_t)v26 != 0) {
            v27 = v25->f0x0_32;
            v28 = v26 - 1;
            v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & v28;
                v35 = v2 + (uint64_t)v34 * 208;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    for (;;) {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v35 + (uint64_t)v39 * 12 + 16) == v27) {
                            v40 = v39 | (v34 << 4);
                            if (v40 == -1) {
                                v41 = (uint32_t)v26 << 4;
                                goto L_b28;
                            }
                            v42 = (uint32_t)v26 << 4;
                            if (v40 == v42) {
                                v41 = v40;
                            } else {
                                v41 = v40;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v41 >> 4) * 208 + (v41 & 0xf)))) break;
                                    v43 = v41 + 1;
                                    if (v42 == v43) {
                                        v41 = v42;
                                        break;
                                    }
                                    v41 = v43;
                                }
                            }
                            goto L_b28;
                        }
                        v44 = (v38 - 1) & v38;
                        if (v44 == 0) break;
                        v38 = v44;
                    }
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            v41 = (uint32_t)v26 << 4;
        } else {
            v41 = (uint32_t)v26 << 4;
        }
    L_b28:
        if ((int32_t)v25->f0x188_32 < 1) {
            v45 = v2;
            v46 = 0;
        } else {
            v47 = 0;
            v46 = 0;
            for (;;) {
                v48 = *(ptr_u *)((void *)v25 + (v47 << 3) + 8);
                if (v48 != NULL) {
                    v49 = (struct s_1407b00b0_35 *)v48->f0xe0_64;
                    if (v49 == NULL) {
                        v46 = v46;
                    } else {
                        v50 = *(uint32_u *)&g_149e58408;
                        v51 = v49->f0x1_32;
                        v52 = (uint64_t)(v41 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v41 & 0xf) * 12;
                        if (v52 != (uint64_t)(v50 & 0xfffffff) * 208 + *(uint64_u *)&g_149e58410) {
                            v53 = (void *)(v52 + 24);
                            *(uint8_t *)v53 = *(uint8_t *)v53 | ((v51 & 0x30) == 16);
                            v54 = v49->f0x25_f32;
                            if (v54 >= 0.0f) {
                                v55 = (void *)(v52 + 20);
                                *(float_u *)v55 = *(float_u *)v55 + v48->f0xe8_f32;
                            }
                            v56 = v54;
                            v46 = v46;
                        } else {
                            v57 = v48->f0xe8_32;
                            v58 = v50;
                            for (;;) {
                                if ((uint32_t)v58 == 0) {
                                    v59 = 0;
                                } else {
                                    v60 = v25->f0x0_32;
                                    v61 = v58 - 1;
                                    v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                                    v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                                    v2 = *(ptr_u *)&g_149e58410;
                                    v64 = (v63 >> 16) ^ v63;
                                    v65 = (uint8_t)v64 & 0x7f;
                                    v66 = (v64 >> 7) & v61;
                                    for (;;) {
                                        v67 = v2 + (uint64_t)v66 * 208;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v69 != 0) {
                                            v70 = (uint16_t)v69;
                                            do {
                                                v71 = ctz32(v70);
                                                if (*(uint32_u *)(v67 + (uint64_t)v71 * 12 + 16) != v60) goto continue_1407b06c5;
                                                v72 = (uint32_t)v58 << 4;
                                                v73 = v71 | (v66 << 4);
                                                if (v73 != v72) {
                                                    v74 = v73;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v74 >> 4) * 208 + (v74 & 0xf)))) goto continue_1407b0408;
                                                        v75 = v74;
                                                        v46 = v46;
                                                        goto L_b111;
                                                    continue_1407b0408:
                                                        v76 = v74 + 1;
                                                        v74 = v76;
                                                    } while (v72 != v74);
                                                    v75 = v72;
                                                    v46 = v46;
                                                } else {
                                                    v75 = v72;
                                                    v46 = v46;
                                                }
                                            L_b111:
                                                v56 = v49->f0x25_f32;
                                                v41 = v75;
                                                goto L_b45;
                                            continue_1407b06c5:
                                                v70 = (v70 - 1) & v70;
                                            } while (v70 != 0);
                                        }
                                        v77 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        if (v77 != 0) break;
                                        v66 = (v66 + 1) & v61;
                                    }
                                    v78 = *(uint32_u *)&g_149e5840c;
                                    if (v78 != (uint32_t)v58 * 1392 / 100) break;
                                    v59 = v78;
                                }
                                sub_1456d8d40(v59 << 1);
                                v58 = *(uint32_u *)&g_149e58408;
                            }
                            v79 = ctz32(v77);
                            v80 = (uint32_t)v58 << 4;
                            v81 = (v66 << 4) | v79;
                            *(uint8_t *)(v67 + v79) = v65;
                            *(uint32_u *)&g_149e5840c = v78 + 1;
                            if (v81 == v80) {
                                v82 = v80;
                                v46 = v46;
                            } else {
                                v46 = v46;
                                v83 = v81;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v83 >> 4) * 208 + (v83 & 0xf)))) {
                                        v82 = v83;
                                        goto L_b43;
                                    }
                                    v84 = v83 + 1;
                                    v83 = v84;
                                } while (v80 != v83);
                                v82 = v80;
                            }
                        L_b43:
                            v85 = (uint64_t)(v82 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v82 & 0xf) * 12;
                            *(uint32_u *)(v85 + 16) = v25->f0x0_32;
                            *(uint32_u *)(v85 + 20) = v57;
                            *(uint8_t *)(v85 + 24) = (v51 & 0x30) == 16;
                            v56 = v49->f0x25_f32;
                            v41 = v82;
                        }
                    L_b45:
                        if (v56 >= 0.0f) {
                            v46 = v46 + 1;
                        }
                    }
                }
                v47 = v47 + 1;
                if (v47 >= (int32_t)v25->f0x188_32) break;
            }
            v45 = v2;
            v2 = *(ptr_u *)&g_149e58410;
        }
        v86 = *(uint32_u *)&g_149e58408;
        v87 = (uint64_t)(v41 >> 4) * 208 + (uint64_t)v45 + (uint64_t)(v41 & 0xf) * 12;
        if (((v87 != (uint64_t)(v86 & 0xfffffff) * 208 + (uint64_t)v2) & (v46 > 1)) != 0) {
            v88 = (void *)(v87 + 20);
            *(float_u *)v88 = *(float_u *)v88 / (float)(int64_t)(uint64_t)v46;
        }
        v25 = (struct s_1407b00b0_33 *)v25->f0x190_64;
        if (v25 != NULL) {
            v26 = v86;
            continue;
        }
        v89 = (int32_t)v1->f0x8_32;
        v90 = (int32_t)v24;
        do {
            v24 = v90 + 1;
            if (v24 >= v89) {
                return;
            }
            v25 = *(ptr_u *)(v1->f0x0_64 + (v90 << 3) + 8);
            v90 = v24;
        } while (v25 == NULL);
        v26 = v86;
    }
}
