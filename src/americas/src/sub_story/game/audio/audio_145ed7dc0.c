#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ed7dc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_145ed7dc0(struct s_145ed7dc0_0 *a1, struct s_145ed7dc0_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint8_t v8;
    uint128_t v12;
    uint64_t v31, v32;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 464;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + ((uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16)) == v3) {
                    v17 = v2 << 4;
                    v18 = v16 | (v10 << 4);
                    if (v18 != v17) {
                        v19 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 464 + (v19 & 0xf)))) {
                                v20 = v19;
                                goto L_b20;
                            }
                            v21 = v19 + 1;
                            v19 = v21;
                        } while (v17 != v19);
                        v20 = v17;
                    } else {
                        v20 = v17;
                    }
                L_b20:
                    a2->f0x8_32 = v17;
                    a2->f0xc_32 = v20;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v22 = (v15 - 1) & v15;
                if (v22 == 0) break;
                v15 = v22;
            }
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_145ed7f7f;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(v11 + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 464 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b9;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        v31 = v28 & 0xf;
        v32 = (uint64_t)(v28 >> 4) * 464 + (uint64_t)v1 + (v31 * 9 + v31 * 18 + v31);
        *(uint32_u *)(v32 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v32 + 20) = 0;
        *(uint16_u *)(v32 + 28) = 0;
        *(uint32_u *)(v32 + 32) = 0x7f7fffff;
        *(uint8_t *)(v32 + 36) = 0;
        *(uint32_u *)(v32 + 40) = 0;
        break;
    continue_145ed7f7f:
        v9 = v10 + 1;
    }
    return;
}
