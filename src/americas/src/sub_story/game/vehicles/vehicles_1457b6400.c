#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6400.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_14143f3e0.h"

void sub_1457b6400(struct s_1457b6400_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_28[16];

    *(uint64_u *)&local_28[8] = 0;
    sub_14143f3e0(a2, &local_28[8]);
    *(ptr_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    if (v1 == a1->f0x13a_16) {
        sub_140f0fba0((void *)a1 + 304, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x138_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x130_64;
    a1->f0x138_16 = v2 + 1;
    *(uint128_u *)(v3 + ((uint32_t)(uint16_t)v2 << 4)) = *(uint128_u *)local_28;
    sub_140fc88d0(a1, local_28);
    return;
}
