#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141929050.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

int8_t class_146216120::vf23()
{
    uint8_t v1;

    if (__builtin_expect(!!(this->f0xfb_8 != 0), 0)) {
        v1 = 1;
    } else if (this->f0xfd_8 == 0) {
        v1 = this->f0xa8_32 == 1;
    } else {
        v1 = 0;
    }
    return v1;
}
