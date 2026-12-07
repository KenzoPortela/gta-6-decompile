#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144232740.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b20.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

float class_146648590::vf18(struct s_144232740_1 *a2)
{
    struct s_144232740_32 *v1;
    void *v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_144232740_32 *)sub_145073c10();
    v2 = (void *)this->f0x58_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    if (VCALL(v2, 4)(v2)   == 0 || v1->f0xbb8_64 == 0 || v1->f0xbc8_64 == 0) {
        return 0.0f;
    }
    v3 = sub_1425e0b20(v1->f0xbd4_32);
    v4 = a2->f0xa0_f32;
    v5 = a2->f0xa4_f32;
    v6 = a2->f0xac_f32;
    v7 = a2->f0xa8_f32;
    v8 = v5 - v4;
    if (v8 >= 1e-6f) {
        v9 = (as_f32((uint32_t)v3) - v4) / v8;
        v10 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v6 - v7, v7);
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= as_f32((uint32_t)v3)), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
    }
    return v10 * a2->f0x14_f32 * v1->f0xbd0_f32;
}
