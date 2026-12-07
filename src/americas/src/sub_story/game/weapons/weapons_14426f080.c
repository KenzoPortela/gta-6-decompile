#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426f080.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

int8_t sub_14426f080(uint64_t a1, void *a2, void *a3)
{
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    uint64_t v16;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = *(ptr_u *)(sub_144fd3950() + 200);
    if (v1 == NULL) {
        return 0;
    }
    class_1462e6510__vf70(v1, local_78);
    v2 = *(uint128_t *)((void *)v1 + 64);
    v3 = *(uint128_t *)((void *)v1 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    v8 = *(uint128_t *)local_78;
    v9 = *(uint128_t *)&local_78[16];
    v10 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (!(as_f32((uint32_t)v10) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)))) {
        v11 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        v12 = 0;
    } else {
        v13 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v10 = rsqrtps(v15);
        v12 = v_fmul32x4(v_fmul32x4(v10, v10), v15);
        v11 = v_fmuladd32x4(v_fmuladd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
        *(uint128_t *)a3 = v_fmul32x4(v11, v3);
    }
    if (a2 != NULL) {
        if (VCALL(a2, 4)(a2, v11, v12, v10)   != 0) {
            v16 = VCALL(a2, 4)(a2);
            local_98 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_98, &local_88);
            v17 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v9, v8), v_fneg32x4(local_88));
            v18 = *(uint128_t *)a3;
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17), v18), v18), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = (uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32) & 0x3f800000);
            *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18);
            return 1;
        }
    }
    return 0;
}
