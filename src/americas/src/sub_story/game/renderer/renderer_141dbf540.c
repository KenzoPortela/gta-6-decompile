#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403d8af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141dbf540(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v21, v31;
    uint32_t v4, v5, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint8_t v6;
    void *v9, *v12, *v15;
    uint128_t v13;

    if (a3 != 0) {
        return;
    }
    sub_140004b40(&g_148fc7288);
    v1 = sub_144f97130(1);
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = *(uint32_u *)&g_148fc72a8;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_148fc72b0;
            v10 = v7 - 1;
            v11 = v5 & v10;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (v17 << 4)) == a1) {
                            v18 = v7 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                sub_144d9dab0(&g_148fc7288); return;
                            }
                            v20 = v18 - 1;
                            v21 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)((uint32_t)v21 >> 4) * 272 + ((uint32_t)v21 & 0xf)))) {
                                    sub_144d9dab0(&g_148fc7288); return;
                                }
                                if (v20 != (uint32_t)v21) {
                                    v21 = (uint32_t)(v21 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(&g_148fc7288); return;
                        }
                        v22 = (v16 - 1) & v16;
                        if (v22 == 0) break;
                        v16 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v24 = *(uint32_u *)&g_148fc72ac;
            if (v24 != v7 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v7 << 4;
                v27 = (v11 << 4) | v25;
                *(uint8_t *)(v12 + v25) = v6;
                *(uint32_u *)&g_148fc72ac = v24 + 1;
                if (__builtin_expect(!!(v27 == v26), 1)) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b12;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b12:
                v31 = ((v28 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v28 >> 4) * 272);
                *(uint64_u *)(v31 + 16) = a1;
                *(uint64_u *)(v31 + 24) = v1;
                break;
            }
            v8 = v24;
        }
        sub_141dbf770(v8 << 1);
    }
    sub_144d9dab0(&g_148fc7288); return;
}

void sub_141dbf770(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19;
    uint32_t v2, v3, v7, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v14, v15, v16, v18;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_148fc72b0;
    v2 = *(uint32_u *)&g_148fc72a8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148fc72b0 = v5;
    *(uint32_u *)&g_148fc72a8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + (v11 << 4);
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 272);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 272);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v19 + (v25 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 272;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
