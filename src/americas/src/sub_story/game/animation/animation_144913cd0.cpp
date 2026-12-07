#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913cd0.h"
#include "americas/src/sub_story/game/audio/audio_1448db950.h"

int8_t class_14669cd90::vf3()
{
    struct s_144913cd0_32 *v1;
    uint8_t v2;
    float v3;

    v1 = (struct s_144913cd0_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x90_8 != 1) {
        v2 = 1;
    } else {
        v3 = v1->f0x80_f32;
        if (v3 != 3.4028235e38f) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    this->f0x61_8 = v2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return v2;
}
