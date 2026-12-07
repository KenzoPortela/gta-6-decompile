#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

int8_t class_146194cc0::vf4()
{
    uint32_t v1;
    uint8_t v2, v3;

    v1 = this->f0x840_32;
    v2 = 1;
    if (v1 == 1) {
        return v2;
    }
    v3 = this->f0x844_8;
    if (__builtin_expect(!!((v3 & 2) == 0 && v1 != 0 && (v3 & 1) == 0 && this->f0x2488_8 == 0), 0)) {
        v2 = this->f0x2489_8;
    }
    return v2;
}
