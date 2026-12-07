#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cab50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141834d10.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"

void sub_1457cab50(struct s_1457cab50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;

    if (a2 != 0) {
        v1 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
        v2 = (v1 >> 1) | v1;
        v3 = (v2 >> 2) | v2;
        v4 = (v3 >> 4) | v3;
        v5 = (v4 >> 8) | v4;
        v6 = (uint32_t)(v5 >> 16) | (uint32_t)v5;
        if (__builtin_expect(!!(a1->f0x0_32 <= v6), 1)) {
            sub_141836d40(a1, v6 + 1); return;
        }
    }
    return;
}
