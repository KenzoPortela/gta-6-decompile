#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404ab6d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1404ab6d0(struct s_1404ab6d0_0 *a1, struct s_1404ab6d0_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v9;
    uint128_t v12, v28;
    uint64_t v24;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
        for (;;) {
            v10 = v8 & v4;
            v11 = v1 + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16);
                    if (((v16 != v3) | (((uint8_t)v16 & 1) == 0)) == 0) {
                        v18 = v15 | (v10 << 4);
                        v17 = v2 << 4;
                        if (v18 != v17) {
                            v19 = v18;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))), 1)) {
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
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    }
                    v22 = (v14 - 1) & v14;
                    if (v22 == 0) break;
                    v14 = v22;
                }
            }
            v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v23 != 0) break;
            v8 = v10 + 1;
        }
        v24 = v10;
        v25 = v23;
        v26 = v10;
    } else {
        for (;;) {
            v27 = v8 & v4;
            v28 = *(uint128_t *)(v1 + (uint64_t)v27 * 80);
            v8 = v27 + 1;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            if (__builtin_expect(!!(v29 != 0), 1)) {
                v24 = v27;
                v25 = v29;
                v26 = v27;
                break;
            }
        }
    }
    v30 = a1->f0x4_32;
    if (__builtin_expect(!!(v30 == v2 * 1392 / 100), 0)) {
        __trap("bp");
    }
    v31 = ctz32(v25);
    v32 = v2 << 4;
    v33 = (v26 << 4) | v31;
    *(uint8_t *)(v1 + v24 * 80 + v31) = v9;
    a1->f0x4_32 = v30 + 1;
    if (__builtin_expect(!!(v33 == v32), 1)) {
        v34 = v32;
    } else {
        v35 = v33;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v35 >> 4) * 80 + (v35 & 0xf)))) {
                v34 = v35;
                goto L_b13;
            }
            v36 = v35 + 1;
            v35 = v36;
        } while (v32 != v35);
        v34 = v32;
    }
L_b13:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v32;
    a2->f0xc_32 = v34;
    a2->f0x10_8 = 1;
    return;
}
