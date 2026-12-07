#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438318d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"

int8_t sub_1438318d0(int32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144dd0a60(a2) | (a1 > 4);
    return v1;
}
