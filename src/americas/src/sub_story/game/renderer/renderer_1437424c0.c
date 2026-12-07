#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437424c0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

float sub_1437424c0(int32_t a1, uint128_t a2, float a3, float a4)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)((uint32_t)a1, a2,   &v1);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1)))), a4 - a3, a3);
}
