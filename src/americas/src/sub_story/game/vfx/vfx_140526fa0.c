#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140526fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void sub_140526fa0(struct s_140526fa0_0 *a1)
{
    uint32_t v1, v4, v8;
    void *v2, *v5, *v9;
    uint64_t v3, v6, v7, v10, v11;

    v1 = a1->f0x1c4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1c8_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
    }
    a1->f0x1c4_32 = 0;
    v4 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x1d8_64;
        v6 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7);
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            v5 = v5 + 160;
            v7 = v6 - 160;
            if (v6 == 160) break;
            v6 = v7;
        }
    }
    a1->f0x1d4_32 = 0;
    v8 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0x1e8_64;
        v10 = ((uint64_t)v8 << 5) + ((uint64_t)v8 << 7);
        for (;;) {
            VCALL(v9, 0)(v9, 0);
            v9 = v9 + 160;
            v11 = v10 - 160;
            if (v10 == 160) break;
            v10 = v11;
        }
    }
    a1->f0x1e4_32 = 0;
    return;
}
