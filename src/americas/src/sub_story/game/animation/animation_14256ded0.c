#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14256ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256ded0(struct s_14256ded0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1->f0x5a_16 != 0) {
        v1 = a1->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x3c_32 != 0) {
        v3 = a1->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v4 = a1->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa_16 != 0) {
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
