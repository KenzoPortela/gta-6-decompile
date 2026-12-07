#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab19e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0ebb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f31bd0.h"

void sub_145ab19e0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab2c8 == 0) {
        sub_141d25240();
    }
    if (*(uint64_u *)&g_149959e50 == 0) {
        sub_145ab1a20(&local_18);
        *(uint128_u *)&g_149959e48 = local_18;
    }
    return;
}

void sub_145ab1a20(struct s_145ab1a20_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149959b10;
    a1->f0x8_64 = (uint64_t)sub_143f31bd0;
    return;
}
