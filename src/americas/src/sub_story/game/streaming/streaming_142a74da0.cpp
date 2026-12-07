#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74da0.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"

int8_t class_1466247c0::vf14(uint16_t a2)
{
    uint16_t v1;

    v1 = this->f0x40_16;
    this->f0x40_16 = a2;
    if (v1 != a2) {
        this->f0x14_32 = this->f0x14_32 + 1;
    }
    return 1;
}
