#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142779f30(uint64_t a1, struct s_142779f30_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4, v6, v7;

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
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v7 = v6 - 1;
            a2->f0x4_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
