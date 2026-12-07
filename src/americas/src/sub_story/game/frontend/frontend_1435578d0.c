#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435578d0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435578d0(struct s_1435578d0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x10_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
            v5 = a1->f0x18_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143557940(uint64_t a1, struct s_1435578d0_0 *a2)
{
    sub_1435578d0(a2); return;
}
