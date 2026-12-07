#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421257f0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

int8_t class_14668a760::vf6()
{
    uint8_t v1;
    uint128_t v2;
    uint32_t local_28;
    uint8_t local_18[16];

    if (this->f0xa2_8 != 1 || (this->f0xa0_8 & 1) == 0) {
        v1 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        sub_1409b4c10(this, local_18, &local_28, (uint32_t)(uint16_t)v2 | 0x10000);
        v1 = as_f32(local_28) > 0.007f;
    }
    return v1;
}
