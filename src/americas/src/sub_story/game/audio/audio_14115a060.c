#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115a060.h"

uint64_t sub_14115a060(float a1, float a2, float a3)
{
    uint64_t rax;
    float v1;

    v1 = f32_max_x86(a1 + a3, 0.0f);
    return (rax & 0xffffffffffffff00) | (uint8_t)(a2 > v1 * v1);
}
