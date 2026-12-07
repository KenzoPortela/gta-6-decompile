#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2360.h"

void sub_142a82670(struct s_142a82670_0 *a1)
{
    uint32_t v1, v2, v22, v24, v25, v26, v29, v31, v32, v33, v34, v39, v40, v41, v44, v45, v46, v47, v53,
        v54, v58, v59, v60, v61, v62;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v37, *v50, *v51, *v56, *v57;
    uint64_t v4, v5, v27, v28, v30, v35, v36, v43, v48, v49, v55, v63;
    uint128_t v38, v52;
    struct s_142a82670_32 *v42;

    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = a1->f0x1c0_32;
        if (v2 == 0) {
            a1->f0x1c4_32 = 0;
            return;
        }
        v3 = (void *)a1->f0x1c8_64;
        v4 = (uint64_t)v2 * 336;
        v5 = 0;
        do {
            v6 = v3 + v5;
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
            v5 = v5 + 336;
        } while (v4 != v5);
        a1->f0x1c4_32 = 0;
    } else {
        v23 = (void *)a1->f0x1c8_64;
        v22 = a1->f0x1c0_32;
        v24 = v22 << 4;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) break;
                v26 = v25 + 1;
                if (v24 == v26) {
                    v25 = v24;
                    break;
                }
                v25 = v26;
            }
        }
        v27 = (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf) * 20;
        if (v27 == (uint64_t)(v22 & 0xfffffff) * 336) {
            return;
        }
        v28 = v27 + 16 + (uint64_t)v23;
        v29 = v24;
        v30 = v22;
        do {
            if (*(uint32_u *)v28 >= v1) {
                if (v25 != v29) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) break;
                        v31 = v25 + 1;
                        if (v29 == v31) {
                            v25 = v29;
                            break;
                        }
                        v25 = v31;
                    }
                }
                v32 = v25 >> 4;
                v33 = v32;
                v34 = v25 & 0xf;
                for (;;) {
                    v35 = v32;
                    v36 = v35 * 336;
                    v37 = v23 + v36;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    v40 = v39 == 0 ? 16 : ctz32(v39);
                    if (__builtin_expect(!!(v32 != v33), 1)) {
                        if (v40 == 0) break;
                        v41 = v30 - 1;
                        v42 = v37 + 16;
                        v43 = 0;
                        while ((v44 = v42->f0x0_32, v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b, v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35, v47 = ((v46 >> 7) ^ (v46 >> 23)) & v41, (v33 < v47 ? (uint32_t)v30 : 0) + (v33 - v47) > (v32 < v47 ? (uint32_t)v30 : 0) + (v32 - v47))) {
                            v43 = v43 + 1;
                            if (v40 == v43) {
                                v48 = v40;
                                goto L_b69;
                            }
                            v42 = (void *)v42 + 20;
                        }
                        v49 = v34;
                        v50 = v23 + (uint64_t)v33 * 336;
                        *(uint8_t *)(v50 + v49) = *(uint8_t *)(v37 + v43);
                        v51 = v50 + v49 * 20;
                        *(uint32_u *)(v51 + 16) = v42->f0x0_32;
                        *(uint64_u *)(v51 + 20) = v42->f0x4_64;
                        *(uint16_u *)(v51 + 32) = v42->f0x10_16;
                        *(uint32_u *)(v51 + 28) = v42->f0xc_32;
                        v23 = (void *)a1->f0x1c8_64;
                        v37 = v23 + v36;
                        v52 = *(uint128_t *)v37;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        v48 = v53 == 0 ? 16 : ctz32(v53);
                    } else {
                        v48 = v40;
                        v43 = v34;
                    }
                    v54 = v48 - 1;
                    if (v54 != (uint32_t)v43) {
                        v55 = (uint32_t)v43;
                        *(uint8_t *)(v37 + v55) = *(uint8_t *)(v37 + v54);
                        v56 = v37 + (uint64_t)v54 * 20;
                        v57 = v37 + v55 * 20;
                        *(uint32_u *)(v57 + 16) = *(uint32_u *)(v56 + 16);
                        *(uint64_u *)(v57 + 20) = *(uint64_u *)(v56 + 20);
                        *(uint16_u *)(v57 + 32) = *(uint16_u *)(v56 + 32);
                        *(uint32_u *)(v57 + 28) = *(uint32_u *)(v56 + 28);
                        v23 = (void *)a1->f0x1c8_64;
                        v33 = v35;
                        v34 = v54;
                    } else {
                        v33 = v35;
                        v34 = v43;
                    }
                L_b69:
                    if ((uint32_t)v48 != 16) break;
                    v58 = a1->f0x1c0_32;
                    v32 = (v32 + 1) & (v58 - 1);
                    v30 = v58;
                }
                *(uint8_t *)(v23 + (uint64_t)v33 * 336 + v34) = 128;
                a1->f0x1c4_32 = a1->f0x1c4_32 - 1;
                v59 = a1->f0x1c0_32;
                v23 = (void *)a1->f0x1c8_64;
                v60 = v59 << 4;
                if (v25 != v60) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 336 + (v25 & 0xf)))) {
                            v30 = v59;
                            v29 = v60;
                            break;
                        }
                        v61 = v25 + 1;
                        if (v60 == v61) {
                            v29 = v60;
                            v30 = v59;
                            v25 = v29;
                            break;
                        }
                        v25 = v61;
                    }
                } else {
                    v30 = v59;
                    v29 = v25;
                }
            } else if (v25 != v29) {
                for (;;) {
                    v62 = v25 + 1;
                    if (v62 >= v29) {
                        if (v62 == v29) break;
                        v25 = v62;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v62 >> 4) * 336 + (v62 & 0xf)))) {
                            v25 = v62;
                            goto continue_b77;
                        }
                        v25 = v62;
                    }
                }
                v25 = v29;
            } else {
                v29 = v25;
            }
        continue_b77:
            v63 = (v25 & 0xf) * 20 + (uint64_t)(v25 >> 4) * 336;
            v28 = (uint64_t)v23 + v63 + 16;
        } while (v63 != (uint64_t)((uint32_t)v30 & 0xfffffff) * 336);
    }
    return;
}
