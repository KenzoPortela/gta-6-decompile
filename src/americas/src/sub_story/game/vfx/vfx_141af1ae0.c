#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void *sub_141af1ae0(struct s_141af1ae0_0 *a1, struct s_141af1ae0_1 *a2)
{
    uint64_t v1, v5, v6;
    struct s_141af1ae0_32 *v2, *v4;
    uint32_t v3, v8;
    void *v7;

    if ((a2->f0x11_8 & 2) == 0) {
        return NULL;
    }
    v1 = (uint64_t)a2 - a1->f0x60_64;
    v2 = (struct s_141af1ae0_32 *)a1->f0x40_64;
    v3 = a1->f0x3c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v3;
        v4 = v2;
        do {
            v6 = v5 >> 1;
            v7 = (void *)v4 + (v6 << 4);
            v8 = *(uint32_u *)(v7 + 8);
            v5 = v8 >= (uint32_t)(v1 >> 5) ? v6 : ~v6 + v5;
            v4 = (struct s_141af1ae0_32 *)(v8 < (uint32_t)(v1 >> 5) ? (uint64_t)v7 + 16 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 4)), 0)) {
        return v4->f0x8_32 == (uint32_t)(v1 >> 5) ? (void *)v4 : NULL;
    }
    return NULL;
}
