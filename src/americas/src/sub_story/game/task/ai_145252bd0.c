#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c87c0.h"

void sub_145252bd0(struct s_145252bd0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    int32_t v23;

    if (a3 != 0) {
        v1 = *(uint128_u *)(a2 + 1456) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v1 = 0;
    }
    v2 = *(uint128_u *)(a2 + 1440) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = *(uint128_u *)(a2 + 1424) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = *(uint128_u *)(a2 + 1392) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = *(uint128_u *)(a2 + 1408) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = *(uint128_u *)(a2 + 1376) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, v3, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v4, v3, 2, 6, 3, 7);
    v10 = v_shuffle32x4(v6, v5, 2, 6, 3, 7);
    v11 = v_shuffle32x4(v10, v9, 2, 6, 3, 7);
    v12 = v_shuffle32x4(v10, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v15 = v_shuffle32x4(v2, 0, 2, 6, 3, 7);
    v16 = v_shuffle32x4(v1, 0, 2, 6, 3, 7);
    *(uint128_t *)a1 = v13;
    *(uint128_t *)((void *)a1 + 16) = v14;
    v17 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v1, v2, 5, 1, -1, -1);
    v20 = v_shuffle32x4(v2, v1, 0, 4, -1, -1);
    *(uint128_t *)((void *)a1 + 32) = v12;
    *(uint128_t *)((void *)a1 + 48) = v11;
    *(uint128_t *)((void *)a1 + 64) = v20;
    *(uint128_t *)((void *)a1 + 80) = v19;
    *(uint128_t *)((void *)a1 + 96) = v18;
    *(uint128_t *)((void *)a1 + 112) = v17;
    v21 = v_umax32x4(~(v_fcmp_oeq32x4(v13, 0) & v_fcmp_oeq32x4(v14, 0) & (v_fcmp_oeq32x4(v11, 0) & v_fcmp_oeq32x4(v12, 0))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v20, 0) & v_fcmp_oeq32x4(v19, 0) & v_fcmp_oeq32x4(v17, 0) & v_fcmp_oeq32x4(v18, 0)) & u128(0x800000007, 0x600000005));
    v22 = v_smax32x4(v21, v_shuffle32x4(v21, v21, 2, 3, 2, 3));
    v23 = v_smax32x4(v22, v_shuffle32x4(v22, v22, 1, 1, 1, 1));
    a1->f0x80_32 = v23 < 6 ? v23 : 6;
    return;
}
