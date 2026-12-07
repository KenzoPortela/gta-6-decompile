#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed4740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/script/script_144ed4970.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_144ed4740(void *a1, void *a2, struct s_144ed4740_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    uint8_t local_38[32];

    if (__builtin_expect(!!((a3->f0x30_8 & 0xfe) == 12), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)a3 + 240);
        v1 = a1 + 16;
        *(uint128_t *)v1 = *(uint128_t *)((void *)a3 + 256);
        v2 = *(uint128_t *)a1;
        v3 = *(uint128_t *)v1;
        v4 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 1, 2, 7);
    } else {
        v9 = *(uint64_u *)(a3->f0x0_64 + 568);
        if (__builtin_expect(!!(v9 != (uint64_t)class_1462e68f0__vf71), 0)) {
            if (v9 != (uint64_t)class_14646fe50__vf71) {
                ((fn_t)v9)(a3, local_38);
            } else {
                class_14646fe50__vf71((struct class_14646fe50 *)a3, local_38);
            }
        } else {
            class_1462e68f0__vf71((struct class_1462e68f0 *)a3, local_38);
        }
        *(uint128_t *)a1 = *(uint128_t *)local_38;
        *(uint128_t *)(a1 + 16) = *(uint128_t *)&local_38[16];
        *(uint128_t *)local_38 = 0;
        v10 = *(uint64_u *)(a3->f0x0_64 + 544);
        if (v10 != (uint64_t)class_1462e68f0__vf68) {
            if (v10 != (uint64_t)class_14646fe50__vf68) {
                ((fn_t)v10)(a3, local_38);
            } else {
                class_14646fe50__vf68((struct class_14646fe50 *)a3, local_38);
            }
        } else {
            class_1462e68f0__vf68((struct class_1462e68f0 *)a3, local_38);
        }
        *(uint128_t *)a2 = *(uint128_t *)local_38;
    }
    return;
}
