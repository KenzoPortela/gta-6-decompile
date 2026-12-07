#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206cbf0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_14206cbf0(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef4c;
    }
    *(uint32_u *)&g_14ab91260 = v1;
    return;
}
