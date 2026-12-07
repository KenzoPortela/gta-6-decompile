#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145524f60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"

void sub_145524f60(struct s_145524f60_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            *(uint64_u *)(v2 + v4) = 0xff7fffffff7fffff;
            *(uint64_u *)(v2 + v4 + 8) = 0xff7fffffff7fffff;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v5 = a1->f0x6c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x70_64;
        v7 = (uint64_t)v5 << 4;
        v8 = 0;
        do {
            *(uint64_u *)(v6 + v8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v6 + v8 + 8) = 0xff7fffffff7fffff;
            v8 = v8 + 16;
        } while (v7 != v8);
    }
    a1->f0xa4_32 = *(uint32_u *)&g_14abbef44;
    return;
}
