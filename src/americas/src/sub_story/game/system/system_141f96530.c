#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f96530.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"

void sub_141f96530(struct s_141f96530_0 *a1, struct s_141f96530_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint16_t v2, v3, v9;
    void *v6;
    uint8_t local_c8[48];
    uint8_t local_98[48];

    sub_144e34f50(a1, local_98, 0, a2);
    v1 = *(uint128_t *)local_98;
    v2 = a2->f0x4_16;
    if (v2 != 0xffff) {
        v3 = v2;
        v4 = *(uint128_t *)&local_98[32];
        v5 = *(uint128_t *)&local_98[16];
        for (;;) {
            v6 = (void *)(a1->f0x1d8_64 + (uint64_t)v3 * 10);
            sub_144e34f50(a1, local_c8, 0, v6);
            v7 = *(uint128_t *)&local_c8[32];
            v8 = *(uint128_t *)local_c8;
            v9 = *(uint16_u *)(v6 + 4);
            v4 = v_fmul32x4(v7, v4);
            v10 = v_fmul32x4(v5, v7);
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v13 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
            v14 = v_fadd32x4(v13, v13);
            v15 = *(uint32_u *)&local_c8[8];
            v16 = *(uint32_u *)&local_c8[12];
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = *(uint32_u *)&local_c8[4];
            v5 = v_fadd32x4(v_fmuladd32x4(v17, v14, v_fadd32x4(v10, *(uint128_u *)&local_c8[16])), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
            v19 = *(uint32_u *)local_c8;
            v20 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_shuffle32x4(v20, v1, 0, 5, 2, 7);
            v22 = v_shuffle32x4(v20, v1, 4, 1, 2, 7);
            v1 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v1, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fmul32x4(v1, v17))));
            if (v9 == 0xffff) break;
            v3 = v9;
        }
    } else {
        v4 = *(uint128_t *)&local_98[32];
        v5 = *(uint128_t *)&local_98[16];
    }
    v23 = *(uint128_u *)(a1->f0x100_64 + 96);
    *(uint128_t *)a3 = v1;
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v5, v24);
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v4, v24);
    return;
}
