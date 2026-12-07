#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3e10.h"
#include "americas/src/sub_story/game/audio/audio_141cb75a0.h"

int8_t class_1465c89f0::vf5()
{
    uint8_t v1;

    if (this->f0x31_8 != 1 || this->f0x30_8 != 1) {
        v1 = 0;
    } else {
        sub_141cb75a0(this);
        v1 = 1;
    }
    return v1;
}
