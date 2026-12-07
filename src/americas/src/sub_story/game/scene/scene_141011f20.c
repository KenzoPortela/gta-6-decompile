#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141011f20.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141011f20(struct s_141011f20_0 *a1, void *a2)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_118[258];

    if (a1->f0x10_64 != 0) {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_118, 0, a2);
        v1 = sub_14519fae0(a1->f0x10_64, local_118);
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}
