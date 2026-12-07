#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447dad20.h"

void *sub_1447dad20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v10;
    uint64_t v3;
    float v4, v13, v14, v15, v16, v17;
    uint16_t v5, v6;
    uint128_t v7, v9, v11, v12, v18, v19;

    v1 = (void *)a5;
    v2 = a2 + 10;
    v3 = a1;
    do {
        v4 = *(float_u *)(v1 + 28);
        if (v4 == 0.0f) goto continue_1447dadf8;
        v5 = *(uint16_u *)(v2 - 8);
        v6 = *(uint16_u *)v2;
        v7 = *(uint128_t *)v1;
        v8 = a4 + ((uint32_t)v5 << 4);
        v9 = *(uint128_t *)v8;
        v10 = a4 + ((uint32_t)v6 << 4);
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, *(uint128_u *)v10), v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (0.0f > v13) {
            v14 = *(float_u *)(a3 + ((uint64_t)v6 << 2));
            v15 = *(float_u *)(a3 + ((uint64_t)v5 << 2));
            v16 = v15 + v14;
            v17 = as_f32((uint32_t)-(int32_t)(v16 != 0.0f) & as_u32(1.0f / v16)) * v13;
            v18 = (uint128_t)as_u32(v17 * v15);
            v19 = (uint128_t)as_u32(v17 * v14);
            *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v9);
            *(uint128_t *)v10 = v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v10);
        }
    continue_1447dadf8:
        v1 = v1 + 32;
        v2 = v2 + 40;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v1;
}
