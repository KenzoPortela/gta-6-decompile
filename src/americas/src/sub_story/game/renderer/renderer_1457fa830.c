#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457fa830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1457fa830(struct s_1457fa830_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x3814_32;
    if (v1 <= a2) {
        v2 = a2 + 1;
        if (a1->f0x3810_32 > a2) {
            v3 = v1;
        } else {
            sub_145791040((void *)a1 + 0x3810, v2);
            v3 = a1->f0x3814_32;
        }
        if (v3 != v2) {
            v4 = (uint64_t)v3 << 3;
            memset(a1->f0x3818_64 + v4, 0, ((uint64_t)v2 << 3) - v4);
        }
        a1->f0x3814_32 = v2;
    }
    v5 = (uint64_t)a2 << 3;
    v6 = *(uint64_u *)(a1->f0x3818_64 + v5);
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 160);
    }
    v7 = sub_144f97130(928);
    if (v7 != 0) {
        *(uint64_u *)v7 = 460;
    }
    *(uint64_u *)(a1->f0x3818_64 + v5) = v7;
    return;
}
