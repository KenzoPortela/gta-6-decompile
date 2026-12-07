#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557af40.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"

void sub_14557af40(struct s_14557af40_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_88[64];

    v1 = (void *)a1->f0x20_64;
    *(uint128_t *)a3 = *(uint128_t *)(v1 + 48);
    v2 = a3 + 16;
    *(uint128_t *)v2 = *(uint128_t *)(v1 + 64);
    sub_144f81250((uint64_t)a2 * 80 + a1->f0xf8_64, local_88);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)local_88;
    v6 = *(uint128_t *)&local_88[16];
    v7 = *(uint128_t *)&local_88[32];
    v8 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = (uint32_t)v8;
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    v13 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)a3 = v_fsub32x4(v12, v13);
    *(uint128_t *)v2 = v_fadd32x4(v13, v12);
    return;
}
