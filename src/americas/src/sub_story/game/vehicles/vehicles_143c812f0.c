#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c812f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9a20.h"

void sub_143c812f0(struct s_143c812f0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint64_t v3;
    float v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x28_32 <= v1) {
        a1->f0x2c_16 = 0;
        a1->f0x18_32 = 0;
        v2 = 0x3f800000;
        v3 = 20;
    } else {
        v4 = (float)(int64_t)(uint64_t)(v1 - a1->f0x24_32) / (float)(int64_t)(uint64_t)a1->f0x20_32;
        v5 = a1->f0x1c_f32;
        if (v4 > 0.0f) {
            v6 = f32_fma(1.0f - v5, v4, v5);
            if (!(1.0f > v5)) {
                v5 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v6 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v5, v6))));
            } else {
                v5 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v6 < v5), 0, 32), (uint128_t)as_u32(v5), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
            }
        }
        a1->f0x14_f32 = v5;
        v7 = 1.0f - v5;
        v2 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        v3 = 24;
    }
    *(uint32_u *)((void *)a1 + v3) = v2;
    return;
}
