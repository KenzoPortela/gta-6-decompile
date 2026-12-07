#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142220f50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

int32_t sub_142220f50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1474462a0 = (void *)&g_14618dfd0;
    v1 = *(uint64_u *)&g_1474462e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1474462e0 = 0;
    *(ptr_u *)&g_1474462a0 = (void *)&g_1461d17f0;
    return sub_1458f4f90(&g_1474462a0);
}
