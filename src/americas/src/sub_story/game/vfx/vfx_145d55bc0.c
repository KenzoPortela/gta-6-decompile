#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55bc0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_145d55bc0(uint32_t a1)
{
    struct s_145d55bc0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145d55bc0_32 *)sub_144e23bb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x114_32 & 0xfffffffe) == 2) {
        v2 = 1;
    } else {
        v3 = sub_141569ba0((void *)v1 + 112);
        v2 = (uint32_t)v3 == 1;
    }
    return v2;
}
