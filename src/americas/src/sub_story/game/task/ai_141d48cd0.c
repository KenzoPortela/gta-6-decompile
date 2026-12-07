#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d48cd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05e10.h"

struct s_141d48cd0_0 *sub_141d48cd0(struct s_141d48cd0_0 *a1, struct s_141d48e00_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_141d48e00(a1, a2);
    return a1;
}

void sub_141d48e00(struct s_141d48e00_0 *a1, struct s_141d48e00_1 *a2)
{
    uint32_t v1, v2, v4, v8, v12, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v3, v6, v7, v10, v11, v18, v25;
    void *v5, *v9, *v13, *v19;
    uint128_t v20, v22;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b05e10(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
            v7 = 0;
            do {
                *(uint64_u *)(v5 + v7) = 0x8080808080808080;
                *(uint64_u *)(v5 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 144;
            } while (v6 != v7);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a2->f0x8_64;
        do {
            v10 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v10))) goto continue_b12;
                v11 = (uint64_t)v9 + (v10 << 3) + 16;
                v12 = *(uint32_u *)v11;
                v13 = (void *)a1->f0x8_64;
                v14 = a1->f0x0_32 - 1;
                v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (v17 >> 7) & v14;
                v19 = v13 + v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) {
                    for (;;) {
                        v18 = ((uint32_t)v18 + 1) & v14;
                        v19 = v13 + v18 * 144;
                        v22 = *(uint128_t *)v19;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v23 != 0) {
                            v24 = v23;
                            break;
                        }
                    }
                } else {
                    v24 = v21;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
                *(uint64_u *)(v19 + (v25 << 3) + 16) = *(uint64_u *)v11;
                v2 = v2 - 1;
            continue_b12:
                v10 = v10 + 1;
            } while (v10 != 16);
            v9 = v9 + 144;
        } while (v2 != 0);
        v8 = a2->f0x4_32;
    }
    a1->f0x4_32 = v8;
    return;
}
