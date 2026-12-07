#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/task/ai_140f17d30.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"

void sub_14030ab70(struct class_1465be110 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v15, v16, v22;
    void *v2, *v10, *v13, *v21;
    uint64_t v6, v7, v8, v9, v17, v18, v19, v20;
    bool v23;

    v1 = a1->f0x68_32;
    v2 = (void *)a1->f0x70_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1, v7);
            }
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) {
                            v11 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v7 = (uint8_t)(v11 << 4);
            v9 = (uint64_t)(v11 >> 4) * 272 + v7 + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140fda900((void *)a1 + 104);
    v12 = a1->f0x78_32;
    v13 = (void *)a1->f0x80_64;
    v14 = v12 << 4;
    if (v14 != 0) {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    } else {
        v15 = 0;
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 272;
    v18 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v18 == v17) {
        sub_140f17fb0((void *)a1 + 120); return;
    }
    v19 = v17 + 16;
    v20 = v18 + 16;
    for (;;) {
        v21 = *(ptr_u *)(v13 + v20 + 8);
        if (v21 != NULL) {
            VCALL(v21, 0)(v21, 1);
        }
        if (v15 != v14) {
            v22 = v15 + 1;
            for (;;) {
                v23 = v22 == v14;
                if (v22 >= v14) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto L_b29;
                v22 = v22 + 1;
            }
            v22 = v14;
        } else {
            v22 = v14;
        }
    L_b29:
        v20 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
        if (v20 == v19) break;
        v15 = v22;
    }
    sub_140f17fb0((void *)a1 + 120); return;
}
