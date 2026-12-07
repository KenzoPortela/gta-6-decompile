#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d5740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1406f66a0.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443d5740(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149e8cf40 = 64;
    *(uint64_u *)&g_149e8c730 = 64;
    *(uint32_u *)&g_149e8c714 = 0;
    v1 = *(uint64_u *)&g_149e8c718;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e8c710 = 0;
    *(uint64_u *)&g_149e8c718 = 0;
    *(uint32_u *)&g_149e8c704 = 0;
    v2 = *(uint64_u *)&g_149e8c708;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e8c700 = 0;
    *(uint64_u *)&g_149e8c708 = 0;
    return;
}
