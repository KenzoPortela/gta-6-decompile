#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c04330(void *a1, struct s_144c04330_1 *a2)
{
    uint128_t v1;
    struct s_144c04330_32 *v2;
    uint64_t local_48;
    uint8_t local_40[28];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_40 = v1;
        *(uint64_u *)&local_40[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_144c04330_32 *)sub_14526e340(local_40);
            if (v2 != NULL) {
                sub_14055c560(local_40);
                sub_142216360(&local_48);
                *(uint64_u *)local_40 = local_48;
                *(uint64_u *)&local_40[8] = a2->f0x0_64;
                *(uint32_u *)&local_40[16] = 1;
                *(uint8_t *)&local_40[20] = 0;
                *(uint32_u *)&local_40[24] = a2->f0x8_32;
                sub_14055a1d0(v2->f0x9c_32, local_40);
            }
        }
    }
    return;
}
