#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e40c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1405f2d20.h"

int8_t class_146612890__vf4(uint64_t a1, struct s_1405f2d20_0 *a2)
{
    struct s_1420e40c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420e40c0_32 *)sub_1405f2d20(a2);
    if (v1 != NULL) {
        v2 = (v1->f0xfc_8 & 8) >> 3;
    } else {
        v2 = 0;
    }
    return v2;
}
