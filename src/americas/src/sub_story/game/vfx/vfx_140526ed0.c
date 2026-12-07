#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140526ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void sub_140526ed0(struct s_140526ed0_0 *a1)
{
    uint32_t v1, v4, v8;
    struct class_1461f73e0 *v2;
    uint64_t v3, v6, v7, v10, v11;
    struct class_1461f73e0 *v5;
    struct class_1461f73e0 *v9;

    v1 = a1->f0x194_32;
    if (v1 != 0) {
        v2 = (struct class_1461f73e0 *)a1->f0x198_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2->vt->vf0_deleting_dtor(v2, 0);
            v2 = (void *)v2 + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x194_32 = 0;
    v4 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct class_1461f73e0 *)a1->f0x1a8_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        for (;;) {
            v5->vt->vf0_deleting_dtor(v5, 0);
            v5 = (void *)v5 + 144;
            v7 = v6 - 144;
            if (v6 == 144) break;
            v6 = v7;
        }
    }
    a1->f0x1a4_32 = 0;
    v8 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (struct class_1461f73e0 *)a1->f0x1b8_64;
        v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7);
        for (;;) {
            v9->vt->vf0_deleting_dtor(v9, 0);
            v9 = (void *)v9 + 144;
            v11 = v10 - 144;
            if (v10 == 144) break;
            v10 = v11;
        }
    }
    a1->f0x1b4_32 = 0;
    return;
}
