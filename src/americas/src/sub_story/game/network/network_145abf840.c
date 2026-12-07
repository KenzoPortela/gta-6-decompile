#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/task/ai_143166ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145abf840(struct s_145abf840_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145abf890(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint64_u *)(v2 + 24) = 0x1ffff;
    }
    return;
}

void sub_145abf890(struct s_145abf890_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v3;
    void *v4, *v8, *v11;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_1492d7c70;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = *(ptr_u *)&g_1492d7c78;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v11 + (v13 << 4)) != v3) goto continue_145abf978;
                        v15 = v13 | (v7 << 4);
                        v14 = v1 << 4;
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b10;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b10:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_145abf978:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_1492d7c74;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = v1 << 4;
                *(uint8_t *)(v8 + v22) = v6;
                v24 = (v7 << 4) | v22;
                *(uint32_u *)&g_1492d7c74 = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b21;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v21;
        }
        sub_145abfa50(v2 << 1);
    }
    return;
}

void sub_145abfa50(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v17, *v21;
    uint32_t v2, v3, v7, v14, v15, v16, v19, v20;
    uint64_t v4, v5, v6, v8, v11;
    uint128_t v18;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492d7c78 = v5;
    *(uint32_u *)&g_1492d7c70 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = v10 + (v11 << 4);
            v14 = *(uint64_u *)v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & v7;
                v17 = (void *)(v5 + (uint64_t)v16 * 272);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + (v20 << 4);
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v13;
            *(uint32_u *)(v21 + 24) = *(uint32_u *)(v13 + 8);
            *(uint32_u *)(v21 + 28) = *(uint32_u *)(v13 + 12);
            *(uint8_t *)v12 = 128;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 272;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
