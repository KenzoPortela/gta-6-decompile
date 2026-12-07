#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140526e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void sub_140526e30(struct s_140526e30_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x214_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x218_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 144;
            v4 = v3 - 144;
            if (v3 == 144) break;
            v3 = v4;
        }
    }
    a1->f0x214_32 = 0;
    v5 = a1->f0x224_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x228_64;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = v6 + 144;
            v8 = v7 - 144;
            if (v7 == 144) break;
            v7 = v8;
        }
    }
    a1->f0x224_32 = 0;
    return;
}
