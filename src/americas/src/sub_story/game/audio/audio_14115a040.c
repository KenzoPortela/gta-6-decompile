#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115a040.h"

int8_t sub_14115a040(float a1, float a2, float a3)
{
    float v1;

    v1 = a3 - a2;
    return a1 >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
}
