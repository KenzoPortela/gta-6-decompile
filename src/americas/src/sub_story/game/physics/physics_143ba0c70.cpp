#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0c70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/scene/scene_141027c40.h"

__regs_t class_1465317b0::vf4(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = this->vt->vf3(this, a2, a3, 1.0f);
    if ((uint8_t)v1 != 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_u *)(((char *)((void *)this)) + 8);
        v4 = this->f0x10_32;
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v8 = a2->f0x38_32;
        v9 = *(uint128_t *)a3;
        v10 = *(uint128_t *)&a2->f0x30_32;
        v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v16, v15));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v15, v_fmul32x4(v13, v12));
        v19 = v_fmuladd32x4(v_fneg32x4(v16), v13, v_fmul32x4(v14, v11));
        v20 = v_shuffle32x4(v_fmul32x4(v7, v17), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rcpps(v22);
        v24 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
        v25 = a2->f0x34_32;
        v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
        v27 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v29 = v_shuffle32x4(v24, v27, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v24, v27, 2, 6, 3, 7);
        v31 = a2->f0x30_32;
        v32 = a3->f0x0_32;
        v33 = a3->f0x4_32;
        v34 = a3->f0x8_32;
        *(uint128_t *)local_108 = 0;
        local_d8 = v_shuffle32x4(v_shuffle32x4(insert128(v4, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        v35 = v_fmuladd32x4(v_fmul32x4(v26, v28), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v26, v30)), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v26, v29)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v26, v_fmuladd32x4(v28, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))))))));
        local_e8 = v35;
        local_f8 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        ((void (*)(FD_ANYARGS))sub_141027c40)(&local_c8, &local_e8, &local_f8, &local_d8, local_108, local_a8, local_b8,   &v1);
        if (local_c8 == 0) {
            v2 = 0x4cbebc20;
        } else {
            v36 = *(uint32_u *)local_108;
            v37 = *(uint32_u *)&local_108[4];
            v38 = *(uint32_u *)&local_108[8];
            v39 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v7, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v5, v10)))), v9);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        }
    }
    return __regs(  v1,   v2);
}
