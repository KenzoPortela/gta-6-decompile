#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806050.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"

struct s_145806050_0 *sub_145806050(struct s_145806050_0 *a1, struct s_145806050_1 *a2)
{
    uint16_t v1;

    a1->f0x0_8 = a2->f0x0_8;
    v1 = a1->f0x12_16;
    if (v1 != 0) {
        sub_141a0b990(a1->f0x8_64, v1);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    return a1;
}
