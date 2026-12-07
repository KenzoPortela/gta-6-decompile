#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

void sub_142059100(struct class_14650a3d0 *a1, struct s_142059100_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15;
    struct s_14096b6e0_1 *v16;
    uint64_t v17;
    struct s_142059100_32 *v18;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, 0x3f80000000000000, v_fneg32x4(v_fmul32x4(v2, 0x3f800000)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint128_t *)local_c8 = v9;
    *(uint128_t *)&local_c8[16] = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v3)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)&local_c8[32] = v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v15 = a2->f0x0_32;
    if ((~v15 & 0x1ffff) != 0) {
        v16 = (struct s_14096b6e0_1 *)sub_144dd0bd0(v15);
        if (v16 != NULL) {
            local_88 = *(uint128_t *)((void *)a2 + 16);
            sub_145430d40(local_78, v16, &local_88, 0);
            v17 = (uint64_t)local_78;
            goto L_b2;
        }
    }
    local_98 = *(uint128_t *)((void *)a2 + 16);
    sub_14060d1c0(local_78, &local_98);
    v17 = (uint64_t)local_78;
L_b2:
    v18 = (struct s_142059100_32 *)sub_1412b3ec0(a1, v17, local_c8, 0.0);
    if (v18 != NULL) {
        *(uint128_t *)((void *)v18 + 16) = *(uint128_t *)((void *)a2 + 48);
        v18->f0x20_32 = a2->f0x40_32;
    }
    return;
}
