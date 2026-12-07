#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6340.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

int32_t sub_1412b6340(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144e92980(a1, 0) != 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_145024890(*(uint32_u *)&g_149266684, *(uint64_u *)&g_149266688, a1) == -1;
    }
    return v1;
}
