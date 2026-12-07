#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444183c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144418350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660aeb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23;
    float v18, v24;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 80);
        v4 = *(uint128_t *)(v1 + 64);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
        v10 = v_shuffle64x2(v9, v9, 1, 2);
        if (this->f0x1c_8 != 0) {
            v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10))), 0, 32);
        }
        v12 = *(uint128_t *)(v1 + 96);
        v13 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v4);
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        if (this->f0x28_8 != 0) {
            v18 = f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18);
        }
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v12);
        v24 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
        if (this->f0x34_8 != 0) {
            v24 = f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24);
        }
        if (!(this->f0x18_f32 >= as_f32((uint32_t)v10)) || !(as_f32((uint32_t)v10) >= this->f0x14_f32)) {
            return 0;
        }
        if (!(this->f0x24_f32 >= v18) || !(v18 >= this->f0x20_f32)) {
            v2 = 0;
        } else if (!(this->f0x30_f32 >= v24)) {
            v2 = 0;
        } else {
            v2 = v24 >= this->f0x2c_f32;
        }
    }
    return v2;
}
