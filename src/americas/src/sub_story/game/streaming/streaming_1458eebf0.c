#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eebf0.h"
#include "americas/src/sub_story/game/camera/camera_141c063a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c06720.h"

int32_t sub_1458eebf0(struct s_1458eebf0_0 *a1, struct s_1458eebf0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    float v3, v11, v12, v13, v14;
    uint64_t v15;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if ((void *)a1 == a2 || a1->f0xf8_32 != a2->f0xf8_32) {
        return 0;
    }
    if (VCALL(a1, 30)(a1)   != 0) {
        return 0;
    }
    v1 = VCALL(a1, 10)(a1);
    v2 = VCALL(a2, 10)(a2);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return 0;
    }
    if (0.0f >= as_f32((uint32_t)v2)) {
        return 0;
    }
    v3 = as_f32((uint32_t)v1) / as_f32((uint32_t)v2);
    if (v3 > 1.08f) {
        return 0;
    }
    if (0.92f > v3) {
        return 0;
    }
    VCALL(a1, 3)(a1, local_a8);
    VCALL(a2, 3)(a2, local_e8);
    v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & 0x7fffffff)) {
        return 0;
    }
    v6 = *(uint128_t *)&local_a8[48];
    v7 = *(uint128_t *)&local_e8[48];
    v8 = v_fsub32x4(v6, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    if (v13 > 0.075f) {
        v14 = v13 / (as_f32((uint32_t)v2) + as_f32((uint32_t)v1));
        if (v14 > 1.08f || 0.92f > v14) {
            return 0;
        }
    }
    local_108 = *(uint128_t *)local_a8;
    local_f8 = v6;
    local_118 = v7;
    if ((uint8_t)sub_141c06720(&local_f8, &local_108, &local_118) != 0) {
        local_138 = *(uint128_t *)local_e8;
        local_128 = v7;
        local_148 = v6;
        v15 = sub_141c06720(&local_128, &local_138, &local_148);
        return v15;
    }
    return 0;
}
