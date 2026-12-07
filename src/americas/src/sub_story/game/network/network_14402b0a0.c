#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b0a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1420a8c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14402b0a0(uint64_t a1, struct s_14402b0a0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1420a8c10_0 *v3;
    uint64_t v4;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = (uint64_t)v2 * 24;
        do {
            sub_1420a8c10(v3);
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
