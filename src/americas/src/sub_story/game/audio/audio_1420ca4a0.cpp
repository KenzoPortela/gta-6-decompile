#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca4a0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"

int8_t class_1465e35e0::vf11()
{
    float v1;
    uint8_t v2;

    v1 = this->f0x30_f32;
    if (__builtin_expect(!!(v1 != 0.0f), 1)) {
        v2 = 0.0f == *(float_u *)(this->vt->vf22(this, v1, 0xffffffff)   + 144);
    } else {
        v2 = 1;
    }
    return v2;
}
