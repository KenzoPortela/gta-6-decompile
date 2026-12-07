#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c4fd0.h"
#include "americas/src/sub_story/game/scene/scene_142779f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441c4fd0(uint64_t a1, struct s_1441c4fd0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9;
    void *v3, *v7, *v8;
    uint32_t v4;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v3 = (void *)a2->f0x8_64;
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 24;
        v6 = 0;
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 4) = 0;
            v8 = v7 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 24;
        } while (v5 != v6);
        v3 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
