#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t sub_145727900(float a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_146df5b88 = v3;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(0.0f, f32_min_x86(a1, 1.0f)) > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f);
}
