#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380ca00.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"

float sub_14380ca00(struct s_14380ca00_0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3;
    uint8_t local_18[4];
    uint32_t local_14;

    v1 = (void *)a1->f0xa8_64;
    VCALL(v1, 1)(v1, &local_14, local_18);
    v2 = as_f32(local_14);
    v3 = a1->f0xa0_32;
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3)) + v2;
}
