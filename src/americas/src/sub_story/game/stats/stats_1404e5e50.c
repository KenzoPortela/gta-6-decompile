#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e5e50.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_1404e5e50(struct s_1404e5e50_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    int32_t v2, v7;
    void *v4, *v6;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 41))(a2);
    v2 = v1 < 21 ? v1 : 21;
    v3 = v2 * 5;
    if (a1->f0x10_32 < v3) {
        v4 = (void *)sub_1452d88f0((uint32_t)(v2 * 20));
        v5 = a1->f0x14_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x18_64, (uint64_t)v5 << 2);
        }
        sub_144f5d9a0(a1->f0x18_64);
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v3;
    }
    if ((int32_t)a1->f0x0_32 < v2) {
        v6 = (void *)sub_1452d88f0((uint32_t)(v2 << 1));
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a1->f0x8_64, (int64_t)v7 << 1);
        }
        sub_144f5d9a0(a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v2;
    }
    a1->f0x14_32 = 0;
    a1->f0x4_32 = 0;
    return;
}
