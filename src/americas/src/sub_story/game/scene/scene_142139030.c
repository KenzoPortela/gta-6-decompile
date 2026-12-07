#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"

uint64_t sub_142139030(uint32_t a1)
{
    uint32_t v1, v8;
    struct s_142139030_33 *v2;
    void *v3, *v4, *v5, *v9;
    uint16_t v6;
    uint64_t v7, v11, v12;
    int8_t v10;

    if (((uint8_t)a1 & 1) == 0) {
        return 0;
    }
    v1 = a1 >> 16;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    v3 = *(ptr_u *)(v2->f0x0_64 + 8);
    v4 = *(ptr_u *)(v2->f0x8_64 + 8);
    v5 = v4 + (uint64_t)(((a1 >> 1) & 0x7fff) + *(uint32_u *)(v3 + (uint64_t)v1 * 60 + 56)) * 20;
    v6 = *(uint16_u *)(v5 + 16);
    v7 = ((uint32_t)((uint64_t)v6 * 3) << 3) + *(uint64_u *)(v2->f0x10_64 + 8);
    if (*(uint8_t *)(v5 + 7) != 0) {
        v8 = a1;
        if (__builtin_expect(!!(*(uint32_u *)v7 != v8 && *(uint32_u *)(v7 + 4) != v8), 1)) {
            return 0;
        }
        return sub_144fd3c00(v6);
    }
    v9 = v3 + (uint64_t)*(uint16_u *)(v5 + 2) * 60;
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        v8 = 0;
    } else {
        v11 = *(uint32_u *)(v9 + 56);
        v12 = 0;
        while (*(uint16_u *)(v4 + (uint64_t)(uint32_t)(v11 + v12) * 20 + 2) != v1) {
            v12 = v12 + 1;
            if (v10 == v12) {
                v8 = 0;
                if (*(uint32_u *)v7 != v8 && *(uint32_u *)(v7 + 4) != v8) {
                    return 0;
                }
                return sub_144fd3c00(v6);
            }
        }
        v8 = (((uint32_t)*(uint16_u *)(v9 + 22) << 16) | (uint32_t)(v12 << 1)) + 1;
    }
    if (*(uint32_u *)v7 == v8 || *(uint32_u *)(v7 + 4) == v8) {
        return sub_144fd3c00(v6);
    }
    return 0;
}
