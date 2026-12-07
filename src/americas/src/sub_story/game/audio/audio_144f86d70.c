#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f86d70.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

void sub_144f86d70(uint128_t a1, uint32_t a2)
{
    uint8_t local_60[56];

    sub_144f86dc0(local_60);
    if ((uint8_t)sub_144f86e10(local_60, a2) != 0) {
        sub_144d9ff70(local_60, a1);
    }
    return;
}
