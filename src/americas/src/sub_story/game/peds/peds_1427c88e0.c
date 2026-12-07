#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c88e0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b16d10.h"

void sub_1427c88e0(uint32_t a1, struct s_1427c88e0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5;
    int64_t v6;

    sub_142778f20(a1);
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        if (a2->f0xa_16 != 0) {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = *(ptr_u *)&g_1478aba10;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2376;
        if (*(uint32_u *)(v5 + v7) < a1) {
            v4 = ~v4 + v6;
            v5 = v5 + 2376 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v1 * 2376 && *(uint32_u *)v5 == a1) {
        ((struct s_145b16d10_0 * (*)(FD_ANYARGS))sub_145b16d10)(v5 + 2280, a2, 2376);
    }
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
