#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140962080.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t class_1463f0980__vf6(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0) {
            return *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    return 0;
}
