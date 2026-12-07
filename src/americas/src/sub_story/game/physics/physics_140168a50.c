#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140168a50.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"

float sub_140168a50(struct s_140168a50_0 *a1, uint128_t a2, uint128_t a3)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v8, v9;
    float v7;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)a2) - a1->f0x30_f32) / a1->f0x7c_f32));
    v2 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)a3) - a1->f0x34_f32) / a1->f0x80_f32));
    sub_1447d0df0(a1->f0x74_32, a1->f0x78_32, (uint32_t)(~(v1 >> 31) & v1), (uint32_t)(~(v2 >> 31) & v2), 1, &local_94, &local_90, &local_8c, &local_a0, &local_9c, &local_98);
    sub_1447d1290(a1, local_68, local_90, 0.0);
    v3 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)*(uint64_u *)local_68), (uint128_t)a1->f0x7c_64);
    if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        sub_1447d1290(a1, local_78, local_94, 0.0);
        sub_1447d1290(a1, local_88, local_8c, 0.0);
        v4 = *(uint32_u *)&local_68[8];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_88[8], (uint128_t)*(uint32_u *)&local_78[8], 0, 4, 2, 3), v5), v3);
        v7 = as_f32((uint32_t)v6) + as_f32((uint32_t)v5);
    } else {
        sub_1447d1290(a1, local_78, local_a0, 0.0);
        sub_1447d1290(a1, local_88, local_98, 0.0);
        sub_1447d1290(a1, local_58, local_9c, 0.0);
        v8 = *(uint32_u *)&local_88[8];
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v6 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_78[8], (uint128_t)*(uint32_u *)&local_58[8], 0, 4, 2, 3), v9), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3));
        v7 = as_f32((uint32_t)v6) + as_f32((uint32_t)v9);
    }
    return v7 + as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
}
