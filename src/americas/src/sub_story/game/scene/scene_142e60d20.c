#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e60d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_142e60d20(void *a1, struct s_142e60d20_1 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14;
    uint64_t v15;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a4;
    if (sub_144eb3780(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        if (a3 == -1) {
            return 0;
        }
        sub_14096c770(local_88, a2, a3, 0, 0);
        v1 = *(uint128_t *)&local_88[48];
    }
    local_98 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_98, local_88);
    v2 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 80), 4, 5, 2, 7);
    v3 = v_shuffle32x4(v_fsub32x4(v1, *(uint128_u *)local_88), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3), v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (!(v14 >= 0.75f) || !(1.25f >= v14)) {
        if (v14 >= 0.25f) {
            if (0.75f >= v14) {
                v15 = 1;
                return *(uint32_u *)(g_1465b2540 + (v15 << 2));
            }
        }
        if (0.25f >= as_f32(as_u32(v14) & 0x7fffffff)) {
            v15 = 2;
            return *(uint32_u *)(g_1465b2540 + (v15 << 2));
        }
        if (v14 >= -0.75f) {
            if (-0.25f >= v14) {
                v15 = 3;
                return *(uint32_u *)(g_1465b2540 + (v15 << 2));
            }
        }
        if (v14 >= -1.25f) {
            if (-0.75f >= v14) {
                v15 = 4;
                return *(uint32_u *)(g_1465b2540 + (v15 << 2));
            }
        }
        return 0;
    }
    v15 = 0;
    return *(uint32_u *)(g_1465b2540 + (v15 << 2));
}
