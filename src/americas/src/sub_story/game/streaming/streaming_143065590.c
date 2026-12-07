#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065590.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"

void sub_143065590(struct class_1463bf710 *a1, float a2)
{
    float v1, v3;
    uint128_t v2;
    uint32_t v4;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a2, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    a1->f0x2f4_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    v4 = a1->f0x130_32;
    if (!((v4 >> 18) & 1)) {
        a1->f0x130_32 = v4 | 0x40000;
    }
    return;
}
