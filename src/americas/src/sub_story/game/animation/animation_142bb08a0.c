#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb08a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb08a0(uint64_t a1, struct s_142bb08b0_0 *a2)
{
    sub_142bb08b0(a2); return;
}

void sub_142bb08b0(struct s_142bb08b0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v9;
    uint16_t v2;
    void *v4, *v7, *v8;

    if (a1->f0x3a_16 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x2a_16;
    if (v2 == 0) {
        if (a1->f0xa_16 != 0) {
            v3 = a1->f0x0_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = (void *)a1->f0x20_64;
    v5 = (uint64_t)v2 * 120;
    v6 = 0;
    do {
        v7 = v4 + v6;
        v8 = v7 + 112;
        v9 = *(uint64_u *)v8;
        *(uint32_u *)(v7 + 108) = 0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v7 + 104) = 0;
        *(uint64_u *)v8 = 0;
        v6 = v6 + 120;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
