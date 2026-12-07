#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b0060.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"

void sub_1455b0060(struct s_1455b0060_0 *a1, struct s_1455b0060_1 *a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_shuffle32x4(a3, u128(0x3f80000000000000, 0x0), 0, 1, 6, 7), *(uint128_u *)a4, 0, 3, 4, 5);
    v3 = v_shuffle32x4(v2, v2, 0, 2, 7, 5);
    v4 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a2 + 4), (uint128_t)a2->f0x14_32, 0, 4, 2, 3), (uint128_t)a2->f0x24_32, 0, 1, 4, 3), (uint128_t)a2->f0x34_32, 0, 1, 2, 4), v3);
    v5 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a2 + 8), (uint128_t)a2->f0x18_32, 0, 4, 2, 3), (uint128_t)a2->f0x28_32, 0, 1, 4, 3), (uint128_t)a2->f0x38_32, 0, 1, 2, 4), v3);
    v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a2->f0x10_32, 0, 4, 2, 3), (uint128_t)a2->f0x20_32, 0, 1, 4, 3), (uint128_t)a2->f0x30_32, 0, 1, 2, 4), v3);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v1);
    v15 = *(uint128_t *)&a2->f0x10_32;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = *(uint128_t *)&a2->f0x20_32;
    a1->f0x0_64 = v14;
    a1->f0x8_32 = (uint32_t)(v14 >> 64);
    a1->f0xc_32 = 0;
    a1->f0x10_64 = v20;
    a1->f0x18_32 = (uint32_t)(v20 >> 64);
    a1->f0x1c_32 = 0;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    a1->f0x20_64 = v26;
    a1->f0x28_32 = (uint32_t)(v26 >> 64);
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0x34_32 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a1->f0x38_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    a1->f0x3c_32 = 0x3f800000;
    return;
}
