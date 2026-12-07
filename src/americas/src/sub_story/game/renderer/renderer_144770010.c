#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144770010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_144770010(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e45020 == 1) {
        v1 = *(uint64_u *)&g_149e44ff0;
        sub_1400b0740(&g_149e44ff0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint8_t *)&g_149e45020 = 0;
    }
    return sub_14094c990(&g_149e44ff0);
}
