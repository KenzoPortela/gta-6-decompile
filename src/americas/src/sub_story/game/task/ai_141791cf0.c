#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141791cf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/task/ai_141791ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141791cf0(struct s_141791cf0_0 *a1, struct s_141791cf0_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28;
    uint64_t v3;
    void *v4, *v8, *v12, *v25;
    uint8_t v6;
    uint128_t v9, v11;
    uint128_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b16;
        }
        local_48 = *(uint128_u *)a3;
        v3 = sub_144dd1900(&local_48, 16, 0);
        v4 = (void *)a1->f0x8_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = ((uint32_t)v3 >> 7) & v5;
        for (;;) {
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = *(uint128_u *)a3;
                v12 = v8 + 16;
                v13 = (uint16_t)v10;
                for (;;) {
                    v14 = ctz32(v13);
                    if (v11 == *(uint128_u *)(v12 + (uint64_t)v14 * 24)) {
                        v15 = v1 << 4;
                        v16 = v14 | (v7 << 4);
                        if (v16 != v15) {
                            v17 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v18 = v17;
                                    goto L_b20;
                                }
                                v19 = v17 + 1;
                                v17 = v19;
                            } while (v15 != v17);
                            v18 = v15;
                        } else {
                            v18 = v15;
                        }
                    L_b20:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    }
                    v20 = (v13 - 1) & v13;
                    if (v20 == 0) break;
                    v13 = v20;
                }
            }
            v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            if (v21 != 0) break;
            v7 = (v7 + 1) & v5;
        }
        v22 = a1->f0x4_32;
        if (v22 == v1 * 1392 / 100) {
            v2 = v22;
            goto continue_b16;
        }
        v23 = ctz32(v21);
        *(uint8_t *)(v8 + v23) = v6;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v24 = (v7 << 4) | v23;
        v25 = (void *)a1->f0x8_64;
        v26 = a1->f0x0_32 << 4;
        if (v24 == v26) {
            v27 = v24;
        } else {
            v27 = v24;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_b16:
        sub_141791ec0(a1, v2 << 1);
    }
    return;
}
