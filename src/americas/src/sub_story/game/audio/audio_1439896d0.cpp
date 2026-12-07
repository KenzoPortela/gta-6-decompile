#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439896d0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

int8_t class_14651e490::vf37()
{
    uint64_t v1;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if ((uint8_t)v1 != 0) {
        this->f0x21b_8 = this->f0x21b_8 | 0x80;
    }
    return v1;
}
