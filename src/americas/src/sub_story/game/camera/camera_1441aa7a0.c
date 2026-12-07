#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441aa7a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_143160cd0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_1441aa7a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_20[16];

    sub_140073530(local_20, a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_143160cd0(local_20, a3, 1.0f);
    }
    return;
}
