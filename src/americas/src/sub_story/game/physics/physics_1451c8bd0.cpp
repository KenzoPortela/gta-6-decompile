#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451c8bd0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"

uint128_t class_14667bc70::vf20(void *a2, void *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = this->f0x78_f32;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 0, -1, 2, 4);
    v4 = v_shuffle32x4((uint128_t)as_u32(v1), insert128(0x3f000000, as_u32(f32_fma(v1, 0.5f, -this->f0x2c_f32)), 0, 32), -1, 4, -1, -1);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = this->f0x70_32;
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), 0x3f800000);
    v11 = this->f0x74_32;
    v12 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4);
    v13 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v4));
    v14 = v_shuffle32x4(v_fmul32x4(v12, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v2), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), v13, v12);
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}
