#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145712e50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_145712e50(struct s_145712e50_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v6, *v8, *v10;
    uint32_t v5, v7, v9;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 96;
    v4 = v1 * 96 + (uint64_t)v2;
    if (__builtin_expect(!!((uint64_t)v3 != v4), 0)) {
        do {
            v5 = *(uint32_u *)(v3 + 64);
            v6 = v3 - 32;
            if (v5 != *(uint32_u *)v6) {
                *(uint32_u *)v6 = v5;
            }
            v7 = *(uint32_u *)(v3 + 88);
            v8 = v3 - 8;
            if (v7 != *(uint32_u *)v8) {
                *(uint32_u *)v8 = v7;
            }
            v3 = v3 + 96;
        } while ((uint64_t)v3 != v4);
        v2 = (void *)a1->f0x8_64;
        v1 = a1->f0x4_32;
    }
    v9 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v9;
    v10 = v2 + (uint64_t)v9 * 96;
    VCALL(v10, 0)(v10, 0, v2, v9);
    return;
}
