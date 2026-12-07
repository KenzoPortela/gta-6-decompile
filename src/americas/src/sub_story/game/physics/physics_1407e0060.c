#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int32_t sub_1407e0060(struct s_140047dc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_10[8];

    sub_14002cac0(a1, local_10, a2);
    if (*(uint8_t *)local_10 == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&local_10[4];
    }
    return v1;
}
