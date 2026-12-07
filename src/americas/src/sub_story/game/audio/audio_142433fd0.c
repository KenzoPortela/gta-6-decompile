#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142433fd0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70110.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"

struct s_142433fd0_0 *sub_142433fd0(struct s_142433fd0_0 *a1, struct s_142433fd0_1 *a2)
{
    uint32_t v1, v21, v22, v31;
    uint64_t v2, v3, v23, v24, v25, v26, v27, v28, v29, v30, v32;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 0x4a10;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 16;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141f70110(v4 + 48);
            }
            v6 = v4 + 17;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141f70110(v4 + 1232);
            }
            v7 = v4 + 18;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141f70110(v4 + 2416);
            }
            v8 = v4 + 19;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141f70110(v4 + 3600);
            }
            v9 = v4 + 20;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141f70110(v4 + 4784);
            }
            v10 = v4 + 21;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141f70110(v4 + 5968);
            }
            v11 = v4 + 22;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141f70110(v4 + 7152);
            }
            v12 = v4 + 23;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141f70110(v4 + 8336);
            }
            v13 = v4 + 24;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141f70110(v4 + 9520);
            }
            v14 = v4 + 25;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141f70110(v4 + 0x29d0);
            }
            v15 = v4 + 26;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141f70110(v4 + 0x2e70);
            }
            v16 = v4 + 27;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141f70110(v4 + 0x3310);
            }
            v17 = v4 + 28;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141f70110(v4 + 0x37b0);
            }
            v18 = v4 + 29;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141f70110(v4 + 0x3c50);
            }
            v19 = v4 + 30;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141f70110(v4 + 0x40f0);
            }
            v20 = v4 + 31;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_141f70110(v4 + 0x4590);
            }
            v3 = v3 + 0x4a10;
        } while (v2 != v3);
    }
    a1->f0x0_64 = 2;
    v21 = a2->f0x0_32;
    v22 = a2->f0x4_32;
    if ((((v21 & 0xfffffff) == 2) & (v22 != 0)) != 1) {
        a1->f0x0_32 = v21;
        a1->f0x4_32 = v22;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 0x4a20) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 0x4a28) = 0x8080808080808080;
    } else {
        if (v22 < 14) {
            v23 = 0x9420;
        } else {
            v24 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v30 = (v29 >> 32) | v29;
            if (v30 < 47) {
                v23 = 0x9420;
            } else {
                v31 = (uint32_t)((v30 + 1) >> 4);
                a1->f0x0_32 = v31;
                v23 = (uint64_t)v31 * 0x4a10;
            }
        }
        v32 = 0;
        do {
            *(uint64_u *)((void *)a1 + v32 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v32 + 24) = 0x8080808080808080;
            v32 = v32 + 0x4a10;
        } while (v23 != v32);
        sub_14242bc60(a1, a2);
    }
    return a1;
}
