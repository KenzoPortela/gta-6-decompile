#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626720.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"

float sub_143626720(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v7, v10;
    uint128_t v2, v3, v4, v5, v8, v9;
    uint32_t v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    local_50 = 0;
    local_4c = 0;
    local_48 = v_fmul32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_48, &local_50, &local_4c);
    v1 = as_f32(local_4c);
    if (!(v1 > 1.5707964f)) {
        if (!(-1.5707964f > v1)) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            v3 = 0xc0490fdb;
            v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v1), 0, 32);
        }
    } else {
        v4 = 0x40490fdb;
        v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) - v1), 0, 32);
    }
    v5 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (as_f32((uint32_t)a3) * 0.017453292f > as_f32((uint32_t)v5)) {
        v6 = 0;
    } else {
        v7 = as_f32(local_50);
        if (0.05f > v7) {
            v6 = 0;
        } else {
            v8 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) * 57.295776f), 0, 32), (uint128_t)as_u32(v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3), v_shuffle32x4(a3, 0x3d4ccccd00000000, 0, 5, 6, 7)), v_shuffle32x4(insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)a3)), 0, 32), 0x3f59999900000000, 0, 5, 6, 7));
            v9 = v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 7, 7))) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), 0xbf800000, ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000));
            v6 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
        }
    }
    return as_f32(v6);
}
