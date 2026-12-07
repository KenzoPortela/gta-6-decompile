#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce7190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

uint128_t sub_144ce7190(void *a1, struct s_144ce7190_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = a1 + 1664;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!((v_fcmp_une32x4(v2, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)((void *)a2 + 16);
        v5 = *(uint128_t *)((void *)a2 + 32);
        v6 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
        v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
        v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
        v14 = v_fadd32x4(v11, v13);
        v15 = v_fsub32x4(v11, v13);
        v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
        v17 = a2->f0x28_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
        v21 = (uint32_t)v16;
        v22 = a2->f0x0_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a2->f0x14_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (uint32_t)v2;
        v27 = (uint32_t)v_fcmp_olt32x4(0, v8);
        v28 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
        v29 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
        v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_shuffle32x4(v30, v28, 0, 5, 2, 7);
        v32 = v_shuffle32x4(v30, v28, 4, 1, 2, 7);
        *(uint128_t *)v1 = v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v28, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v28, v_shuffle32x4(v2, v2, 3, 3, 7, 7)))));
        v2 = v29;
    }
    return v2;
}
