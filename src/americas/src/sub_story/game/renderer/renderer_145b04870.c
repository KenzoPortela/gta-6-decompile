#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04870.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_141d485a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f120b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32730.h"

void sub_145b04870(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab238 == 0) {
        sub_141d485a0();
    }
    if (*(uint64_u *)&g_149954270 == 0) {
        sub_145b048b0(&local_18);
        *(uint128_u *)&g_149954268 = local_18;
    }
    return;
}

void sub_145b048b0(struct s_145b048b0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149953f30;
    a1->f0x8_64 = (uint64_t)sub_143f32730;
    return;
}
