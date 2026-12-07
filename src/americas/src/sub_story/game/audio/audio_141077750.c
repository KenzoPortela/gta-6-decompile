#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141077750.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_141077b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1416c37d0.h"

uint64_t sub_141077750(struct s_141077750_0 *a1)
{
    void *v1, *v3, *v9, *v10, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31;
    uint32_t v2, v4, v5, v6, v8, v11, v12;
    uint64_t v7, v13, v14, v15;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    v2 = a1->f0x950_32;
    v3 = (void *)a1->f0x958_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf) * 88;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1424) {
        v8 = v2;
        v9 = v3;
    } else {
        v10 = v3 + (v7 + 16);
        do {
            sub_141077b30(v10 + 8);
            if (v5 == v4) {
                v11 = v4;
                goto continue_b14;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) {
                        v11 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 1424 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b14:
            v12 = a1->f0x950_32;
            v9 = (void *)a1->f0x958_64;
            v13 = (uint64_t)(v11 & 0xf) * 88 + ((uint64_t)(v11 >> 4) * 1424 + (uint64_t)v3);
            v10 = (void *)(v13 + 16);
            v5 = v11;
        } while (v13 != (uint64_t)(v12 & 0xfffffff) * 1424 + (uint64_t)v9);
        v8 = v12;
    }
    if (v8 == 0) {
        a1->f0x954_32 = 0;
        return VCALL(v1, 2)(v1);
    }
    v14 = (uint64_t)v8 * 1424;
    v15 = 0;
    do {
        v16 = v9 + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_1416c37d0(v16 + 24);
        }
        v17 = v16 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_1416c37d0(v16 + 112);
        }
        v18 = v16 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_1416c37d0(v16 + 200);
        }
        v19 = v16 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_1416c37d0(v16 + 288);
        }
        v20 = v16 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_1416c37d0(v16 + 376);
        }
        v21 = v16 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            sub_1416c37d0(v16 + 464);
        }
        v22 = v16 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_1416c37d0(v16 + 552);
        }
        v23 = v16 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_1416c37d0(v16 + 640);
        }
        v24 = v16 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            sub_1416c37d0(v16 + 728);
        }
        v25 = v16 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_1416c37d0(v16 + 816);
        }
        v26 = v16 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_1416c37d0(v16 + 904);
        }
        v27 = v16 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_1416c37d0(v16 + 992);
        }
        v28 = v16 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_1416c37d0(v16 + 1080);
        }
        v29 = v16 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_1416c37d0(v16 + 1168);
        }
        v30 = v16 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_1416c37d0(v16 + 1256);
        }
        v31 = v16 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_1416c37d0(v16 + 1344);
        }
        v15 = v15 + 1424;
    } while (v14 != v15);
    a1->f0x954_32 = 0;
    return VCALL(v1, 2)(v1);
}
