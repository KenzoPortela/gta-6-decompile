#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"

void sub_140030e90(struct s_140030e90_0 *a1, struct s_140030e90_1 *a2, struct s_140030e90_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v31, v34;
    struct s_140030e90_32 *v32;
    uint32_t v33, v35;
    uint128_t local_68;

    if (a3 != NULL) {
        sub_144fb8210(a2, &local_68, 0);
        v1 = *(uint128_t *)&a3->f0x40_32;
        v2 = *(uint128_t *)((void *)a3 + 80);
        v3 = *(uint128_t *)((void *)a3 + 96);
        v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
        v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
        v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v9, v11);
        v13 = v_fsub32x4(v9, v11);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = a3->f0x68_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
        v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
        v19 = (uint32_t)v14;
        v20 = a3->f0x40_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a3->f0x54_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
        v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
        v26 = local_68;
        v27 = (uint32_t)v25;
        v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_shuffle32x4(v28, v26, 0, 5, 2, 7);
        v30 = v_shuffle32x4(v28, v26, 4, 1, 2, 7);
        *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v26, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v26))))));
        v31 = a3->f0x30_8;
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
        v33 = (uint32_t)(((uint64_t)a3 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v34 = 1;
        v35 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    } else {
        v34 = 0;
        v35 = 0x1ffff;
    }
    a1->f0x34_8 = v34;
    a1->f0x30_32 = v35;
    if ((void *)a1 != a2) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_8 = a2->f0x18_8;
    }
    return;
}
