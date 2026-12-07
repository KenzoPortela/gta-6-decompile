#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143324da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/peds/peds_143324de0.h"

uint64_t sub_143324da0(struct s_143324da0_0 *a1, struct s_143324da0_1 *a2)
{
    uint64_t v1;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    v1 = sub_143324de0(a1->f0x0_64, local_18, a1->f0x8_64, a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        v1 = a1->f0x18_64;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}
