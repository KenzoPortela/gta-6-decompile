#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03010.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d37b0.h"

void sub_140f03010(struct s_140f03010_0 *a1, struct s_140f03010_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v30, v31, v32, v33;
    int64_t v27;
    uint64_t v28, v29;

    sub_1454d37b0(a1, a2);
    if ((int32_t)a1->f0x110_32 >= 1) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)((void *)a2 + 16);
        v3 = *(uint128_t *)((void *)a2 + 32);
        v4 = a2->f0x28_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = a2->f0x14_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v16 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fsub32x4(v15, v17);
        v19 = v_fadd32x4(v15, v17);
        v20 = a2->f0x0_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v19, v18, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v19, v18, 4, 1, 2, 3);
        v24 = (uint32_t)v14;
        v25 = v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v7, v5), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        v26 = (uint32_t)v25;
        v27 = 0;
        v28 = 0;
        do {
            v27 = v27 + 1;
            v29 = a1->f0x118_64 + v28;
            v30 = *(uint128_t *)v29;
            v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
            *(uint128_t *)v29 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v25, v25, 3, 3, 7, 7)))));
            v28 = v28 + 32;
        } while (v27 < (int32_t)a1->f0x110_32);
    }
    return;
}
