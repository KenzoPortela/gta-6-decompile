#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d9230.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_1406d9230(struct s_1406d9230_0 *a1, struct s_1406d9230_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    void *v3, *v7, *v21;
    uint8_t v5;
    uint128_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v3 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)a3;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (v2 >> 7) & v4;
    for (;;) {
        v7 = v3 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != v2) goto continue_1406d92a2;
                v12 = v1 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v3;
                return;
            continue_1406d92a2:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_1406d92b6;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v19 = ctz32(v18);
        *(uint8_t *)(v7 + v19) = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v20 = (v6 << 4) | v19;
        v21 = (void *)a1->f0x8_64;
        v22 = a1->f0x0_32 << 4;
        if (v20 == v22) {
            v23 = v20;
        } else {
            v23 = v20;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        a2->f0x0_64 = (uint64_t)v21;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_1406d92b6:
        v6 = (v6 + 1) & v4;
    }
    return;
}
