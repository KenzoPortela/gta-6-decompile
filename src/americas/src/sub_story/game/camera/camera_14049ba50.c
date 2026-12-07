#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14049ba50.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t sub_14049ba50(void)
{
    if ((uint8_t)sub_144f86320() != 0) {
        if ((uint8_t)sub_144f86360() != 0) {
            return sub_14049ba80();
        }
    }
    return 0;
}
