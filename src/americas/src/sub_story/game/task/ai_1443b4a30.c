#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443b4a30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"

void sub_1443b4a30(struct s_1443b4a30_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    a1->f0x8_8 = 1;
    a1->f0x50_8 = 0;
    v3 = (void *)a1 + 16;
    *(uint128_t *)v3 = *(uint128_t *)a2;
    v4 = (void *)a1 + 32;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    a1->f0x40_32 = a4;
    a1->f0x48_64 = v1;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)((void *)a1 + 48) = v10;
    v11 = a1->f0x44_32;
    local_18 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v4);
    local_28 = *(uint128_t *)v3;
    a1->f0x9_8 = (uint8_t)sub_140548f10(a1, &local_28, &local_18, a4, 1, v1, v2, 0, 0, 0, (uint8_t)v1 & 1, 0, 0, 0, 0, 0x3f800000);
    return;
}
