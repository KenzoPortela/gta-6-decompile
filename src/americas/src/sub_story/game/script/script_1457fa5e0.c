#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa5e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

int32_t sub_1457fa5e0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 > 3) {
        v1 = 0;
    } else {
        sub_140004b40(&g_1498911e0);
        v2 = a1;
        v3 = sub_1457c2690(((uint64_t)&g_149890fa0 & 0xffffffffffffff00) | *(uint8_t *)(g_149890fc8 + ((v2 << 7) + (v2 << 3))));
        sub_144d9dab0(&g_1498911e0);
        v1 = v3;
    }
    return v1;
}
