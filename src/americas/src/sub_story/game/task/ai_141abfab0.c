#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abfab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/text/text_145829440.h"

void sub_141abfab0(struct s_141abfab0_0 *a1, struct s_141abfab0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31;
    float v2, v15;
    void *v7, *v10, *v28;
    uint8_t v8;
    uint128_t v11;
    bool v16;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(float_u *)a3;
            v3 = v1 - 1;
            v4 = ((as_u32(v2) >> 16) ^ as_u32(v2)) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        v15 = *(float_u *)(v10 + ((uint64_t)v14 << 3) + 16);
                        v16 = f32_unordered(v15, v2);
                        if (f32_lessgreater(v15, v2) || v16) goto continue_141abfbbf;
                        v17 = v1 << 4;
                        v18 = v14 | (v9 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b11;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b11:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_141abfbbf:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b14;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v10 + v26) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v9 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            break;
        }
        v25 = 0;
    continue_b14:
        sub_145829440(a1, v25 << 1);
    }
    return;
}
