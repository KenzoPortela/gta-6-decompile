#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"

void *sub_144fb4770(struct s_144fb4770_0 *a1, struct s_144fb4770_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28, v30, v31,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v52;
    bool v3;
    void *v4, *v13, *v16, *v32, *v35, *v48, *v50;
    uint64_t v5, v6, v7, v25, v27, v44, v46, v47, v49, v51, v53;
    uint128_t v10, v14, v29, v33;
    uint8_t v45;

    if (a2->f0x8_32 == 0x8451f94f) {
        return NULL;
    }
    if (__builtin_expect(!!(a2->f0xc_32 != 1), 1)) {
        v1 = a2->f0x24_32;
        v2 = a1->f0x0_32;
        v3 = v2 == 0;
        if (v3) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)a3 << 32) | v1;
            v6 = ((a3 >> 1) ^ v5) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v2 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v4 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) == v5) {
                            v19 = v18 | (v12 << 4);
                            if (v19 == -1) goto break_b12;
                            v20 = v2 << 4;
                            if (v19 == v20) {
                                v21 = v19;
                            } else {
                                v21 = v19;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
                                    v22 = v21 + 1;
                                    if (v20 == v22) {
                                        v21 = v20;
                                        break;
                                    }
                                    v21 = v22;
                                }
                            }
                            if (!v3) goto L_b19;
                            v23 = v2 << 4;
                            goto L_b29;
                        }
                        v24 = (v17 - 1) & v17;
                        if (v24 == 0) break;
                        v17 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b12:
        v21 = v2 << 4;
        if (v2 == 0) {
            v23 = v2 << 4;
            goto L_b29;
        }
    L_b19:
        v25 = (uint64_t)v1 * 0xff51afd7ed558ccd;
        v26 = v2 - 1;
        v27 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
        v28 = (v27 >> 33) ^ v27;
        v29 = (uint8_t)v28 & 0x7f;
        v30 = v28 >> 7;
        for (;;) {
            v31 = v30 & v26;
            v32 = v4 + (uint64_t)v31 * 400;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = v32 + 16;
                v36 = (uint16_t)v34;
                for (;;) {
                    v37 = ctz32(v36);
                    if (__builtin_expect(!!(*(uint64_u *)(v35 + (uint64_t)v37 * 24) == v1), 0)) {
                        v38 = v37 | (v31 << 4);
                        if (__builtin_expect(!!(v38 == -1), 1)) {
                            v23 = v2 << 4;
                            goto L_b29;
                        }
                        v39 = v2 << 4;
                        if (v38 == v39) {
                            v23 = v39;
                            goto L_b29;
                        }
                        v40 = v38;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) {
                                v23 = v40;
                                goto L_b29;
                            }
                            v41 = v40 + 1;
                            v40 = v41;
                        } while (v39 != v40);
                        v23 = v39;
                        goto L_b29;
                    }
                    v42 = (v36 - 1) & v36;
                    if (v42 == 0) break;
                    v36 = v42;
                }
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
        v23 = v2 << 4;
    L_b29:
        v43 = v21 & 0xf;
        v44 = (uint64_t)(v2 & 0xfffffff) * 400;
        v45 = 1;
        v46 = v43 * 24 + (uint64_t)(v21 >> 4) * 400;
        v47 = v44 + 16;
        v48 = v4 + v46;
        if (v46 != v44 && ((uint8_t)(a2->f0x18_32 ^ *(uint32_u *)(v48 + 28)) & 0xf) == 0) {
            v45 = *(uint8_t *)(v48 + 32);
        }
        v49 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
        if (v49 + 16 != v47) {
            v50 = v4 + v49;
            if (((uint8_t)(a2->f0x18_32 ^ *(uint32_u *)(v50 + 28)) & 0xf) == 0 && (*(uint8_t *)(v50 + 32) & 1) == 0) {
                v51 = (uint64_t)v50 + 24;
                return (void *)((v45 & 1) != 0 ? v51 : (uint64_t)v48 + 24);
            }
        }
        v51 = 0;
        return (void *)((v45 & 1) != 0 ? v51 : (uint64_t)v48 + 24);
    }
    v52 = a2->f0x24_32;
    if (v52 < a1->f0x14_32) {
        v53 = a1->f0x18_64 + (uint64_t)v52 * 12;
        return (void *)((*(uint8_t *)(v53 + 8) & 1) == 0 ? v53 : 0);
    }
    return NULL;
}
