#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2060.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"

int8_t class_146530210::vf13(void *a2, void *a3, void *a4)
{
    void *v1, *v25;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v24;

    v1 = ((char *)(a2)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = *(uint128_t *)a4;
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    v24 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0));
    if ((v24 & 7) != 0) {
        *(uint128_t *)a2 = v8;
        *(uint128_t *)v1 = v17;
        *(uint128_t *)(((char *)(a2)) + 32) = v23;
        v9 = *(uint128_t *)a4;
    } else {
        v23 = *(uint128_t *)(((char *)(a2)) + 32);
    }
    v25 = ((char *)(a2)) + 48;
    v26 = *(uint128_t *)v25;
    v27 = this->f0x2c_32;
    v28 = (uint128_t)as_u32(this->f0x28_f32 - this->f0x2c_f32);
    v29 = v_shuffle32x4(v_fmul32x4(v9, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v26)), *(uint128_u *)a3), v9), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = rcpps(v33);
    *(uint128_t *)v25 = v_fmuladd32x4(v_fcmp_une32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0))), u128(0x80000000bf800000, 0x8000000080000000), v26);
    return v24;
}
