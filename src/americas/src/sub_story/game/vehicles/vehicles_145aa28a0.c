#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aa28a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f377f0.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"

void sub_145aa28a0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aae20 == 0) {
        sub_145ad9cc0();
    }
    if (*(uint64_u *)&g_1499345d8 == 0) {
        sub_145aa28e0(&local_18);
        *(uint128_u *)&g_1499345d0 = local_18;
    }
    return;
}

void sub_145aa28e0(struct s_145aa28e0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149934298;
    a1->f0x8_64 = (uint64_t)sub_143f377f0;
    return;
}
