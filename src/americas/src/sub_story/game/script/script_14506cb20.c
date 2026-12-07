#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506cb20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"

float sub_14506cb20(void *a1, float a2)
{
    float v1, v3;
    struct s_14506cb20_32 *v2;
    struct s_14506cb20_33 *v4;

    v1 = f32_round_floor(a2);
    v2 = *(ptr_u *)(a1 + ((int64_t)(int32_t)f32_to_i32_trunc(v1) << 3));
    v3 = *(float_u *)((void *)v2 + ((uint64_t)v2->f0xc_8 << 2));
    v4 = *(ptr_u *)(a1 + ((int64_t)(int32_t)f32_to_i32_trunc(f32_round_ceil(a2)) << 3));
    return f32_fma(a2 - v1, *(float_u *)((void *)v4 + ((uint64_t)v4->f0xc_8 << 2)) - v3, v3);
}
