#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce3450.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_144ce3450(uint32_t a1, struct s_144ce3450_1 *a2)
{
    struct s_144ce3450_32 *v1;
    struct s_144ce3450_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v22, v23, v24,
        v25, v26, v27;
    struct s_145026220_0 *v15;
    v256_t v19;
    void *v21;

    v1 = (struct s_144ce3450_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ce3450_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2 || v1->f0x14c_8 == 0) {
        return;
    }
    v3 = *(uint128_t *)((void *)v1 + 96);
    v4 = v1->f0x6c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)v1 + 80);
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if ((int16_t)v1->f0x148_16 >= 0) {
        if (VCALL(v2, 21)(v2, v7, v5, v8)   != 0) {
            v15 = (struct s_145026220_0 *)VCALL(v2, 21)(v2);
            sub_145026220(v15, (uint32_t)(int16_t)v1->f0x148_16, a2);
            v16 = *(uint128_t *)((void *)a2 + 48);
            goto L_b8;
        }
    }
    v17 = *(uint128_t *)((void *)v2 + 112);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = *(v256_u *)((void *)v2 + 64);
    a2->f0x20_64 = v2->f0x60_64;
    a2->f0x28_64 = v2->f0x68_64;
    *(v256_u *)a2 = v19;
    v16 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
L_b8:
    v20 = *(uint128_t *)a2;
    v21 = (void *)a2 + 16;
    v22 = *(uint128_t *)v21;
    v23 = (uint32_t)v14;
    v24 = *(uint128_t *)&a2->f0x20_64;
    v25 = (uint32_t)v13;
    v26 = (uint32_t)v12;
    v27 = (uint32_t)v6;
    *(uint128_t *)a2 = v_fmuladd32x4(v24, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    *(uint128_t *)v21 = v_fmuladd32x4(v24, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_64 = v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20)));
    *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v24, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v16)));
    return;
}
