#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b044b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/peds/peds_141d480a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f19f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33e60.h"

void sub_145b044b0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149974c88 == 0) {
        sub_141d480a0();
    }
    if (*(uint64_u *)&g_149949140 == 0) {
        sub_145b044f0(&local_18);
        *(uint128_u *)&g_149949138 = local_18;
    }
    return;
}

void sub_145b044f0(struct s_145b044f0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149948e00;
    a1->f0x8_64 = (uint64_t)sub_143f33e60;
    return;
}
