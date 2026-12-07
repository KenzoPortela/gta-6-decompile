#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861d60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_141b50000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145861d60(struct s_145861d60_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27;
    void *v4, *v8, *v24;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_14a9522b0;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a2;
        v4 = *(ptr_u *)&g_14a9522b8;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = (v3 >> 7) & v5;
        for (;;) {
            v8 = v4 + (uint64_t)v7 * 80;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16);
                    if (__builtin_expect(!!(((v13 == v3) & (v13 != -1)) == 1), 1)) {
                        v14 = v1 << 4;
                        v15 = v12 | (v7 << 4);
                        if (__builtin_expect(!!(v15 != v14), 0)) {
                            v16 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) {
                                    v17 = v16;
                                    goto L_b20;
                                }
                                v18 = v16 + 1;
                                v16 = v18;
                            } while (v14 != v16);
                            v17 = v14;
                        } else {
                            v17 = v14;
                        }
                    L_b20:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v4;
                        return;
                    }
                    v19 = (v11 - 1) & v11;
                    if (v19 == 0) break;
                    v11 = v19;
                }
            }
            v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            if (v20 != 0) break;
            v7 = (v7 + 1) & v5;
        }
        v21 = *(uint32_u *)&g_14a9522b4;
        if (v21 == v1 * 1392 / 100) {
            v2 = v21;
            goto continue_b2;
        }
        v22 = ctz32(v20);
        *(uint8_t *)(v8 + v22) = v6;
        *(uint32_u *)&g_14a9522b4 = *(uint32_u *)&g_14a9522b4 + 1;
        v23 = (v7 << 4) | v22;
        v25 = *(uint32_u *)&g_14a9522b0 << 4;
        v24 = *(ptr_u *)&g_14a9522b8;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a1->f0x0_64 = (uint64_t)v24;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145861f00(v2 << 1);
    }
    return;
}

void sub_145861f00(uint32_t a1)
{
    void *v1, *v8, *v10, *v13, *v18;
    uint32_t v2, v3, v12, v14, v15, v20;
    uint64_t v4, v5, v6, v7, v9, v11, v16, v17, v21;
    uint128_t v19;

    v1 = *(ptr_u *)&g_14a9522b8;
    v2 = *(uint32_u *)&g_14a9522b0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a9522b8 = v5;
    *(uint32_u *)&g_14a9522b0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 80;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (uint64_t)v8 + (v9 << 2) + 16;
            v12 = *(uint32_u *)v11;
            v14 = *(uint32_u *)&g_14a9522b0 - 1;
            v13 = *(ptr_u *)&g_14a9522b8;
            v15 = (v12 >> 7) & v14;
            v16 = v15 * 80;
            v17 = v15;
            for (;;) {
                v18 = v13 + v16;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v14;
                v16 = v17 * 80;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v12 & 0x7f;
            *(uint32_u *)(v18 + (v21 << 2) + 16) = *(uint32_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 80;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
