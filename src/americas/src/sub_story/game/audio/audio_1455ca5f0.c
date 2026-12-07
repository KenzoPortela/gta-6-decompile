#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455ca5f0.h"
#include "americas/src/sub_story/game/audio/audio_140225140.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"

void sub_1455ca5f0(struct s_1455ca5f0_0 *a1)
{
    uint32_t v1, v4, v9;
    int32_t v2;
    uint64_t v3, v10;
    void *v5, *v6;
    uint64_t v7;
    struct s_1455ca5f0_32 *v8;

    v1 = a1->f0x24_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x28_64;
        v6 = v5 + (v3 << 4);
        if (*(uint32_u *)(v6 + 12) < 2) {
            v7 = ((uint64_t)v4 << 4) + (uint64_t)v5;
            v8 = v6 + 16;
            if ((uint64_t)v8 != v7) {
                do {
                    *(uint16_u *)((void *)v8 - 16) = v8->f0x0_16;
                    *(uint32_u *)((void *)v8 - 14) = v8->f0x2_32;
                    *(uint64_u *)((void *)v8 - 8) = v8->f0x8_64;
                    v8 = (void *)v8 + 16;
                } while ((uint64_t)v8 != v7);
                v4 = a1->f0x24_32;
            }
            v9 = v4 - 1;
            a1->f0x24_32 = v9;
            v4 = v9;
        }
        v10 = v3 - 1;
        if (v3 < 1) break;
        v3 = v10;
    }
    return;
}
