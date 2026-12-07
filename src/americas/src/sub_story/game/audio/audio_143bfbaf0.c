#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfbaf0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"

int8_t sub_143bfbaf0(void)
{
    struct s_143bfbaf0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v13, v14;
    uint64_t v3, v10;
    void *v4, *v7, *v9;

    v1 = *(ptr_u *)&g_14aad4598;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = v7 + v8 * (uint32_t)v3;
        if ((*(uint8_t *)(v9 + 696) & 2) != 0) {
            v10 = sub_141745bf0(v9);
            if ((uint8_t)v10 != 0) {
                return 1;
            }
        }
        v11 = v3 + 1;
        v12 = v2 > v11 ? v2 : v11;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v3) {
                v3 = v12;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
        if ((uint32_t)v3 == v2) {
            return 0;
        }
    }
}
