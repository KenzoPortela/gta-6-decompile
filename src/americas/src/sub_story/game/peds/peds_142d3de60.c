#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3de60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_142d3de60(struct class_146369b70 *a1, struct s_142d3de60_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_140fc3930_1 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    struct s_140c988d0_0 *v8;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[216];

    sub_1452a2590(local_448);
    *(uint32_u *)&local_448[144] = 0xe8e6602d;
    v1 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    v2 = (struct s_140fc3930_1 *)sub_140c97de0(a1);
    if ((v1 & 7) == 0) {
        sub_140fc3930(local_448, v2);
    } else {
        sub_144fa06a0(v2, &local_458);
        v3 = v_fsub32x4(*(uint128_t *)a3, local_458);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) > 2.0f)) {
            sub_140fc3930(local_448, v2);
        } else {
            local_468 = *(uint128_t *)a3;
            sub_145338810(local_448, &local_468);
        }
    }
    sub_140908a10(local_2a8, 0, 20, 1000, local_448, 0, 1);
    v8 = (struct s_140c988d0_0 *)sub_144f99170(a2->f0x9c_32);
    if (v8 != NULL) {
        sub_1452a2f40(v8, (void *)a1 + 56, local_2a8);
        sub_140c988d0(v8);
    }
    a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
    sub_1452a2430(local_120);
    sub_1452a2430(local_2c0);
    return;
}
