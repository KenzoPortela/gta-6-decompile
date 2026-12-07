#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822cc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145822cc0(struct s_145822cc0_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 + 16;
        v4 = (uint64_t)v2 * 272;
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (__builtin_expect(!!(v3 != v6 && v6 != NULL), 1)) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 32;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 272;
            v4 = v4 - 272;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}
