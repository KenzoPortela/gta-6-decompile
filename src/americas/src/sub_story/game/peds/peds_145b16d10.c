#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b16d10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145b16d10_0 *sub_145b16d10(struct s_145b16d10_0 *a1, struct s_145b16d10_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145b16d60(a1, a2);
    return a1;
}

void sub_145b16d60(struct s_145b16d60_0 *a1, struct s_145b16d60_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v5, v6, v7;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_1427c3340(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    v7 = 0;
    for (;;) {
        memcpy(v3 + v7, v5 + v7, 160);
        v7 = v7 + 160;
        if (v6 == v7) {
            return;
        }
    }
}
