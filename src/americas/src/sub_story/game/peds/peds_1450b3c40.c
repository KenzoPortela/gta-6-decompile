#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b3c40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1450b3c40(void *a1, struct s_1450b3c40_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v4);
    v6 = rsqrtps(v4);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_select32x4(v5, v7, 0x3f80000000000000);
    v9 = v_select32x4(v5, v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f80000000000000);
    v10 = (uint32_t)v9;
    v11 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v17 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v18 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v16));
    v20 = v_fadd32x4(v19, v19);
    v21 = a2->f0xc_32;
    v22 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v28);
    v30 = v_fmul32x4(v_fmul32x4(v27, v27), v28);
    v31 = rsqrtps(v29);
    v32 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v28, v27, v_fneg32x4(v27))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v31, v31), u128(0xbf000000bf000000, 0xbf000000bf000000)), v31, v_fneg32x4(v31)), v_fmul32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v27));
    *(uint128_t *)a1 = v_fmul32x4(v8, v_fadd32x4(v32, v32));
    return;
}
