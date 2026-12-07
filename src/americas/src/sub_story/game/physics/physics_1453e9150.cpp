#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e9150.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void class_146622660::sub_1453e9150(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 304);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 288);
    v4 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v6 = this->f0x148_32;
    v7 = v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v8 = this->f0x140_32;
    v9 = this->f0x144_32;
    v10 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v4, v5, 2, 6, 3, 7);
    v12 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v13 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v14 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v15 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v13, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 0, 0, 0, 0))))));
    v17 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v23, v10);
    v25 = v_fmul32x4(v23, v11);
    v26 = v_fmul32x4(v23, v7);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12)));
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v16;
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15)));
    v33 = v_shuffle32x4(v32, v15, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12))), v14, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v12))), v13, 0, 1, 2, 7);
    return;
}
