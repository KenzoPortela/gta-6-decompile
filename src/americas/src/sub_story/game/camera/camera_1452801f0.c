#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452801f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1452801f0(void *a1, uint32_t a2, int32_t a3, struct s_1452801f0_3 *a4)
{
    uint64_t v1, v4, v17;
    int32_t v2, v15;
    uint128_t v3, v5, v10;
    void *v6;
    uint32_t v7, v8, v13, v14, v16;
    float v9, v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2;
    v2 = a2 + 1;
    v3 = *(uint128_t *)(a1 + (v1 << 4) + 16);
    v4 = (uint64_t)a1 + ((uint64_t)(uint32_t)a3 << 4) + 16;
    v5 = *(uint128_t *)v4;
    v6 = a1 + 16;
    v7 = v2;
    v8 = v1;
    while ((int32_t)v7 < a3) {
        v9 = 0.0f;
        do {
            v10 = *(uint128_t *)(v6 + ((uint64_t)v7 << 4));
            local_a8 = v3;
            local_98 = v10;
            local_b8 = v5;
            v11 = as_f32((uint32_t)sub_145280360(&local_98, &local_a8, &local_b8));
            v12 = f32_max_x86(v11, v9);
            v13 = v11 > v9 ? v7 : (uint32_t)v1;
            v14 = v7 + 1;
            v7 = v14;
            v9 = v12;
            v1 = v13;
        } while ((uint32_t)a3 != v7);
        if (!(v12 > 0.0004f)) break;
        sub_1452801f0(a1, v8, v13, a4);
        v5 = *(uint128_t *)v4;
        v15 = v13 + 1;
        v3 = *(uint128_t *)(v6 + ((uint64_t)v13 << 4));
        v7 = v15;
        v1 = v13;
        v8 = v13;
    }
    v16 = a4->f0x4_32;
    if (v16 == 0) {
        *(uint128_t *)((void *)a4 + ((uint64_t)v16 << 4) + 16) = v3;
        v17 = v16 + 1;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)((void *)a4 + ((uint64_t)(v16 - 1) << 4) + 16))) & 3) == 0) {
        v17 = v16;
    } else {
        *(uint128_t *)((void *)a4 + ((uint64_t)v16 << 4) + 16) = v3;
        v17 = v16 + 1;
    }
    a4->f0x4_32 = v17 + 1;
    *(uint128_t *)((void *)a4 + ((uint64_t)(uint32_t)v17 << 4) + 16) = v5;
    return;
}

uint128_t sub_145280360(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v10, v11;
    float v6, v9;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fmul32x4(v3, v3);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), 0)) {
        v7 = v_fmul32x4(v4, v4);
    } else {
        v8 = v_fmul32x4(v4, v3);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / v6;
        v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        v11 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v1)));
        v7 = v_fmul32x4(v11, v11);
    }
    return v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
}
