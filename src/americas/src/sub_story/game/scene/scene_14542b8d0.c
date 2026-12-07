#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

struct s_14542b8d0_16 *sub_14542b8d0(struct s_14542b8d0_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v19, *v20;
    int16_t v2;
    struct s_14542b8d0_16 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23;
    uint8_t local_3c[4];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint16_u *)(v1 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + ((int64_t)a2 << 1) + 48);
    if (v2 == -1) {
        v3 = (struct s_14542b8d0_16 *)sub_144da1090(a1, (uint32_t)a2, local_3c);
    } else {
        v3 = v1 + (int64_t)v2 * 48;
    }
    v4 = *(uint128_t *)v3;
    v5 = v3->f0xc_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)((void *)v3 + 16);
    v8 = v_fadd32x4(v4, v4);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v6));
    v14 = v_fmuladd32x4(v_fneg32x4(v6), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a3 = v17;
    v19 = a3 + 16;
    *(uint128_t *)v19 = v18;
    v20 = a3 + 32;
    *(uint128_t *)v20 = v16;
    *(uint128_t *)(a3 + 48) = v7;
    v21 = v3->f0x20_32;
    v22 = v3->f0x24_32;
    v23 = v3->f0x28_32;
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17);
    *(uint128_t *)v19 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18);
    *(uint128_t *)v20 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16);
    return v3;
}
