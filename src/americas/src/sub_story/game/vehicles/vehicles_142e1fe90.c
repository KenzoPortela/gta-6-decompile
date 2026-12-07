#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe90.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"

int32_t sub_142e1fe90(void)
{
    uint64_t rsi;
    uint64_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144efd4c0(1) == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_147f4b644 == 0 && *(uint32_u *)&g_14a210c50 != *(uint32_u *)&g_14abbef44) {
        v1 = (rsi & 0xffffffffffffff00) | (*(uint8_t *)&g_147f563ad | *(uint8_t *)&g_147f563ae);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
