#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f6ce0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int8_t class_146401700::vf2(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 21) {
        this->f0x60_8 = 1;
        this->f0x48_32 = 1;
        this->f0x40_64 = 0x4100000041000000;
    }
    return v1 == 21;
}
