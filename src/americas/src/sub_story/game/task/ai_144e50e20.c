#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e50e20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"

void sub_144e50e20(struct s_144e50e20_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v4, v8, v9;
    uint128_t v2, v3, v5, v6, v10, v11;
    uint32_t v7;

    v1 = f32_min_x86(89.0f, as_f32((uint32_t)a3));
    v2 = insert128(0x42b20000, as_u32(v1), 0, 32);
    if (a4 > 1.0f || 0.0f > a4 || 1.0f > as_f32((uint32_t)a3)) {
        v3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < 1.0f), 0, 32), v2, 0x3f800000);
        v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), 0x3f800000, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3) + -1.0f, as_f32((uint32_t)a2))), 0, 32)));
        v5 = cosf(v4 * 0.017453292f);
        v6 = cosf(as_f32((uint32_t)v3) * 0.017453292f);
        v1 = as_f32((uint32_t)v3);
        v7 = v5;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(a4 < 0.0f) & as_u32(f32_min_x86(1.0f, a4)));
    } else {
        v9 = v1 + -1.0f;
        if (as_f32((uint32_t)a2) > v9) {
            v10 = insert128(0x42b20000, as_u32(v9), 0, 32);
        } else {
            v10 = a2;
        }
        v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v10));
        v11 = cosf(v4 * 0.017453292f);
        v6 = cosf(v1 * 0.017453292f);
        v7 = v11;
        v8 = a4;
    }
    a1->f0x58_f32 = v4;
    a1->f0x5c_f32 = v1;
    a1->f0x50_32 = v7;
    a1->f0x54_32 = v6;
    a1->f0x68_f32 = v8;
    return;
}
