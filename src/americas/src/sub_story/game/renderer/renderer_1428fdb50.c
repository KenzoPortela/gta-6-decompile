#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdb50.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"

void sub_1428fdb50(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    sub_1428fdb80(&local_18, &local_28, a3);
    return;
}

void sub_1428fdb80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    void *v3;
    uint64_t v14, v17, v18;
    uint8_t local_198[160];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    *(uint128_t *)&local_198[32] = v_shuffle32x4(v1, v1, 0, 1, 6, 4);
    v4 = v_shuffle32x4(v1, v2, 4, 1, 2, 3);
    *(uint128_t *)&local_198[48] = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    v5 = v_shuffle32x4(v1, v2, 4, 5, 2, 3);
    *(uint128_t *)&local_198[64] = v_shuffle32x4(v5, v5, 0, 1, 6, 4);
    v6 = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    *(uint128_t *)&local_198[80] = v_shuffle32x4(v6, v6, 0, 1, 6, 4);
    v7 = v_shuffle32x4(v2, v1, 4, 5, 2, 3);
    *(uint128_t *)&local_198[96] = v_shuffle32x4(v7, v7, 0, 1, 6, 4);
    v8 = v_shuffle32x4(v2, v1, 0, 5, 2, 3);
    v9 = v_shuffle32x4(v2, v1, 4, 1, 2, 3);
    *(uint128_t *)&local_198[112] = v_shuffle32x4(v8, v8, 0, 1, 6, 4);
    *(uint128_t *)&local_198[128] = v_shuffle32x4(v2, v2, 0, 1, 6, 4);
    *(uint128_t *)&local_198[144] = v_shuffle32x4(v9, v9, 0, 1, 6, 4);
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)(a3 + 16);
    v12 = *(uint128_t *)(a3 + 32);
    v13 = *(uint128_t *)(a3 + 48);
    v14 = 0;
    v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v17 = (uint64_t)local_198 + v14;
        v18 = v17 + 32;
        v19 = *(uint32_u *)v18;
        v20 = *(uint32_u *)(v17 + 36);
        v21 = *(uint32_u *)(v17 + 40);
        v22 = v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13)));
        sub_144fa78a0(v3, local_f8);
        v23 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_f8, v_fmuladd32x4(*(uint128_t *)&local_f8[16], v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_f8[48])));
        v25 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
        v26 = rcpps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v24);
        *(uint128_t *)v18 = v27;
        v15 = v_fmin_x86_32x4(v27, v15);
        v16 = v_fmax_x86_32x4(v27, v16);
        v14 = v14 + 16;
    } while (v14 != 128);
    if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v15, (uint64_t)v16, 64, 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 1, 4, 4), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 1, 4, 4), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_fmul32x4(v_fsub32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (!(0.05f > as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)))) {
            local_b8 = v30;
            local_a8 = v_fmul32x4(v_fadd32x4(v29, v28), 0xbf0000003f000000);
            sub_1428fdb10(&local_a8, &local_b8);
        }
    }
    return;
}
