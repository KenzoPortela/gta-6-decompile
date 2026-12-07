#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0bfd0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"

int8_t sub_143b0bfd0(uint64_t a1)
{
    struct s_143b0bfd0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_143b0bfd0_32 *)sub_144e258f0(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_145376d30(v1->f0x170_64, v1->f0x1a8_64);
        v2 = (uint16_t)v3 == 0;
    }
    return v2;
}
