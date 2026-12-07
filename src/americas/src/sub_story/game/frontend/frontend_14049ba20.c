#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14049ba20.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_14049ba20(void)
{
    uint64_t v1;

    if ((uint8_t)sub_144f86320() != 0) {
        if ((uint8_t)sub_144f86360() != 0) {
            v1 = sub_14049ba80();
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
