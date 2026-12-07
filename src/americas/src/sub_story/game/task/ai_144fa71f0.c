#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fa71f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"

void sub_144fa71f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v8;
    void *v9;
    uint128_t local_78;
    uint128_t local_68;

    *(uint8_t *)a3 = 0;
    v1 = sub_144fa7490();
    if ((uint8_t)v1 != 0) {
        v2 = sub_145389130();
        if (v2 == 0) {
            return;
        }
        local_68 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_68, &local_78);
        *(uint128_t *)a1 = local_78;
        v3 = *(uint128_t *)(v2 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v8 = 0;
    } else {
        v9 = (void *)a5;
        if (a6 == 0) {
            sub_144f2b0e0(&local_78);
            *(uint128_t *)a1 = local_78;
            sub_1451fccf0(&local_78);
            v10 = local_78;
        } else {
            v11 = *(uint128_t *)(sub_145073c10() + 432);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            v1 = sub_145073c10();
            v10 = *(uint128_t *)(v1 + 400);
        }
        v8 = 1;
        *(uint128_t *)a2 = v10;
        if (((v9 == NULL) | (a4 == NULL)) != 0) {
            *(uint8_t *)a3 = v8;
            return;
        }
        v13 = *(uint128_t *)v9;
        v14 = *(uint128_t *)(v9 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0 || (v15 = *(uint128_t *)(v9 + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) || (v16 = *(uint128_t *)(v9 + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0)) {
            v17 = *(uint128_t *)(a4 + 112);
            v18 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(v9 + 48));
            v19 = v_shuffle32x4(v_fmul32x4(v14, v18), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v9 + 32)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), *(uint128_u *)(a4 + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), *(uint128_u *)(a4 + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), *(uint128_u *)(a4 + 64), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v17))));
        }
    }
    *(uint8_t *)a3 = v8;
    return;
}
