#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cf1b0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"

int8_t class_146669e00::vf95()
{
    uint8_t v1;

    v1 = this->f0x208_8;
    if (v1 != this->f0x144_8) {
        this->f0x144_8 = v1;
        this->f0x118_8 = 1;
    }
    return v1;
}
