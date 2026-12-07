#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d5d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

void sub_14580d5d0(struct s_14580d5d0_0 *a1, void *a2)
{
    void *v1, *v3, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x1ac8_64;
    v2 = a1->f0x1ac4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = v1 + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            for (;;) {
                v8 = *(uint64_u *)(v1 + v7);
                if (v8 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v8;
                    v3 = v3 + 8;
                }
                v7 = v7 + 8;
                if (v4 == v7) break;
            }
        }
    }
    v9 = (uint64_t)v2 << 3;
    v10 = v1 + v9;
    if (v3 == v10) {
        return;
    }
    memmove(v3, v10, v9 + a1->f0x1ac8_64 - (uint64_t)v10);
    a1->f0x1ac4_32 = a1->f0x1ac4_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    return;
}
