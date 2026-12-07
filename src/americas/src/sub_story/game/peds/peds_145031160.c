#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"

float sub_145031160(void *a1)
{
    uint128_t v1, v10, v12, v14, v15;
    float v2, v4, v5, v6, v7, v16, v17, v18;
    uint32_t v3, v11, v13;
    uint32_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = *(uint128_t *)a1;
    sub_1450312c0(&local_98, &local_a8);
    v1 = local_98;
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v1)), 1)) {
        return 0.0f;
    }
    if (!(as_f32((uint32_t)v1) >= 1.0f)) {
        v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (0.0f > v2 || v2 >= 1.0f) {
            v3 = 0;
        } else {
            v4 = as_f32((uint32_t)v1) * 255.0f;
            v5 = v2 * 255.0f;
            v6 = f32_round_floor(v4);
            v7 = f32_round_floor(v5);
            v8 = f32_to_i32_trunc(v6);
            v9 = f32_to_i32_trunc(v7);
            v10 = sub_145031380((uint32_t)v8, (uint32_t)v9);
            v11 = v8 + 1;
            v12 = sub_145031380(v11, (uint32_t)v9);
            v13 = v9 + 1;
            v14 = sub_145031380((uint32_t)v8, v13);
            v15 = sub_145031380(v11, v13);
            v16 = v4 - v6;
            v17 = 1.0f - v16;
            v18 = f32_fma(v16, as_f32((uint32_t)v12), as_f32((uint32_t)v10) * v17);
            v3 = as_u32(f32_fma(v5 - v7, f32_fma(v16, as_f32((uint32_t)v15), -f32_fma(-v17, as_f32((uint32_t)v14), v18)), v18));
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

void sub_1450312c0(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;

    v1 = ((uint64_t)*(uint32_u *)&g_14877dee0 << 3) + (uint64_t)g_14877ded0;
    v2 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4((uint128_t)*(uint64_u *)v1, (uint128_t)*(uint32_u *)v1, 0, 1, 5, 4));
    sub_145031360(&local_38, 0);
    v3 = local_38;
    v4 = rcpps(v3);
    v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4);
    *(uint128_t *)a1 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_fmul32x4(v5, v2), v_fmuladd32x4(v_fneg32x4(v2), v5, u128(0x8000000080000000, 0x8000000080000000)), 0, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 0, 1, 6, 3);
    return;
}

uint64_t sub_145031360(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 4;
    *(uint128_t *)a1 = *(uint128_t *)(g_14877def0 + v1);
    return v1;
}

float sub_145031380(int32_t a1, int32_t a2)
{
    void *v1;
    int32_t v2, v3;

    v1 = *(ptr_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_14877dee0 << 3));
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = a2 > 254 ? 255 : a2;
    v3 = a1 < 255 ? a1 : 255;
    return (float)(int32_t)(uint32_t)(uint8_t)(128 - *(uint8_t *)(v1 + (uint32_t)(((~(v2 >> 31) & v2) << 8) | (~(v3 >> 31) & v3)))) * 0.0078125f;
}
