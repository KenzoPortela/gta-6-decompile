#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

int32_t sub_1452d3170(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(a4);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(a2);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(a1 + 1472);
    v10 = *(uint128_t *)(a1 + 1488);
    v11 = *(uint128_t *)(a1 + 1504);
    v12 = *(uint128_t *)(a1 + 1520);
    v13 = v_fmuladd32x4(v8, *(uint128_u *)(a1 + 1536), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 1552), v_fmuladd32x4(v6, *(uint128_t *)(a1 + 1568), *(uint128_u *)(a1 + 1584))));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)v1 = v13;
    }
    v14 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    v15 = v_fmuladd32x4(v8, v9, v_fmuladd32x4(v4, v10, v_fmuladd32x4(v6, v11, v12)));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    return (((v_fcmp_ugt32x4(v14, v13) | v_fcmp_ugt32x4(v14, v15)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + (uint32_t)(((v_fcmp_ugt32x4(v16, v13) | v_fcmp_ugt32x4(v16, v15)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
