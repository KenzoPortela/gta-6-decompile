#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0b80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1432b0b80(struct s_1432b0b80_0 *a1, struct s_1432b0b80_1 *a2, void *a3)
{
    uint32_t v1, v4, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27;
    uint64_t v2, v5, v6;
    void *v3, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 - 1;
    v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (v7 >> 7) & v4;
    for (;;) {
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_1432b0c34;
                v15 = v1 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b16;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b16:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v3;
                return;
            continue_1432b0c34:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1432b0c49;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(v10 + v22) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v23 = (v9 << 4) | v22;
        v24 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a2->f0x0_64 = (uint64_t)v24;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_1432b0c49:
        v9 = (v9 + 1) & v4;
    }
    return;
}
