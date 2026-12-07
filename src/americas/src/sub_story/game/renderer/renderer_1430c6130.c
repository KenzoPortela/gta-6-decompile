#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430c6130(uint64_t a1, struct s_1430c6130_1 *a2)
{
    uint64_t v1, v2, v4, v6, v7, v9;
    uint16_t v3;
    void *v5, *v8;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x1a_16;
    if (v3 == 0) {
        if (a2->f0xa_16 != 0) {
            v4 = a2->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = (void *)a2->f0x10_64;
    v6 = (uint64_t)v3 * 24;
    v7 = 0;
    do {
        v8 = v5 + v7;
        if (*(uint16_u *)(v8 + 18) == 0) goto continue_b11;
        v9 = *(uint64_u *)(v8 + 8);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b11:
        v7 = v7 + 24;
    } while (v6 != v7);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    if (a2->f0xa_16 != 0) {
        v4 = a2->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
