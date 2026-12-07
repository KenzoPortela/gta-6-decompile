#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7e50.h"
#include "americas/src/sub_story/game/audio/audio_1455d5c80.h"

void sub_1455d7e50(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v7;

    v1 = 0;
    v2 = *(uint128_t *)&g_14a923100;
    v3 = *(uint128_t *)a4;
    do {
        v4 = v_lshr32x4(v2, 11) ^ v2;
        v5 = (v_shl32x4(v4, 13) ^ v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v2 = v_lshr32x4(v5, 20) ^ v5;
        v6 = v_fmuladd32x4(v_fmul32x4(u128(0x4280000042800000, 0x4280000042800000), *(uint128_u *)(a3 + v1)), v_fadd32x4(v_lshr32x4(v2, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmuladd32x4(*(uint128_t *)(a2 + v1), u128(0x42fe000042fe0000, 0x42fe000042fe0000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v7 = a1 + v1;
        v8 = *(uint128_t *)v7;
        v9 = rcpps(v6);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = v_fmuladd32x4(v10, v_fsub32x4(v8, v3), v3);
        v12 = (uint32_t)v11;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fmuladd32x4(v10, v_fsub32x4(v8, v13), v13);
        v15 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v16 = v_fmuladd32x4(v10, v_fsub32x4(v8, v15), v15);
        v17 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v18 = v_fmuladd32x4(v10, v_fsub32x4(v8, v17), v17);
        v3 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
        *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v11, v14, 0, 1, 5, 7), v_shuffle32x4(v16, v18, 2, 1, 7, 7), 0, 2, 4, 6);
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    *(uint128_t *)&g_14a923100 = v2;
    *(uint128_t *)a4 = v3;
    return;
}
