#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"

struct s_1402653d0_0 *sub_1402653d0(struct s_1402653d0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1402653d0_32 *v3;
    void *v6, *v8, *v9;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x34_8 != 1), 1)) {
        return a1;
    }
    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a1->f0x34_8 = 0;
        return a1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x34_8 = 0;
        return a1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = *(uint128_t *)((void *)a1 + 32);
                v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
                v9 = v8 + 64;
                v10 = *(uint128_t *)v9;
                v11 = *(uint128_t *)(v8 + 80);
                v12 = *(uint128_t *)(v8 + 96);
                v13 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
                v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
                v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = rsqrtps(v16);
                v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                v19 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
                v21 = v_fadd32x4(v18, v20);
                v22 = v_fsub32x4(v18, v20);
                v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
                v24 = *(uint32_u *)(v8 + 104);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
                v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
                v28 = (uint32_t)v23;
                v29 = *(uint32_u *)v9;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = *(uint32_u *)(v8 + 84);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = (uint32_t)v_fcmp_olt32x4(0, v15);
                v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
                v35 = (uint32_t)v34;
                v36 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_shuffle32x4(v36, v7, 0, 5, 2, 7);
                v38 = v_shuffle32x4(v36, v7, 4, 1, 2, 7);
                local_58 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v7, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v7))));
                sub_145244870(a1, &local_58);
                return a1;
            }
        }
    }
    a1->f0x34_8 = 0;
    return a1;
}
