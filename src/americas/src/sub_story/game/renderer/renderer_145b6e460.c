#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"

void *sub_145b6e460(void *a1, uint64_t a2)
{
    uint64_t v1, v5, v8;
    struct s_145b6e460_32 *v2;
    uint32_t v3, v6, v7, v9;
    void *v4;

    v1 = a2 >> 32;
    if (((v1 == 0) | ((uint32_t)a2 == 0)) != 0 || (uint32_t)a2 > 7) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)a2 - 1) << 3) + 24);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x20_32;
    v4 = (void *)v2->f0x28_64;
    v5 = sub_143785ea0(v3, v4, v1);
    v6 = v3 << 4;
    if ((uint32_t)v5 == -1) {
        v7 = v6;
        v8 = (v7 & 0xf) * 192 + (uint64_t)(v7 >> 4) * 3088;
        if (v8 == (uint64_t)(v3 & 0xfffffff) * 3088) {
            return NULL;
        }
        return v4 + v8 + 32;
    }
    if ((uint32_t)v5 != v6) {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v5 >> 4) * 3088 + ((uint32_t)v5 & 0xf)))) {
                v7 = v5;
                v8 = (v7 & 0xf) * 192 + (uint64_t)(v7 >> 4) * 3088;
                if (v8 == (uint64_t)(v3 & 0xfffffff) * 3088) {
                    return NULL;
                }
                return v4 + v8 + 32;
            }
            v9 = (uint32_t)v5 + 1;
            v5 = v9;
        } while (v6 != v9);
        v7 = v6;
    } else {
        v7 = v5;
    }
    v8 = (v7 & 0xf) * 192 + (uint64_t)(v7 >> 4) * 3088;
    if (v8 != (uint64_t)(v3 & 0xfffffff) * 3088) {
        return v4 + v8 + 32;
    }
    return NULL;
}
