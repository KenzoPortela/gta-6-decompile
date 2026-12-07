#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145850080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"

uint64_t sub_145e8e190(struct class_1466e07f0 *a1, struct s_140fd6b60_0 *a2, void *a3)
{
    struct s_145acd620_2 *v1;
    struct s_145e8e190_32 *v2;
    uint64_t v3;
    struct s_145e8e190_33 *v4, *v7;
    bool v5;
    float v6, v25, v26, v27;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint8_t local_a8[16];
    uint128_t local_98;

    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, local_a8);
    v1 = (struct s_145acd620_2 *)a1->f0x1b0_64;
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = sub_1458952c0(a1);
    v4 = (struct s_145e8e190_33 *)sub_145acd620(v2->f0xa0_64, v2->f0xa8_16, v1, a2, v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 1.0f;
        v7 = v4;
    } else {
        v7 = (struct s_145e8e190_33 *)sub_145850080(v4, (uint8_t)((a1->f0x140_32 >> 13) & 1));
        v6 = as_f32(v7->f0x0_32);
    }
    v8 = *(uint128_t *)(a3 + 48);
    v9 = *(uint128_t *)local_a8;
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)(a3 + 16);
    v12 = *(uint128_t *)(a3 + 32);
    v13 = v_fsub32x4(v8, v9);
    v14 = v_shuffle64x2(v13, v13, 1, 2);
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32) & 0x3f800000);
    v16 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v17 = v_fsub32x4(v9, v8);
    v18 = v_fsub32x4(v9, v_shuffle32x4(v8, insert128(v15, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)v14 & 0x7fffffff) - *(float_u *)&g_14a954e00, 0.0f), as_f32((uint32_t)v15), *(float_u *)&local_a8[8])), 0, 32), 0, 1, 4, 3));
    v19 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v16, 0, 4, 1, 5))));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    if (!(v25 >= 0.0f)) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v6 * v6 > as_f32((uint32_t)v24));
    }
    if ((a1->f0x158_8 & 0x40) != 0) {
        v26 = v6 + v6;
        v7 = (struct s_145e8e190_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
        if (v26 * v26 > as_f32((uint32_t)v24)) {
            return (uint64_t)v7;
        }
    }
    if (!v5) {
        v27 = v4->f0x18_f32;
        if (v27 >= 0.0f && v27 >= v25) {
            v7 = (struct s_145e8e190_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
            if (v6 >= as_f32((uint32_t)v23 & 0x7fffffff)) {
                return (uint64_t)v7;
            }
        }
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v6 * v6 > as_f32((uint32_t)v24));
}
