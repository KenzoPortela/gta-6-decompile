#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142009a00.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_142009a00(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v20;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v6;
    int32_t v18;
    uint32_t v19;
    uint8_t local_d8[68];

    v1 = sub_144da24a0(&g_14a024230, a3);
    if (a2 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = (uint64_t)((uint32_t)a2 << 4) * 5;
        v5 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v6 = a1 + v5;
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)(v6 + 16);
            v9 = *(uint128_t *)(v6 + 32);
            v10 = *(uint128_t *)(v6 + 48);
            v11 = *(uint128_t *)(v6 + 64);
            v5 = v5 + 80;
            v12 = v_fmul32x4(v_fadd32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = v_fmul32x4(v_fsub32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = (uint32_t)v12;
            v15 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9)));
            v16 = (uint32_t)v13;
            v17 = v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v2 = v_fmin_x86_32x4(v_fsub32x4(v15, v17), v2);
            v3 = v_fmax_x86_32x4(v_fadd32x4(v15, v17), v3);
        } while (v4 != v5);
    }
    if (a4 != 0) {
        *(ptr_u *)local_d8 = a1;
        *(uint128_t *)&local_d8[16] = v2;
        *(uint128_t *)&local_d8[32] = v3;
        *(uint32_u *)&local_d8[48] = a2;
        *(uint64_u *)&local_d8[56] = v1;
        *(uint32_u *)&local_d8[64] = a3;
        sub_143259140(local_d8);
    } else {
        v18 = *(uint32_u *)&g_14801857c;
        v19 = a2;
        *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 + v19;
        v20 = (int64_t)v18 << 6;
        *(uint32_u *)&g_14801857c = v18 + 1;
        *(ptr_u *)(g_148018580 + v20) = a1;
        *(uint128_t *)(g_148018590 + v20) = v2;
        *(uint128_t *)(g_1480185a0 + v20) = v3;
        *(uint32_u *)(g_1480185b0 + v20) = v19;
        *(uint64_u *)(g_1480185b8 + v20) = v1;
    }
    return;
}
