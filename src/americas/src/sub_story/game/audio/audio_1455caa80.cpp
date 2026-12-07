#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455caa80.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"

int8_t class_1465b86b0::vf10(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x52_8 & 0xfb) | (a2 << 2);
    this->f0x52_8 = v1;
    return v1;
}
