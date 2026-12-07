#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ebe0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140f12920.h"
#include "americas/src/sub_story/game/scene/scene_14133d5d0.h"

uint64_t sub_14550ebe0(struct s_14550ebe0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v9;
    uint64_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint8_t local_178[256];

    *(uint64_u *)local_188 = 4;
    *(uint64_u *)local_178 = 0x8080808080808080;
    *(uint64_u *)&local_178[8] = 0x8080808080808080;
    *(uint64_u *)&local_178[80] = 0x8080808080808080;
    *(uint64_u *)&local_178[88] = 0x8080808080808080;
    *(uint64_u *)&local_178[160] = 0x8080808080808080;
    *(uint64_u *)&local_178[168] = 0x8080808080808080;
    *(uint64_u *)&local_178[240] = 0x8080808080808080;
    *(uint64_u *)&local_178[248] = 0x8080808080808080;
    sub_140f12920(a2, a3, local_188);
    v1 = *(uint32_u *)local_188;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            sub_14133d5d0(a1->f0x10_32, *(uint32_u *)(local_1a8 + v8 + 48));
            if (v3 == v2) {
                v9 = v2;
                goto continue_b34;
            }
            v9 = v3 + 1;
            for (;;) {
                if (v9 >= v2) {
                    if (v9 == v2) {
                        v9 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_178 + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b34:
            v8 = (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2) + 16;
            v3 = v9;
        } while (v8 != v7);
        v10 = *(uint32_u *)local_188;
    } else {
        v10 = v1;
    }
    if ((uint32_t)v10 == 0) {
        return v10;
    }
    v11 = (uint32_t)v10;
    v10 = (v11 << 4) + (v11 << 6);
    v12 = 0;
    do {
        v13 = (uint64_t)local_1a8 + v12;
        v14 = v13 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v13 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v13 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v13 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v13 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v13 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v13 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v13 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v13 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v13 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v13 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v13 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v13 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v13 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v13 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v13 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v12 = v12 + 80;
    } while (v10 != v12);
    return v10;
}
