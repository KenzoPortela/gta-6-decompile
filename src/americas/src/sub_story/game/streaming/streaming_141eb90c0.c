#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb90c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_141081290.h"
#include "americas/src/sub_story/game/streaming/streaming_143c879f0.h"

void sub_141eb90c0(struct s_141eb90c0_0 *a1)
{
    void *v1, *v2, *v7, *v11;
    uint64_t v3, v4, v19, v30;
    uint32_t v5, v6, v8, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    uint8_t v9;
    uint128_t v12;

    *(uint128_u *)&g_1492dd8c0 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 3;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_143c879f0(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    for (;;) {
        v5 = *(uint32_u *)&g_1492dd8c0;
        if (v5 != 0) {
            v6 = *(uint32_u *)v2;
            v7 = *(ptr_u *)&g_1492dd8c8;
            v8 = v5 - 1;
            v9 = (uint8_t)v6 & 0x7f;
            v10 = (v6 >> 7) & v8;
            for (;;) {
                v11 = v7 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v6) goto continue_141eb916f;
                        v16 = v5 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) goto break_b26;
                        v18 = v16 - 1;
                        v19 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v19 >> 4) * 144 + ((uint32_t)v19 & 0xf)))) goto break_b26;
                            if (v18 == (uint32_t)v19) goto break_b26;
                            v19 = (uint32_t)(v19 + 1);
                        }
                    continue_141eb916f:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                v21 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v21 == 0) goto continue_141eb9183;
                v22 = *(uint32_u *)&g_1492dd8c4;
                if (v22 == v5 * 1392 / 100) {
                    v23 = v22;
                    goto L_b18;
                }
                v24 = ctz32(v21);
                v25 = v5 << 4;
                v26 = (v10 << 4) | v24;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_1492dd8c4 = v22 + 1;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b25;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b25:
                v30 = (uint64_t)v7 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3);
                *(uint32_u *)(v30 + 16) = *(uint32_u *)v2;
                *(uint32_u *)(v30 + 20) = *(uint32_u *)(v2 + 4);
                break;
            continue_141eb9183:
                v10 = (v10 + 1) & v8;
            }
        break_b26:
            v2 = v2 + 8;
            if (v2 != v1) continue;
            break;
        }
        v23 = 0;
    L_b18:
        sub_143c879f0(v23 << 1);
    }
    return;
}
