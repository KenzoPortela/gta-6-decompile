#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447f1070.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"

uint64_t class_14667dce0::vf5(struct s_140118050_0 *a2)
{
    int32_t v1;
    uint64_t v2, v31, v32, v36;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v37, v38, v39, v40;
    void *v4, *v6;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = ((char *)((void *)a2)) + 16;
        v5 = *(uint128_t *)v4;
        v6 = ((char *)((void *)a2)) + 32;
        v7 = *(uint128_t *)v6;
        v8 = a2->f0x28_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = a2->f0x14_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v2 = (int64_t)v1 << 5;
        v12 = v_shuffle32x4(v7, v_shuffle32x4(v3, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
        v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v_shuffle32x4(v5, v7, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fsub32x4(v19, v21);
        v23 = v_fadd32x4(v19, v21);
        v24 = a2->f0x0_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v23, v22, 0, 5, 2, 3);
        v27 = v_shuffle32x4(v23, v22, 4, 1, 2, 3);
        v28 = (uint32_t)v18;
        v29 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v9) & v_fcmp_olt32x4(v11, v9), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v11), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
        v30 = (uint32_t)v29;
        v31 = 0;
        do {
            v32 = this->f0x20_64 + v31;
            v33 = *(uint32_u *)v32;
            v34 = *(uint32_u *)(v32 + 4);
            v35 = *(uint32_u *)(v32 + 8);
            *(uint128_t *)v32 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48))));
            v36 = this->f0x20_64 + v31 + 16;
            v37 = *(uint128_t *)v36;
            v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
            v40 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
            *(uint128_t *)v36 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v37, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v37, v_shuffle32x4(v29, v29, 3, 3, 7, 7)))));
            v31 = v31 + 32;
        } while (v2 != v31);
    }
    return v2;
}
