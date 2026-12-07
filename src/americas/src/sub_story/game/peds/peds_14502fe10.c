#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14502fe10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void *sub_14502fe10(struct s_14502fe10_0 *a1, struct s_14502fe10_1 *a2, void *a3)
{
    void *v1, *v15, *v25, *v28, *v43, *v46, *v59, *v61, *v62, *v63;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v13, v16, v17, v21, v23, v24, v27, v29, v30, v31, v32, v33,
        v34, v35, v37, v39, v41, v42, v45, v47, v48, v49, v50, v51, v52, v53;
    uint64_t v4, v11, v12, v18, v19, v20, v36, v38, v54, v55, v56, v57, v60;
    uint8_t v5, v58;
    bool v14;
    uint128_t v22, v26, v40, v44;

    v1 = (void *)a1 + 20;
    if (a1->f0x8_32 == 0x8451f94f) {
        return v1;
    }
    if (a3 == NULL) {
        v2 = a1->f0x24_32;
        if (a1->f0xc_32 == 1) {
            v3 = v2;
            goto L_b46;
        }
        v4 = (uint64_t)a2 + ((uint64_t)(v2 >> 5) << 2) + 136;
        v5 = v2 & 0x1f;
        v6 = 0;
        v7 = v2;
        v8 = 0;
    } else {
        v9 = a1->f0x24_32;
        if (__builtin_expect(!!(a1->f0xc_32 == 1), 1)) {
            v3 = v9;
            goto L_b46;
        }
        v10 = v9 & 0x1f;
        v11 = v9 >> 5 << 2;
        v4 = (uint64_t)a2 + v11 + 136;
        v5 = v10;
        v6 = lshr32(*(uint32_u *)(a3 + v11 + 112), (uint8_t)v10) & 1;
        v7 = v9;
        v8 = *(uint32_u *)a3;
    }
    if (__builtin_expect(!!((((*(uint32_u *)v4 >> (v5 & 0x1f)) & 1) | v6) == 0), 1)) {
        return v1;
    }
    v12 = v7;
    v13 = a2->f0x58_32;
    v14 = v13 == 0;
    if (__builtin_expect(!!(v14), 0)) {
        v15 = (void *)a2->f0x60_64;
        v16 = v13 << 4;
    } else {
        v15 = (void *)a2->f0x60_64;
        v17 = v13 - 1;
        v18 = ((uint64_t)v8 << 32) | v7;
        v19 = ((v8 >> 1) ^ v18) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = (v20 >> 33) ^ v20;
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & v17;
            v25 = v15 + (uint64_t)v24 * 400;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                for (;;) {
                    v30 = ctz32(v29);
                    if (__builtin_expect(!!(*(uint64_u *)(v28 + (uint64_t)v30 * 24) == v18), 0)) {
                        v31 = v30 | (v24 << 4);
                        if (v31 == -1) {
                            v16 = v13 << 4;
                            goto L_b18;
                        }
                        v32 = v13 << 4;
                        if (v31 == v32) {
                            v16 = v31;
                            goto L_b18;
                        }
                        v16 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) goto L_b18;
                            v33 = v16 + 1;
                            if (v32 == v33) {
                                v16 = v32;
                                goto L_b18;
                            }
                            v16 = v33;
                        }
                    }
                    v34 = (v29 - 1) & v29;
                    if (v34 == 0) break;
                    v29 = v34;
                }
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
        v16 = v13 << 4;
    }
L_b18:
    if (v14) {
        v35 = v13 << 4;
    } else {
        v36 = v12 * 0xff51afd7ed558ccd;
        v37 = v13 - 1;
        v38 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v37;
            v43 = v15 + (uint64_t)v42 * 400;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v45 != 0), 0)) {
                v46 = v43 + 16;
                v47 = (uint16_t)v45;
                for (;;) {
                    v48 = ctz32(v47);
                    if (*(uint64_u *)(v46 + (uint64_t)v48 * 24) == v12) {
                        v49 = v48 | (v42 << 4);
                        if (v49 == -1) {
                            v35 = v13 << 4;
                            goto L_b35;
                        }
                        v50 = v13 << 4;
                        if (v49 == v50) {
                            v35 = v50;
                            goto L_b35;
                        }
                        v51 = v49;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf)))) {
                                v35 = v51;
                                goto L_b35;
                            }
                            v52 = v51 + 1;
                            v51 = v52;
                        } while (v50 != v51);
                        v35 = v50;
                        goto L_b35;
                    }
                    v53 = (v47 - 1) & v47;
                    if (v53 == 0) break;
                    v47 = v53;
                }
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
            v41 = v42 + 1;
        }
        v35 = v13 << 4;
    }
L_b35:
    v54 = (uint64_t)(v13 & 0xfffffff) * 400;
    v55 = (uint64_t)(v16 >> 4) * 400;
    v56 = v54 + 16;
    v57 = (v16 & 0xf) * 24 + v55;
    v58 = 1;
    v59 = v15 + v57;
    if (__builtin_expect(!!(v57 != v54 && ((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v59 + 28)) & 0xf) == 0), 0)) {
        v58 = *(uint8_t *)(v59 + 32);
    }
    v60 = (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf) * 24;
    if (v60 + 16 != v56) {
        v61 = v15 + v60;
        if (((uint8_t)(a1->f0x18_32 ^ *(uint32_u *)(v61 + 28)) & 0xf) != 0) {
            v62 = NULL;
        } else if ((*(uint8_t *)(v61 + 32) & 1) != 0) {
            v62 = NULL;
        } else {
            v62 = v61 + 24;
        }
    } else {
        v62 = NULL;
    }
    if ((v58 & 1) == 0) {
        return v59 + 24;
    }
    if (v62 != NULL) {
        return v62;
    }
    return v1;
L_b46:
    if (v3 >= a2->f0x6c_32) {
        return v1;
    }
    v63 = (void *)(a2->f0x70_64 + (uint64_t)v3 * 12);
    if ((*(uint8_t *)(v63 + 8) & 1) != 0) {
        return v1;
    }
    return v63;
}
