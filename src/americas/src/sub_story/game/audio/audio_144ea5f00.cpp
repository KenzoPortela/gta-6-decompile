#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f00.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6040.h"

int32_t class_1461d96f0::vf9()
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_18[16];

    if (this->f0x3d5_8 != 0) {
        v1 = 7;
    } else {
        this->vf8(local_18);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_18,   &v2);
        v1 = (uint32_t)!(as_f32((uint32_t)v2) >= 400.0f) + 1;
    }
    return v1;
}
