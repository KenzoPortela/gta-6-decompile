#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207c2d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_14207c2d0(void)
{
    uint64_t v1, v2, v3, v4;

    if (*(uint8_t *)&g_14a9ec598 != 0) {
        v1 = sub_140548150(128);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    v2 = sub_144f862f0();
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = sub_144f862d0();
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v4 = sub_144f862e0();
    return (uint8_t)((uint8_t)v4 - 2) < 5;
}
