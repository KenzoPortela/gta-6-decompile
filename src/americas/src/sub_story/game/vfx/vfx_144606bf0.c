#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144606bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/audio/audio_144273180.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int32_t class_14664ec10__vf4(void)
{
    uint32_t v1;

    if ((uint8_t)sub_1451ed070() == 0 || *(uint32_u *)&g_1476d4a40 != 4) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)&g_1476d4c41 & 1;
    }
    return v1;
}
