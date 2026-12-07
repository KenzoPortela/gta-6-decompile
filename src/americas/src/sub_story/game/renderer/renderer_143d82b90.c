#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d82b90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1c150.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_143d82b90(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_143a1da90(*(uint32_u *)&g_14abbef4c);
        }
    }
    return 1;
}
