#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1cbc0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_143bfbba0.h"

void sub_144c1cbc0(uint8_t a1)
{
    struct s_144c1cbc0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v13;
    uint64_t v3, v9;
    void *v4, *v8;

    v1 = *(ptr_u *)&g_14aad4598;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        if ((*(uint8_t *)(v8 + 705) & 8) != 0) {
            v9 = *(uint64_u *)(v8 + 8) & 0xfffffffffffffff0;
            if (v9 != 0 && ((uint32_t)28 >> (*(uint32_u *)(v9 + 48) & 0x1f)) & 1) {
                sub_143bfbba0(v8, a1);
                v7 = v1->f0xc_32;
            }
        }
        v10 = v3 + 1;
        v11 = v7 > v10 ? v7 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
