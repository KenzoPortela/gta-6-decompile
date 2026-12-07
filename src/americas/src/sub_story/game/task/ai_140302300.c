#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140302300.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_140302300(void *a1, void *a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = *(v256_u *)(a3 + 64);
    *(v256_u *)&local_48[16] = *(v256_u *)(a3 + 80);
    *(v256_u *)local_48 = v1;
    v2 = *(uint128_t *)(a3 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    local_58 = *(uint128_t *)a2;
    sub_140302370(a1, &local_58, local_48);
    return;
}

void sub_140302370(void *a1, struct s_140302370_1 *a2, struct s_140302370_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = a3->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x8_32;
    v4 = a3->f0x18_32;
    v5 = a3->f0x24_32;
    v6 = v_fcmp_olt32x4(u128(0x3f3505293f350529, 0x3f3505293f350529), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 4, 1, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v7 = (uint32_t)v6;
    v8 = a3->f0x20_32;
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a3->f0x14_32;
    v12 = v_select32x4(~v_shuffle32x4(v6, v6, 2, 2, 6, 6) & (v_shuffle32x4(v7, v7, 0, 0, 0, 0) | v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_select32x4(v_fcmp_ole32x4(v2, 0), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10), 0, 4, 1, 5));
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rsqrtps(v15);
    v17 = a2->f0x4_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a2->f0x0_32;
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 1, 5, 4), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 4, 1, 5), 0, 4, 1, 5));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 1, 2, 7, 4), v21);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)a2->f0x8_32, 0, 4, -1, -1), v_shuffle32x4(v22, v22, 2, 2, 6, 6), 0, 4, 1, 5);
    return;
}
