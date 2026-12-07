#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143543a30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

void sub_143543a30(struct s_143543a30_0 *a1, void *a2, uint64_t a3, struct s_143543a30_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3, *v10;
    uint8_t v2, v8;
    uint32_t v4, v7, v9, v14, v24;
    uint128_t v5, v6, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    uint64_t v11;
    int32_t v15;

    v1 = (void *)a5;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a1->f0x14_32;
    if ((((int32_t)(v4 - 1) > (int32_t)a3) & (((int32_t)a3 > -1) & (v4 != 0))) != 1) {
        return;
    }
    *(uint32_u *)v3 = a3;
    v5 = a4->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x14_32;
    v8 = ((v_fcmp_olt32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | v2;
    v9 = -(uint32_t)v8 | 1;
    if ((uint32_t)(v8 + a3) + v9 >= v7) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        return;
    }
    v10 = (void *)a1 + 32;
    v11 = (uint32_t)a3 + v9;
    v12 = *(uint128_t *)a2;
    v13 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v7;
    for (;;) {
        v15 = v8 + v11;
        v16 = *(uint128_t *)(v10 + ((uint64_t)(uint32_t)v15 << 6));
        v17 = v_fsub32x4(v16, v12);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v22, v20);
        if ((v_fcmp_ole32x4(v13, v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || v15 < 1 || v15 >= (int32_t)(v14 - 1)) break;
        *(uint32_u *)v3 = v11;
        v11 = (uint32_t)v11 + v9;
        v24 = a1->f0x14_32;
        if ((uint32_t)(v8 + v11) >= v24) {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            return;
        }
        v12 = v16;
        v13 = v_fsub32x4(v13, v23);
        v14 = v24;
    }
    v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v22, v17);
    v26 = v_fmuladd32x4(v25, v13, v12);
    *(uint128_t *)v1 = v26;
    v27 = a4->f0x0_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    if ((v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v29 = (uint32_t)v25;
    *(uint128_t *)v1 = v_fmuladd32x4(v28, v_shuffle32x4(v_shuffle32x4(v25, v25, 5, -1, -1, -1), v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v26);
    return;
}
