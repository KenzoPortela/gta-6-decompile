#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142779fc0(uint64_t a1, struct s_142779fc0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            v6 = v5 - 1;
            a2->f0x4_32 = v6;
            v5 = v6;
        }
        v4 = v4 + 8;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
