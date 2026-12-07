#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04690.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_141d48320.h"
#include "americas/src/sub_story/game/frontend/frontend_143f17270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f335a0.h"

void sub_145b04690(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab150 == 0) {
        sub_141d48320();
    }
    if (*(uint64_u *)&g_14994d2e0 == 0) {
        sub_145b046d0(&local_18);
        *(uint128_u *)&g_14994d2d8 = local_18;
    }
    return;
}

void sub_145b046d0(struct s_145b046d0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994cfa0;
    a1->f0x8_64 = (uint64_t)sub_143f335a0;
    return;
}
