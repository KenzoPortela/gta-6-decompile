#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142136360.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"

int8_t sub_142136360(struct class_1466cb1e0 *a1)
{
    uint128_t v1, v4, v6, v7;
    void *v2;
    float v3, v5, v8;

    if ((a1->f0x500_8 & 1) != 0) {
        return 0;
    }
    v1 = sub_1452cb6a0(a1);
    v2 = (void *)a1->f0x4c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = 1.0f - as_f32((uint32_t)v1);
    v4 = VCALL(v2, 4)(v2, 1.0f);
    v5 = as_f32((uint32_t)v4) * v3;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v7);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        v8 = as_f32((uint32_t)v7);
    } else {
        v8 = a1->f0xa90_f32;
        if (!(v8 > 0.0f)) {
            v8 = as_f32((uint32_t)v7);
        }
    }
    return a1->f0xa98_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(v4, as_u32(v5 / v8), 0, 32), v6));
}
