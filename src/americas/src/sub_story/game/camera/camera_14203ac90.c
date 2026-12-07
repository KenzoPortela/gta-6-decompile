#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_14203ac90(uint32_t a1)
{
    struct s_14203ac90_32 *v1;
    uint8_t v2;

    v1 = (struct s_14203ac90_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        v2 = v1->f0x30_8 == 3;
    } else {
        v2 = 0;
    }
    return v2;
}
