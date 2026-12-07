#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec3080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec3080(struct s_145ec3080_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            *(uint32_u *)(v3 - 12) = 0;
            if (__builtin_expect(!!(((v6 == NULL) | (v3 == v6)) == 0), 0)) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 1;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
