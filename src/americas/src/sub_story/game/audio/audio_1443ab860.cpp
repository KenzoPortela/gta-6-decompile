#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab860.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t class_1465f49e0::vf6()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x7c_32;
    if ((v1 >> 17) & 1) {
        v2 = v1;
    } else {
        v3 = (v1 & 0xfff9ffff) | 0x20000;
        this->f0x7c_32 = v3;
        v2 = v3;
    }
    return v2;
}
