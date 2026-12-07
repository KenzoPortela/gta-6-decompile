#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void *sub_145464e40(uint64_t a1)
{
    struct s_145464e40_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v9;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v5 = v1->f0x30_32;
        v4 = (void *)v1->f0x28_64;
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
    for (;;) {
        v9 = v7 + v8 * (uint32_t)v3;
        if (*(uint64_u *)v9 == a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if (__builtin_expect(!!((uint32_t)v3 == v2), 1)) {
            return NULL;
        }
    }
    return v9;
}
