#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_145546d60(struct s_145546d60_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (!((a1->f0x3c0_64 >> (a2 & 0x3f)) & 1)) {
        return 0;
    }
    v1 = a1->f0x3b8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 848);
        if (v3 >> 16 == (uint16_t)a2) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0;
        }
    }
    if (v3 != -1) {
        v4 = sub_144f3ea40(a1->f0x650_64, a2);
        return v4 != 0;
    }
    return 0;
}
