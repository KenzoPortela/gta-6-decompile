#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf74d0.h"

int8_t sub_145ace430(struct s_145ace430_0 *a1, struct s_145ace430_1 *a2)
{
    void *v1;
    uint8_t v2;
    v256_t v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_98[64];

    v1 = (void *)a1 + 544;
    if ((uint8_t)sub_141b52750(v1) == 0) {
        v2 = 0;
    } else {
        v3 = *(v256_u *)v1;
        *(v256_u *)((void *)a2 + 16) = *(v256_u *)((void *)a1 + 560);
        *(v256_u *)a2 = v3;
        sub_144fdafd0((void *)a2 + 48, (void *)a1 + 592);
        v4 = a1->f0x268_32;
        a2->f0x4b_32 = a1->f0x26b_32;
        a2->f0x48_32 = v4;
        if ((a1->f0x158_8 & 8) == 0) {
            v5 = sub_145bf7920(a1);
            v2 = (uint8_t)v5 ^ 1;
        } else {
            sub_144fde390(a2, local_98, 0);
            v6 = *(uint128_t *)local_98;
            v7 = *(uint32_u *)&local_98[12];
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)&local_98[32];
            v10 = *(uint128_t *)&local_98[16];
            v11 = v_fadd32x4(v6, v6);
            v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v16 = a1->f0x288_32;
            v17 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
            v18 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
            v19 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v20 = a1->f0x298_32;
            v21 = a1->f0x2a8_32;
            v22 = a1->f0x2b8_32;
            v23 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v24 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v25 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v9);
            v26 = a1->f0x284_32;
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = a1->f0x280_32;
            v29 = a1->f0x290_32;
            v30 = a1->f0x294_32;
            v31 = a1->f0x2a0_32;
            v32 = a1->f0x2a4_32;
            v33 = a1->f0x2b0_32;
            v34 = a1->f0x2b4_32;
            *(uint128_t *)local_98 = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_98[16] = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_98[32] = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v23)));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v10))));
            sub_145ace670(a2, local_98);
            v2 = 1;
        }
    }
    return v2;
}
