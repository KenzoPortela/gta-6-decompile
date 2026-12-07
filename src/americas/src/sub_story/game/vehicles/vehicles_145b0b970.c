#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b0b970.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a350.h"
#include "americas/src/sub_story/game/frontend/frontend_143f16790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33300.h"

void sub_145b0b970(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab170 == 0) {
        sub_141d4a350();
    }
    if (*(uint64_u *)&g_14994e690 == 0) {
        sub_145b0b9b0(&local_18);
        *(uint128_u *)&g_14994e688 = local_18;
    }
    return;
}

void sub_145b0b9b0(struct s_145b0b9b0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994e350;
    a1->f0x8_64 = (uint64_t)sub_143f33300;
    return;
}
