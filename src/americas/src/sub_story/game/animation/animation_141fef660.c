#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fef660.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fef660(struct s_141fef660_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v10;
    uint32_t v3;
    void *v4, *v7, *v8;
    v256_t v9;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 6) + (v1 << 2));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 2);
        v4 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 64) = *(uint32_u *)(v8 + 64);
                v9 = *(v256_u *)v8;
                *(v256_u *)(v7 + 32) = *(v256_u *)(v8 + 32);
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 68;
        } while (v5 != v6);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
