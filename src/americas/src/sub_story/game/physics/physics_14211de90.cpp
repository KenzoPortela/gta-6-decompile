#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211de90.h"
#include "americas/src/sub_story/game/peds/peds_1402efc50.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t class_146682210::vf19()
{
    uint32_t v1;

    if (this->f0x41_8 == 1 && this->f0x42_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144f862d0() == 0), 1)) {
            v1 = this->f0x808_32;
            return v1 >= this->f0x7d4_32;
        }
    }
    return 0;
}
