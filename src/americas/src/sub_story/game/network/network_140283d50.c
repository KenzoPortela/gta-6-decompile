#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint128_t sub_140283d50(struct s_140283d50_0 *a1, struct s_140283d50_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v7, v10, v11;
    float v3, v4, v5, v6, v8, v9;

    v1 = a2->f0x10_64;
    v2 = v_fmul32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 0, 6, 7), (uint128_t)a2->f0x0_64);
    v3 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v3 != 0.0f), 1)) {
        v4 = 1.0f / v3;
        v5 = v4 * as_f32((uint32_t)(v1 >> 32));
        a1->f0x0_f32 = v5;
        v6 = v4 * a2->f0x0_f32;
        v7 = insert128(0x3f800000, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x14_f32 = v6;
        v8 = as_f32((uint32_t)v7) * a2->f0x4_f32;
        a1->f0x4_f32 = v8;
        v9 = as_f32((uint32_t)v7) * a2->f0x10_f32;
        a1->f0x10_f32 = v9;
        a1->f0xc_f32 = f32_fma(-v8, a2->f0x1c_f32, -(v5 * a2->f0xc_f32));
        v10 = insert128(v7, as_u32(f32_fma(v6, a2->f0x1c_f32, v9 * a2->f0xc_f32)), 0, 32);
    } else {
        sub_14538eaf0(a1);
        a1->f0xc_32 = a2->f0xc_32 ^ 0x80000000;
        v10 = a2->f0x1c_32;
    }
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x1c_32 = v11;
    return v11;
}
