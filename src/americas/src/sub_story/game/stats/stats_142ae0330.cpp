#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ae0330.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"

struct s_140118050_0 *class_1463249b0::vf23(struct s_140118050_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 16));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v9 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v_fcmp_olt32x4(v9, v_shuffle32x4(v9, v9, 1, 2, 4, 7)) & v_fcmp_ole32x4(v9, v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 2, 3, 6, 7);
    v12 = (v_shuffle32x4(0, (v10 | v_shuffle32x4(v10, v10, 1, 1, 5, 5) | v11) ^ v_eq32x4(v11, v11), 4, 1, 2, 3) | v10) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v8));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    this->vt->vf4(this, v25, ((char *)((void *)a2)) + 48);
    *(uint128_t *)a2 = v19;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v20, v25);
    *(uint128_t *)v1 = v7;
    return a2;
}
