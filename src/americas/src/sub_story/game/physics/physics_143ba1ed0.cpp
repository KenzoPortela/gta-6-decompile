#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1ed0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"

void class_146530210::vf12(void *a2, struct s_143ba1ed0_2 *a3, int32_t a4)
{
    uint128_t xmm1;
    uint128_t xmm0;
    uint16_t v1;
    bool v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 < 1) {
        return;
    }
    v1 = a3->f0x1e_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (void *)a3->f0x0_64;
        xmm1 = *(uint128_t *)v3;
        xmm0 = *(uint128_t *)(((char *)(v3)) + 16);
    }
    if (a4 == 1 || a3->f0x46_16 == 0) {
        if (v1 == 0) {
            return;
        }
    } else {
        v4 = (void *)a3->f0x28_64;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(((char *)(v4)) + 16);
        if (v2) {
            xmm0 = v6;
            xmm1 = v5;
        } else {
            v7 = v_fsub32x4(xmm1, v5);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), *(uint128_t *)(((char *)(a2)) + 16));
            v13 = v_shuffle32x4(v_fmul32x4(v12, xmm0), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fneg32x4(v12);
            v16 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v6), v_fmuladd32x4(v15, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), xmm0));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            xmm0 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), u128(0x3f800000, 0x0));
            xmm1 = v_fmul32x4(v_fadd32x4(xmm1, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    local_58 = xmm0;
    local_68 = xmm1;
    this->vt->vf13(this, a2, &local_68, &local_58);
    return;
}
