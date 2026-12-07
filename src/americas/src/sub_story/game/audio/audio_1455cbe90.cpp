#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbe90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

uint32_t class_1465f49e0::vf17()
{
    uint8_t v1;

    v1 = this->f0x7c_8;
    if (v1 == 0) {
        return 0;
    }
    return this->f0x40_32 / v1;
}
