#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2a6c0(uint64_t a1, struct s_143e2a6c0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v8, v9;
    uint16_t v3;
    void *v4, *v7;

    if (a2->f0x72_16 != 0) {
        v1 = a2->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x52_16 != 0) {
        v2 = a2->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x2a_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x20_64;
    v5 = (uint64_t)v3 * 40;
    v6 = 0;
    do {
        v7 = v4 + v6;
        if (*(uint16_u *)(v7 + 34) != 0) {
            v8 = *(uint64_u *)(v7 + 24);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        if (*(uint16_u *)(v7 + 18) == 0) goto continue_b14;
        v9 = *(uint64_u *)(v7 + 8);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b14:
        v6 = v6 + 40;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
