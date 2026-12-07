#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824930.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"

float sub_140824930(struct s_140824930_0 *a1)
{
    float v1, v3, v4, v6, v7, v8;
    uint128_t v2, v5;

    v1 = a1->f0x10_f32;
    v2 = VCALL(a1, 33)(a1, a1->f0x20_32);
    v3 = a1->f0x14_f32;
    v4 = f32_max_x86(0.0f, as_f32((uint32_t)v2) + v1);
    v5 = VCALL(a1, 33)(a1, a1->f0x24_32);
    v6 = a1->f0x18_f32;
    v7 = f32_max_x86(v4, as_f32((uint32_t)v5) + v3);
    v8 = f32_max_x86(v7, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 33))(a1, a1->f0x28_32)) + v6);
    return v8;
}
