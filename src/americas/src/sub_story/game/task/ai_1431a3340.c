#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431a3340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_141dab4b0.h"

void *sub_1431a3340(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v17, v18;
    void *v2, *v12, *v16;
    uint64_t v6, v7, v8, v9, v13, v14, v15;
    struct s_1431a3340_32 *v10;
    uint16_t v11;
    bool v19;

    v1 = *(uint32_u *)&g_1480086b0;
    v2 = *(ptr_u *)&g_1480086b8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 4368;
    v7 = (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf) * 272;
    if (v7 == v6) {
        return *(ptr_u *)&g_1480086c8;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = *(ptr_u *)(v2 + v9 + 8);
        if (v10 != NULL) {
            v11 = v10->f0x10_16;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = v11;
                v14 = (uint64_t)v12;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + v15 * 40);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= a1 ? v15 : ~v15 + v13;
                    v14 = v17 < a1 ? (uint64_t)v16 + 40 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 != (uint64_t)v12 + (uint64_t)v11 * 40 && *(uint32_u *)v14 == a1) {
                    return (void *)(v14 + 8);
                }
            }
        }
        if (v4 == v3) {
            v18 = v3;
            goto continue_b22;
        }
        v18 = v4 + 1;
        for (;;) {
            v19 = v18 == v3;
            if (v18 >= v3) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 4368 + (v18 & 0xf)))) goto continue_b22;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b22:
        v9 = (uint64_t)(v18 >> 4) * 4368 + (v18 & 0xf) * 272 + 16;
        v4 = v18;
    } while (v9 != v8);
    return *(ptr_u *)&g_1480086c8;
}
