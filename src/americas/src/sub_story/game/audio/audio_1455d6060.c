#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6060.h"

float sub_1455d6060(float a1, float a2)
{
    float v1;

    v1 = a1 / f32_max_x86(1.0f, a2);
    return (v1 - f32_round_floor(v1)) * a2;
}
