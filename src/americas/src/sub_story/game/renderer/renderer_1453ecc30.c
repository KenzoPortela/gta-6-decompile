#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ecc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void sub_1453ecc30(struct s_1453ecc30_0 *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = *(v256_u *)(a2 + 16);
    v2 = (void *)a1 + 96;
    *(v256_u *)v2 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 112) = v1;
    v3 = *(uint128_t *)v2;
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    sub_1453eccb0(a1, a3);
    a1->f0xb0_8 = 1;
    a1->f0xc8_8 = 0;
    return;
}

void sub_1453eccb0(struct s_1453eccb0_0 *a1, uint32_t a2)
{
    a1->f0x50_32 = a2;
    return;
}
