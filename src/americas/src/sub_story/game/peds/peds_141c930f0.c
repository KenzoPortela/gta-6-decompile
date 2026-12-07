#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c930f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141c930f0(struct s_141c930f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_141c931b0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v1 = (v2 & 0xf) << 4;
        v3 = v1 + ((uint64_t)(v2 >> 4) * 272 + a1->f0x0_64);
        *(uint32_u *)(v3 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v3 + 24) = *(uint64_u *)a3;
    }
    return v1;
}

void sub_141c93140(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149fd64e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149fd64e0);
        if (*(uint32_u *)&g_149fd64e0 == -1) {
            *(uint128_u *)&g_149fd64d0 = 0;
            atexit(sub_14312c260);
            sub_1455db934(&g_149fd64e0); return;
        }
    }
    return;
}

int32_t sub_141c931b0(struct s_141c931b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149fd64d0;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149fd64d8;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (v16 << 4)) == v3) {
                            v17 = v1 << 4;
                            v18 = v16 | (v10 << 4);
                            if (__builtin_expect(!!(v18 != v17), 0)) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b23;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b23:
                            a1->f0x8_32 = v17;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return v20;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149fd64d4;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                *(uint32_u *)&g_149fd64d4 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v20 = v26;
                } else {
                    v28 = v27;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))), 0)) {
                            v20 = v28;
                            goto L_b10;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v26 != v28);
                    v20 = v26;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v20;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_141c93390(v2 << 1);
    }
    return v20;
}

void sub_141c93390(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v8, v11, v18;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149fd64d8;
    v2 = *(uint32_u *)&g_149fd64d0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149fd64d8 = v5;
    *(uint32_u *)&g_149fd64d0 = v3;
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
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + (v11 << 4);
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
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
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
