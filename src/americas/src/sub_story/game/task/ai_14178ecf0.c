#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178ecf0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"

void *sub_14178ecf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint128_t v7, v8, v12, v18;
    void *v11, *v17;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v2;
        v11 = a2 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 16) == (uint32_t)v1) {
                    if ((v15 | (v10 << 4)) == -1) {
                        return NULL;
                    }
                    for (;;) {
                        v16 = v6 & v2;
                        v17 = a2 + (uint64_t)v16 * 400;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v8));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            for (;;) {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(v17 + (uint64_t)v21 * 24 + 16) == (uint32_t)v1) {
                                    v22 = v21 | (v16 << 4);
                                    if (v22 == -1) {
                                        v23 = a1 << 4;
                                        v24 = v23;
                                        return a2 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 24;
                                    }
                                    v25 = a1 << 4;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        return a2 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 24;
                                    }
                                    v24 = v22;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                                            return a2 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 24;
                                        }
                                        v26 = v24 + 1;
                                        v24 = v26;
                                    } while (v25 != v24);
                                    v23 = v25;
                                    v24 = v23;
                                    return a2 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 24;
                                }
                                v27 = (v20 - 1) & v20;
                                if (v27 == 0) break;
                                v20 = v27;
                            }
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                            v23 = a1 << 4;
                            v24 = v23;
                            return a2 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 24;
                        }
                        v6 = v16 + 1;
                    }
                }
                v28 = (v14 - 1) & v14;
                if (v28 == 0) break;
                v14 = v28;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return NULL;
        }
        v9 = v10 + 1;
    }
}
