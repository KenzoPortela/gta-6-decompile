#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437612e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437612e0(uint64_t a1, struct s_1437612e0_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9, v10;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v8 = a2->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v9 = a2->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v10 = a2->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
