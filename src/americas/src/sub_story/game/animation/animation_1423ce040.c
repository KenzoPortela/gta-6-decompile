#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423ce040.h"
#include "americas/src/sub_story/game/animation/animation_1423cdec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423ce040(uint64_t a1, struct s_1423ce040_1 *a2)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v10, v11;

    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x2c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v8 = v5 + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v10 = a2->f0x20_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v11 = a2->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
