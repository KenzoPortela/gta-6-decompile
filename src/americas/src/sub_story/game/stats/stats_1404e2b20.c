#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2b20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1404e2b20(struct class_1463a2390 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_120[8];
    uint8_t local_118[258];

    if (a1->f0x20_64 == 0) {
        v1 = 40;
    } else {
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
        sub_1404e2bd0(local_120, local_118, a2);
        v1 = ((uint64_t)((uint8_t)sub_14519fae0(a1->f0x20_64, local_118) ^ 1) << 3) + 40;
    }
    return *(ptr_u *)((void *)a1 + v1);
}
