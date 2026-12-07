#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0340.h"

void sub_145ed0340(struct s_145ed0340_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)((void *)a1 + 2016);
    v2 = *(uint128_t *)((void *)a1 + 1936);
    v3 = *(uint128_t *)((void *)a1 + 1968);
    v4 = *(uint128_t *)((void *)a1 + 1952);
    v5 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 5.0f), 0, 32);
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v5, v5, 0, 1, 2, 4);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v9 = a1->f0x7c0_32;
    v10 = a1->f0x7c4_32;
    v11 = a1->f0x7c8_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v6, v8, 0, 4, 1, 5)))));
    *(uint128_t *)((void *)a1 + 2096) = v_fadd32x4(v12, v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)((void *)a1 + 2112) = v_fsub32x4(v7, v12);
    *(uint128_t *)((void *)a1 + 2128) = v2;
    *(uint128_t *)((void *)a1 + 2144) = v4;
    *(uint128_t *)((void *)a1 + 2160) = v3;
    return;
}
