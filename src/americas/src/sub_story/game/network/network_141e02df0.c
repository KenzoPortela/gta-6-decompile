#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e02df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/audio/audio_14194c780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e02df0(struct class_146521850 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165b80;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165b88;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 912;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 56) != v3) goto continue_141e02e96;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (__builtin_expect(!!(v18 == v17), 1)) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 912 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b18;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b18:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->vt = (void *)v8;
                        return;
                    continue_141e02e96:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149165b84;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                *(uint32_u *)&g_149165b84 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b13;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b13:
                a1->vt = (void *)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_141e02fd0(v2 << 1);
    }
    return;
}

void sub_141e02fd0(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19, *v26, *v27, *v28;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v18, v25, v29, v30;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149165b88;
    v2 = *(uint32_u *)&g_149165b80;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 912;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149165b88 = v5;
    *(uint32_u *)&g_149165b80 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 912;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b14;
            v13 = v10 + v11 * 56;
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 912);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 912);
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
            v26 = v19 + v25 * 56;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v13;
            v27 = v26 + 24;
            *(uint64_u *)v27 = 4;
            v28 = v13 + 8;
            v29 = *(uint64_u *)v28;
            if ((uint32_t)(v29 >> 32) == 0) {
                v30 = v29;
            } else if ((uint32_t)v29 > 4) {
                v30 = v29;
            } else {
                if ((uint32_t)(v29 >> 32) > 4) {
                    *(uint32_u *)v27 = (uint32_t)(v29 >> 32);
                }
                memcpy(v26 + 32, v13 + 16, (uint64_t)(uint32_t)(v29 >> 32) << 3);
                v30 = *(uint64_u *)v28;
            }
            *(uint64_u *)v27 = v30;
            *(uint64_u *)(v26 + 64) = *(uint64_u *)(v13 + 48);
            *(uint8_t *)v12 = 128;
            *(uint64_u *)v28 = 4;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 912;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
