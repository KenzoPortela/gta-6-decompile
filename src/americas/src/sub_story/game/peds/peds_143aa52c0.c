#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa52c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145207650.h"
#include "americas/src/sub_story/game/renderer/renderer_145a52d50.h"

uint64_t sub_143aa52c0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    sub_143aa5350(&local_30, a4, &local_28);
    if (a2 == 0) {
        return 0;
    }
    v1 = local_30;
    v2 = a2;
    v3 = v2;
    v4 = (uint64_t)a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint64_u *)v6;
        v3 = v7 >= v1 ? v5 : ~v5 + v3;
        v4 = v7 < v1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)a1 + v2 * 24 && *(uint64_u *)v4 == v1), 0)) {
        return v4 + 8;
    }
    return 0;
}

void sub_143aa5350(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_58;
    uint8_t local_48[40];

    sub_143aa53a0(local_48, a2);
    local_58 = *(uint128_t *)a3;
    v1 = sub_143aa5440(&local_58, local_48);
    *(uint64_u *)a1 = sub_145207680(a2) | v1;
    return;
}

void sub_143aa53a0(void *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t v1;
    float v2, v3;

    if (a2 > 0x3ffff) {
        v1 = u128(0xc7000000c7000000, 0xc7000000c7000000);
    } else {
        v1 = v_fmuladd32x4(v_shuffle32x4(insert128(xmm0, as_u32((float)(int32_t)(a2 & 0x1ff)), 0, 32), insert128(xmm1, as_u32((float)(int32_t)(a2 >> 9)), 0, 32), 0, 4, 2, 3), u128(0x4300000043000000, 0x4300000043000000), u128(0xc7000000c7000000, 0xc7000000c7000000));
    }
    v2 = *(float_u *)&g_146c00600;
    v3 = f32_fma(v2, -0.5f, -100.0f);
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v1, insert128(0xbf000000, as_u32(v3), 0, 32), 0, 1, 4, 3), u128(0xc120000080000000, 0xc1200000c1200000));
    *(uint128_t *)(a1 + 16) = v_fadd32x4(v_shuffle32x4(v_fadd32x4(v1, u128(0x4300000043000000, 0x4300000043000000)), insert128(0xbf000000, as_u32(v3 + v2), 0, 32), 0, 1, 4, 3), u128(0x4120000000000000, 0x4120000041200000));
    return;
}

uint64_t sub_143aa5440(struct s_143aa5440_0 *a1, struct s_143aa5440_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    uint32_t v3;
    uint64_t v7, v8, v15, v17, v18, v19;
    float v9, v10, v12, v14;
    uint64_t v11, v13, v16;

    v1 = a2->f0x4_32;
    v2 = a2->f0x14_32;
    v3 = a1->f0x8_32;
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2, 4, 1, 6, 3), *(uint128_u *)a1));
    a1->f0x8_32 = v3;
    v4 = *(uint128_t *)&g_14924ff50;
    v5 = rcpps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1));
    v7 = sub_145a52e10(12);
    v8 = sub_145a52e10(10);
    v9 = (float)(int32_t)v7;
    v10 = as_f32((uint32_t)v6) * v9;
    v11 = f32_to_i64_trunc(v10);
    v12 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * v9;
    v13 = f32_to_i64_trunc(v12);
    v14 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) * (float)(int32_t)v8;
    v15 = ((uint32_t)v13 | ((uint32_t)f32_to_i64_trunc(v12 - 9.223372e18f) & (uint32_t)(v13 >> 63))) & (uint32_t)v7;
    v16 = f32_to_i64_trunc(v14);
    v17 = ((uint32_t)v16 | ((uint32_t)f32_to_i64_trunc(v14 - 9.223372e18f) & (uint32_t)(v16 >> 63))) & (uint32_t)v8;
    v18 = sub_143aa5570(((uint32_t)v11 | ((uint32_t)f32_to_i64_trunc(v10 - 9.223372e18f) & (uint32_t)(v11 >> 63))) & (uint32_t)v7);
    v19 = sub_143aa5580(v15);
    return sub_143aa5590(v17) | (v19 | v18);
}

uint64_t sub_143aa5570(uint64_t a1)
{
    return a1 << 34;
}

uint64_t sub_143aa5580(uint64_t a1)
{
    return a1 << 22;
}

uint64_t sub_143aa5590(uint64_t a1)
{
    return a1 << 12;
}
