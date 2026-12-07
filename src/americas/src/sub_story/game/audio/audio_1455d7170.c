#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7170.h"

float sub_1455d7170(float a1, void *a2)
{
    float v1, v2, v3;

    v1 = a1 * 0.0053333333f;
    v2 = *(float_u *)a2;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    v3 = v2 + v1;
    *(uint32_u *)a2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v3), 0, 32), (uint128_t)as_u32(v3 + -1.0f), (uint128_t)as_u32(v3));
    return v2;
}
