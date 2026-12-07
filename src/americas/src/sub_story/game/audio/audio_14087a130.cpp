#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a130.h"
#include "americas/src/sub_story/game/system/system_140489030.h"

uint128_t class_146544e10::vf6()
{
    float v1;
    uint128_t v2;

    v1 = this->f0x8_f32;
    v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == this->f0xc_f32), 0, 32) & (uint128_t)this->f0x50_32;
}
