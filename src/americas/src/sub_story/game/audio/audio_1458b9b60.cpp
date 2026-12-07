#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9b60.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"

float class_1465bc570::vf9(float a2)
{
    uint32_t v1;

    this->f0x3c_f32 = a2;
    if (0.999999f >= a2) {
        this->f0x50_8 = this->f0x50_8 & 0xbf;
    }
    this->f0x60_f32 = a2;
    this->f0x58_f32 = a2;
    v1 = this->f0x64_32;
    this->f0x5c_32 = v1;
    return as_f32(v1);
}
