#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e65c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e65c30(uint64_t a1, struct s_142e65c30_1 *a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    if (a2->f0x82_16 != 0) {
        v1 = a2->f0x78_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = (uint64_t)v2 * 48;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 42) == 0) goto continue_b8;
        v7 = *(uint64_u *)(v6 + 32);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 48;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
