#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750620.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"

void sub_1440a9ca0(struct s_1440a9ca0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_98[32];
    uint8_t local_78[48];

    sub_141750620(a1->f0x10_64, local_78);
    sub_1453fe5d0(a1, a2, local_98);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint32_u *)&local_78[8];
    v3 = v_fmul32x4(*(uint128_t *)&local_78[32], *(uint128_u *)&local_98[16]);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)local_78;
    v9 = *(uint32_u *)&local_78[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint32_u *)&local_78[4];
    v12 = v_fadd32x4(v_fmuladd32x4(v10, v7, v_fadd32x4(v3, *(uint128_u *)&local_78[16])), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    v13 = *(uint128_t *)local_98;
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v14, v13, 0, 5, 2, 7);
    v16 = v_shuffle32x4(v14, v13, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v13, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v13, v10))));
    *(uint128_t *)(a3 + 16) = v12;
    return;
}
