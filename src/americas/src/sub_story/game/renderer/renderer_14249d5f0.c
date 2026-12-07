#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14249d5f0(struct s_144e157b0_0 *a1, void *a2, struct s_14249d5f0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint128_t *)a1;
    v2 = a3->f0xc_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v6, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v6, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v6, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v6))));
    sub_144e157b0(a1, a2, a3, 0);
    v10 = *(uint128_t *)a1;
    v11 = a3->f0xc_32;
    v12 = a3->f0x0_32;
    v13 = a3->f0x4_32;
    v14 = a3->f0x8_32;
    v15 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v15, v10, 0, 5, 2, 7);
    v17 = v_shuffle32x4(v15, v10, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v10, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10))));
    return;
}
