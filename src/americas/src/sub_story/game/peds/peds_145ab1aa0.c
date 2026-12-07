#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25300.h"
#include "americas/src/sub_story/game/physics/physics_143f0cfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f31540.h"

void sub_145ab1aa0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab328 == 0) {
        sub_141d25300();
    }
    if (*(uint64_u *)&g_14995cf88 == 0) {
        sub_145ab1ae0(&local_18);
        *(uint128_u *)&g_14995cf80 = local_18;
    }
    return;
}

void sub_145ab1ae0(struct s_145ab1ae0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14995cc48;
    a1->f0x8_64 = (uint64_t)sub_143f31540;
    return;
}
