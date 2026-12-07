#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145402d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_145402d30(struct s_145402d30_0 *a1)
{
    uint32_t v1, v6, v12;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11;
    void *v7;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = v3 + 8;
            v5 = *(uint64_u *)((void *)a1 + v3 + 176) + 136;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffdfffff;
            v3 = v4;
        } while (v2 != v3);
    }
    v6 = a1->f0xe94_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)a1->f0xe98_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = v9 + 8;
            v11 = *(uint64_u *)(v7 + v9) + 136;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = (v12 & 0xffefffff) | ((v12 << 1) & 0x200000);
            if (v8 == v10) break;
            v9 = v10;
        }
    }
    a1->f0xe94_32 = 0;
    a1->f0xee4_32 = 0;
    return;
}
