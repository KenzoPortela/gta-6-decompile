#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa7940.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"

void sub_141fa7940(void)
{
    uint64_t v1;

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    sub_140a1c600(&g_1477d8a40, g_14a94bbb0 + v1);
    *(uint128_t *)&g_1477d8cf0 = *(uint128_t *)(g_14a94bca0 + v1);
    return;
}
