#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ebf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"

uint64_t class_146397c90::vf3()
{
    uint64_t v1, v4;
    uint8_t v2;
    int32_t v3, v5;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = this->f0x24_8;
    v3 = this->f0x25_8 - (uint32_t)v2 + 1;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + v2);
}
