#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed69d0.h"
#include "americas/src/sub_story/game/audio/audio_145879cc0.h"

int8_t class_1463da8e0::vf5()
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = this->f0x30_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        this->f0x30_32 = v3;
        v2 = v1 != 1;
    }
    this->f0x34_8 = v2;
    return v2;
}
