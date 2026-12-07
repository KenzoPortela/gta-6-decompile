#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213aaf0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_14213aaf0(uint32_t a1)
{
    struct s_14213aaf0_32 *v1;
    uint8_t v2;

    if (*(uint32_u *)&g_14a15abf4 != 0) {
        v1 = (struct s_14213aaf0_32 *)sub_144f855e0(a1);
        v2 = (v1->f0x11_8 & 0x40) >> 6;
    } else {
        v2 = 0;
    }
    return v2;
}
