#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba780.h"

int8_t sub_1443ba780(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t v2;

    v1 = *(uint128_t *)(a1 + 208);
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7;
    if (v2 != 7) {
        v3 = *(uint128_t *)(a1 + 240);
        v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v1), v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v3);
        v7 = *(uint32_u *)&g_149c3a930;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = rcpps(v13);
        v15 = *(uint32_u *)&g_149c3a928;
        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a1 + 224), v1), v_select32x4(v_fcmp_olt32x4(v8, v13), v_fmul32x4(v_fmul32x4(v8, v6), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14)), v6));
    }
    return v2 != 7;
}
