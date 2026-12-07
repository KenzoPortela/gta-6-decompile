#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da8a00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_141da8a00(struct s_141da8a00_0 *a1, struct s_141da8a00_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26;
    uint8_t v2;
    void *v5, *v8, *v11, *v23;
    uint128_t v9;
    uint64_t v27;

    v1 = *(uint32_u *)a3;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = v1 >> 7;
    v4 = a1->f0x0_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        __trap("bp");
    }
    v5 = (void *)a1->f0x8_64;
    v6 = v4 - 1;
    v7 = v3 & v6;
    for (;;) {
        v8 = v5 + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 12) != v1) goto continue_141da8a8c;
                v14 = v4 << 4;
                v15 = v13 | (v7 << 4);
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v16;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v5;
                return;
            continue_141da8a8c:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_141da8aa1;
        if (a1->f0x4_32 == v4 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v20);
        *(uint8_t *)(v8 + v21) = v2;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v22 = (v7 << 4) | v21;
        v24 = a1->f0x0_32 << 4;
        v23 = (void *)a1->f0x8_64;
        if (v22 != v24) {
            v25 = v22;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) break;
                v26 = v25 + 1;
                if (v24 == v26) {
                    v25 = v24;
                    break;
                }
                v25 = v26;
            }
        } else {
            v25 = v22;
        }
        a2->f0x0_64 = (uint64_t)v23;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        v27 = (uint64_t)(v25 >> 4) * 208 + (uint64_t)v23 + (uint64_t)(v25 & 0xf) * 12;
        *(uint32_u *)(v27 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v27 + 20) = *(uint32_u *)a4;
        *(uint32_u *)(v27 + 24) = 0;
        break;
    continue_141da8aa1:
        v7 = (v7 + 1) & v6;
    }
    return;
}
