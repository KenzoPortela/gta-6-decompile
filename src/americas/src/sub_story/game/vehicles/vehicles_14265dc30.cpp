#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dc30.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"

void *class_1462061c0::vf70(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v6 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)(((char *)((void *)this)) + 240);
    v9 = v_fmul32x4(v_fsub32x4(v3, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v8), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v11 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
    v12 = (uint32_t)v10;
    v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v6, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v6, 0, 4, 1, 5))));
    v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
    v18 = v_zext32to64x2((uint64_t)v16);
    v19 = (uint32_t)v9;
    v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 0, 4, 1, 5))));
    *(uint128_t *)a2 = v_fsub32x4(v13, v20);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v13, v20);
    return a2;
}
