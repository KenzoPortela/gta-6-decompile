#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e57c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_142e57c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t class_14638b600::vf1(struct class_1462f7170 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    if (a3 == NULL || a2 == NULL) {
        v1 = 0;
    } else if ((((uint32_t)1 << (a3->f0x30_8 & 0x1f)) & 0x1c) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        class_1462e6510__vf70((struct class_1462e6510 *)a3, local_88);
        v7 = *(uint128_t *)&local_88[16];
        v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = (uint32_t)v8;
        local_a8 = 0;
        v10 = v_shuffle32x4(0, v7, 0, 1, 6, 3);
        v11 = this->f0x8_32;
        local_98 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, (uint128_t)v11, -1, -1, 4, -1), v10), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2)))));
        v1 = sub_14158c8d0(a3, a2, &local_98, v11, ((uint64_t)(&local_a8)), 0, 1);
        if ((uint8_t)v1 != 0) {
            *(uint128_t *)(a5 + 48) = local_a8;
        }
    }
    return v1;
}
