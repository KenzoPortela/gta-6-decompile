#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a41e0.h"

int32_t sub_1443a41e0(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, 32768.0f, 32768.5f));
    v2 = v1 < 65535 ? v1 : 65535;
    return ~(v2 >> 31) & v2;
}
