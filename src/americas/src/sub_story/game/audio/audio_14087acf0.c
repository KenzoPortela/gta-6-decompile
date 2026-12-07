#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/camera/camera_145401320.h"

void *sub_14087acf0(uint32_t a1)
{
    struct s_14087acf0_32 *v1;
    uint32_t v2, v10, v11, v12, v13, v14;
    struct s_14087acf0_34 *v3;
    uint64_t v4, v5;
    struct s_14087acf0_33 *v6;
    int32_t v7;
    void *v8, *v9;

    v1 = *(ptr_u *)&g_1478b0db8;
    v2 = v1->f0xac_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_14087acf0_34 *)v1->f0xb0_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        for (;;) {
            if (v3->f0x0_32 != 0) {
                if ((uint8_t)sub_145401320(v3->f0x8_64, v3->f0x10_16, a1) != 0) {
                    return (void *)v3;
                }
            }
            v3 = (void *)v3 + 24;
            v5 = v4 - 24;
            if (v4 == 24) break;
            v4 = v5;
        }
    }
    v6 = *(ptr_u *)&g_1478b0db0;
    v7 = v6->f0xc_32;
    if (v7 < 1) {
        return NULL;
    }
    v8 = (void *)v6->f0x0_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = (void *)v6->f0x28_64;
    v10 = v6->f0x30_32;
    v11 = v6->f0x8_32;
    v12 = 0;
    do {
        v13 = v12 & 0xffffff;
        if ((~*(uint32_u *)(v9 + ((uint64_t)v13 << 2)) & v10) != 0) goto continue_14087ad6c;
        v3 = v8 + v13 * v11;
        if (v3->f0x0_32 != 0) {
            if ((uint8_t)sub_145401320(v3->f0x8_64, v3->f0x10_16, a1) != 0) {
                return (void *)v3;
            }
        }
    continue_14087ad6c:
        v14 = v12 + 1;
        v12 = v14;
    } while ((uint32_t)v7 != v12);
    return NULL;
}
