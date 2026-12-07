#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

void sub_145181490(struct s_145181490_0 *a1, struct s_145181490_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v8;
    float v3, v4, v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x10_64;
    v2 = a1->f0x10_64;
    local_78 = v1;
    local_68 = v2;
    v3 = as_f32((uint32_t)sub_1451815b0(&local_68, &local_78));
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), 0)) {
        *(uint32_u *)a3 = 0x7f800000;
        v4 = as_f32(0x7f800000);
    } else {
        v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
        local_98 = v1;
        local_88 = v5;
        v6 = sub_1451815b0(&local_88, &local_98);
        v7 = 1.0f / v3;
        *(float_u *)a3 = as_f32((uint32_t)v6) * v7;
        local_b8 = a1->f0x10_64;
        local_a8 = v5;
        v8 = sub_1451815b0(&local_a8, &local_b8);
        v4 = as_f32((uint32_t)v8) * v7;
    }
    *(float_u *)a4 = v4;
    return;
}

float sub_1451815b0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)a2;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), *(uint128_u *)a1);
    return as_f32((uint32_t)v2) - as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
}

int8_t sub_1451815d0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t v6;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v2, v1);
    local_c8 = v_fsub32x4(v3, v1);
    local_b8 = v5;
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)sub_1451815b0(&local_b8, &local_c8))), 0)) {
        local_78 = v5;
        local_88 = v_fsub32x4(v4, v1);
        if (as_f32((uint32_t)sub_1451815b0(&local_78, &local_88)) >= 0.0f) {
            local_a8 = v_fsub32x4(v2, v3);
            local_98 = v_fsub32x4(v4, v3);
            v6 = as_f32((uint32_t)sub_1451815b0(&local_98, &local_a8)) >= 0.0f;
            return v6;
        }
    }
    return 0;
}
