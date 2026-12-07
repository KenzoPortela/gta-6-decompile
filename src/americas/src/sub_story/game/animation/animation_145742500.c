#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742500.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

int8_t sub_145742500(struct s_145742500_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v8, v10;
    uint128_t v3, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25;
    float v5, v7, v9, v11, v12, v18;
    uint32_t v6;
    bool v13;
    uint32_t local_138;
    uint8_t local_134[4];
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x40_64;
    v2 = a1->f0x10_64;
    *(uint64_u *)local_128 = v1;
    v3 = *(uint64_u *)a3;
    v4 = *(uint64_u *)a2;
    local_130 = v4;
    local_a8 = v3;
    local_b8 = v2;
    if ((uint8_t)sub_1453b8750(&local_138, local_134, &local_130, &local_a8, local_128, &local_b8, 0) != 0) {
        v5 = as_f32(local_138);
        v6 = as_u32(f32_min_x86(3.4028235e38f, v5));
        v7 = f32_max_x86(-3.4028235e38f, v5);
    } else {
        v6 = 0x7f7fffff;
        v7 = -3.4028235e38f;
    }
    v8 = a1->f0x20_64;
    *(uint64_u *)local_128 = v2;
    local_130 = v4;
    local_c8 = v3;
    local_d8 = v8;
    if ((uint8_t)sub_1453b8750(&local_138, local_134, &local_130, &local_c8, local_128, &local_d8, 0) != 0) {
        v9 = as_f32(local_138);
        v6 = as_u32(f32_min_x86(as_f32(v6), v9));
        v7 = f32_max_x86(v7, v9);
    }
    v10 = a1->f0x30_64;
    *(uint64_u *)local_128 = v8;
    local_130 = v4;
    local_e8 = v3;
    local_f8 = v10;
    if ((uint8_t)sub_1453b8750(&local_138, local_134, &local_130, &local_e8, local_128, &local_f8, 0) != 0) {
        v11 = as_f32(local_138);
        v6 = as_u32(f32_min_x86(as_f32(v6), v11));
        v7 = f32_max_x86(v7, v11);
    }
    *(uint64_u *)local_128 = v10;
    local_130 = v4;
    local_108 = v3;
    local_118 = v1;
    if ((uint8_t)sub_1453b8750(&local_138, local_134, &local_130, &local_108, local_128, &local_118, 0) != 0) {
        v12 = as_f32(local_138);
        v6 = as_u32(f32_min_x86(as_f32(v6), v12));
        v7 = f32_max_x86(v7, v12);
    }
    v13 = f32_unordered(as_f32(v6), 3.4028235e38f);
    if (f32_lessgreater(as_f32(v6), 3.4028235e38f) || v13) {
        v14 = *(uint128_t *)a2;
        v15 = v_fsub32x4(*(uint128_t *)a3, v14);
        v16 = v6;
        v17 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14);
        v18 = as_f32(v6) - v7;
        *(uint128_t *)a4 = v17;
        if (!(0.001f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18))) {
            v19 = v_fmul32x4(v15, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0));
            v20 = *(uint128_t *)a2;
            v21 = v_fsub32x4(v17, v20);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            *(uint128_t *)local_128 = v_fadd32x4(v20, v19);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                sub_140135d00(a4, local_128);
            }
        }
    }
    return as_f32(v6) != 3.4028235e38f;
}
