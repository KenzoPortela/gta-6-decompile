#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142092720.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142092720(struct class_1462e6510 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_48[32];

    class_1462e6510__vf70(a1, local_48);
    v1 = *(uint128_t *)local_48;
    v2 = *(uint128_t *)&local_48[16];
    *(uint128_t *)a3 = v_fsub32x4(v2, v1);
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (uint32_t)v5;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3))));
    return;
}
