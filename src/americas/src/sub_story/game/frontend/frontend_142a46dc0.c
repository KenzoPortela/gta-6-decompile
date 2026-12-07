#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a46dc0(uint64_t a1, struct s_142a46dc0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v6;

    v1 = a2->f0x72_16;
    if (v1 == 0) {
        if (a2->f0x5a_16 != 0) {
            v2 = a2->f0x50_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x68_64;
    v4 = (uint64_t)v1 * 40;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 34) == 0) goto continue_b5;
        v7 = *(uint64_u *)(v6 + 24);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b5:
        v5 = v5 + 40;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0x5a_16 != 0) {
        v2 = a2->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
