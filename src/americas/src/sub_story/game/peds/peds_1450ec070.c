#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec070.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

float sub_1450ec070(struct s_1450ec070_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = sub_1450ec090(a1, a2);
    return as_f32((uint32_t)v1) * a1->f0xa0_f32;
}

float sub_1450ec090(struct s_1450ec090_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = powf(a2, a1->f0x9c_32);
    v2 = a1->f0x94_f32;
    v3 = (as_f32((uint32_t)v1) - v2) / f32_max_x86(1e-5f, a1->f0x98_f32 - v2);
    v4 = a1->f0x8c_f32;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), a1->f0x90_f32 - v4, v4);
}
