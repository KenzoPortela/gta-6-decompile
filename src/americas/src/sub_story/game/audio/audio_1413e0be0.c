#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413e0be0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"

void sub_1413e0be0(struct s_1413e0be0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1413e0be0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_58;

    v1 = (struct s_1413e0be0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)((void *)v1 + 16);
    v4 = *(uint128_t *)((void *)v1 + 32);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v1->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = v1->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v1->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_144eaac60(a1, &local_58, a3);
    v27 = local_58;
    v28 = (uint32_t)v26;
    v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v27, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v27, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v27, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v27))));
    return;
}
