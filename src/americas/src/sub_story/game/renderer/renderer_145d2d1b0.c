#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2d1b0(struct s_145d2d1b0_0 *a1, struct s_145d2d1b0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;

    a1->f0x190_32 = a1->f0x190_32 + 1;
    v1 = a1->f0x184_32;
    if (v1 != a1->f0x180_32) {
        v2 = v1;
        v3 = (void *)a1->f0x188_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x184_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x188_64, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
        }
        v6 = a1->f0x188_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x188_64 = (uint64_t)v3;
        a1->f0x180_32 = v4;
        v2 = a1->f0x184_32;
    }
    a1->f0x184_32 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 24;
    *(uint64_u *)(v7 + 16) = a2->f0x10_64;
    *(uint128_u *)v7 = *(uint128_u *)a2;
    return;
}
