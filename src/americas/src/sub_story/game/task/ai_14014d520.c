#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"

uint64_t sub_14014d520(struct s_14521f360_0 *a1, struct class_1462e6510 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    class_1462e6510__vf70(a2, local_58);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
    local_68 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    return sub_14521f310(a1, &local_68, &local_78, v_shuffle32x4(v4, v4, 1, 1, 3, 3), (uint32_t)v4, a3);
}
