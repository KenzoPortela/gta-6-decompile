#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530ab20.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"

uint128_t sub_14530ab20(struct s_14530ab20_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_14530ab70(a1->f0x0_32, a1->f0x4_32);
    v2 = a1->f0x10_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= 0.0f), insert128(v1, as_u32(as_f32((uint32_t)v1) / v2), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
}

float sub_14530ab70(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)a2 / (float)(int64_t)(uint64_t)a1);
    }
    return as_f32(v1);
}
