#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e86f0.h"

uint128_t sub_1438e86f0(void *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5)
{
    float v1, v9, v10, v11, v12;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000);
    } else {
        v3 = *(uint128_t *)a4;
        v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a1 + 64)), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, 0, 0, 2, 4, 6), v_shuffle32x4(v6, 0, 1, 3, 5, 7));
        v8 = v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v10 = as_f32((uint32_t)v8) / v9;
        v11 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32))), f32_min_x86(v9 * 0.1f, 1.0f) * -0.08726646f, 0.17453292f);
        if (!(f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)) > v11)) {
            v12 = f32_fma(v1, 1.7f, as_f32((uint32_t)a3) * as_f32((uint32_t)a2) / v11);
            return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v12 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32));
        }
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000);
    }
    return insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)a3)), 0, 32);
}
