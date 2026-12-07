#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517ea40.h"
#include "americas/src/sub_story/game/task/ai_1402b16a0.h"

void sub_14517ea40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v10, v14;
    void *v9;
    float v11, v12, v13, v15;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v3)) & 7) != 0) {
        v4 = (uint32_t)v3;
        local_78 = v3;
        v5 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_shuffle32x4(v3, v3, 2, 2, 6, 6));
        v6 = rcpps(v5);
        sub_1402b16a0(&local_78, &local_7c, &local_80, &local_84);
        v7 = local_84;
        v8 = (uint64_t)local_7c << 2;
        v9 = a1 + v8;
        *(float_u *)v9 = a3;
        v10 = v7 << 2;
        v11 = *(float_u *)(a2 + v10);
        v12 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6)) * as_f32((uint32_t)v2) * v11, as_f32((uint32_t)v2)), f32_max_x86(v11, as_f32((uint32_t)v2) * 3.0f));
        *(float_u *)(a1 + v10) = v12;
        v13 = *(float_u *)(a2 + v8);
        v14 = (uint64_t)local_80 << 2;
        v15 = *(float_u *)v9;
        *(float_u *)(a1 + v14) = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == v11), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((*(float_u *)(a2 + v14) - v13) / (v11 - v13)))), v12 - v15, v15);
    }
    return;
}
