#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144554c60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_144554c60(struct s_144554c60_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_3d8;
    uint8_t local_5e[23];

    if (a2 <= 3) {
        v1 = a2;
        v2 = (void *)a1 + v1 * 144;
        v3 = v2 + 3516;
        if (sub_144da31b0(v3) == 0) {
            sub_1452b3070(&local_3d8);
            v4 = sub_144da3240(a1->f0x40_64);
            v5 = a1->f0x10f0_32;
            v6 = *(uint128_t *)(v4 + 112);
            v7 = a1->f0x10f4_32;
            v8 = a1->f0x10f8_32;
            v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v4 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v4 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v4 + 64), v6)));
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
            v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6), 0, 1, 2, 7);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_3d8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            *(uint8_t *)&local_5e[22] = 0;
            sub_14544b920(&local_3d8, 0x990da044, *(uint32_u *)(v2 + 3492), 1);
            sub_14544b920(&local_3d8, 0x1b620e42, *(uint32_u *)((void *)a1 + (v1 << 2) + 1688), 1);
            sub_1404a72c0(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 224), v3, &local_3d8, 1);
            *(uint8_t *)(v2 + 3513) = 1;
            sub_144de1380(local_5e);
        }
    }
    return;
}
