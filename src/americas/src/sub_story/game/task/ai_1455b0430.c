#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455b0430.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void *sub_1455b0430(uint32_t a1)
{
    struct s_1455b0430_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v3;
    void *v4, *v7, *v11;
    bool v10;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = a1 & 0x3fffff;
    v10 = v9 != 0x3fffff;
    for (;;) {
        v11 = v7 + v8 * (uint32_t)v3;
        v12 = *(uint32_u *)(v11 + 160) & 0x3fffff;
        if ((uint8_t)(v12 == 0x3fffff ? (uint32_t)(v9 == 0x3fffff) : (uint32_t)((v9 == v12) & v10)) != 0) break;
        v13 = v3 + 1;
        v14 = v2 > v13 ? v2 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v3) {
                v3 = v14;
                break;
            }
            v16 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v16;
                break;
            }
            v3 = v16;
        }
        if ((uint32_t)v3 == v2) {
            return NULL;
        }
    }
    return v11;
}
