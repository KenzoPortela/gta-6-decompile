#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88400.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/scene/scene_145482c60.h"

void sub_140b88400(void)
{
    sub_145482c60(*(uint64_u *)&g_1498f14c0);
    sub_140b88420(*(uint64_u *)&g_1498f14c0); return;
}

void sub_140b88420(struct s_140b88420_0 *a1)
{
    uint32_t v1, v23, v24;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22;
    struct s_140b88420_32 *v21;
    uint8_t local_48[17];

    if (__builtin_expect(!!(a1->f0x12e0_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a1->f0x14_32 == v1 * 1392 / 100), 0)) {
        if (v1 != 0) {
            v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
            v3 = 0;
            do {
                v4 = (void *)a1 + v3;
                v5 = v4 + 32;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v4 + 33;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v4 + 34;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v4 + 35;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v4 + 36;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v4 + 37;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v4 + 38;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v4 + 39;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v4 + 40;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v4 + 41;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v4 + 42;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v4 + 43;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v4 + 44;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v4 + 45;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v4 + 46;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v4 + 47;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v3 = v3 + 144;
            } while (v2 != v3);
        }
        a1->f0x14_32 = 0;
    }
    v21 = (struct s_140b88420_32 *)a1->f0x1240_64;
    if (v21 == NULL) {
        a1->f0x12e0_8 = 0;
        return;
    }
    v22 = (void *)a1 + 4680;
    if (v21 == v22) {
        a1->f0x12e0_8 = 0;
        return;
    }
    do {
        if (v21->f0x8_64 != 0) {
            sub_140b88650((void *)a1 + 16, local_48, (void *)v21 + 8);
            if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
                v23 = *(uint32_u *)&local_48[12];
                *(uint64_u *)((uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v23 & 0xf) << 3) + 16) = v21->f0x8_64;
            }
            if (a1->f0x14_32 == a1->f0x10_32 * 1392 / 100) {
                a1->f0x12e0_8 = 0;
                return;
            }
        }
        if (__builtin_expect(!!(v21->f0x10_64 != 0), 0)) {
            sub_140b88650((void *)a1 + 16, local_48, (void *)v21 + 16);
            if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
                v24 = *(uint32_u *)&local_48[12];
                *(uint64_u *)((uint64_t)(v24 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v24 & 0xf) << 3) + 16) = v21->f0x10_64;
            }
            if (a1->f0x14_32 == a1->f0x10_32 * 1392 / 100) {
                a1->f0x12e0_8 = 0;
                return;
            }
        }
        v21 = (struct s_140b88420_32 *)v21->f0x20_64;
        if (v21 == NULL) {
            a1->f0x12e0_8 = 0;
            return;
        }
    } while (v21 != v22);
    a1->f0x12e0_8 = 0;
    return;
}

void sub_140b88650(struct s_140b88650_0 *a1, struct s_140b88650_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140b88748;
                v16 = v2 << 4;
                v17 = v15 | (v10 << 4);
                if (v17 == v16) {
                    v18 = v16;
                } else {
                    v19 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                            v18 = v19;
                            goto L_b9;
                        }
                        v20 = v19 + 1;
                        v19 = v20;
                    } while (v16 != v19);
                    v18 = v16;
                }
            L_b9:
                a2->f0x8_32 = v16;
                a2->f0xc_32 = v18;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_140b88748:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_140b88818;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(v11 + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b18;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_140b88818:
        v9 = v10 + 1;
    }
    return;
}
