#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458d7110.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

uint128_t sub_1458d7110(struct class_1465f6fc0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    float v3;

    v1 = sub_1458d7170(a2);
    v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.07f), 0, 32), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v1))), 0, 32));
    v3 = a1->f0x344_f32;
    if (f32_lessgreater(v3, as_f32((uint32_t)v2)) || f32_unordered(v3, as_f32((uint32_t)v2))) {
        a1->f0x344_32 = v2;
        a1->f0x355_8 = 1;
    }
    return v2;
}

uint128_t sub_1458d7170(float a1)
{
    return (uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(a1, 0.5f, 99.0f)) & as_u128(exp2f(a1 * 0.0830482f));
}
