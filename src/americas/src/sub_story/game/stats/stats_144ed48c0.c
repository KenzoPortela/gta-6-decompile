#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d4e0.h"

uint64_t class_1462e68f0__vf68(struct class_1462e68f0 *self, struct s_144ed48c0_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_28;

    v1 = (uint64_t)self->vt->vf69;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf69), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf69), 0)) {
            v2 = ((fn_t)v1)(self, &local_28);
        } else {
            v2 = class_1462e68f0__vf69(self, &local_28);
        }
    } else {
        v2 = class_1462e6510__vf69((struct class_1462e6510 *)self, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    v3 = *(uint128_t *)((void *)self + 112);
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = a2->f0x0_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)self + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)self + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)self + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3)))), *(uint128_u *)a2, 0, 1, 2, 7);
    return v2;
}
