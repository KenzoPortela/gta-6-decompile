#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b2980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int8_t sub_1420b2980(struct s_144da3250_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_1420b2980_33 *v4;
    uint128_t v5, v6, v7;
    float v8, v9;

    v1 = (uint8_t)a2 & 8;
    if (v1 != 0) {
        v2 = v1 >> 3;
    } else {
        v3 = *(uint32_u *)(sub_144da3240(a1) + 156);
        v4 = (struct s_1420b2980_33 *)sub_144dd1230(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else if ((v4->f0x10_8 & 1) == 0 || v4->f0x14_32 != 2) {
            v2 = 0;
        } else {
            v5 = *(uint128_t *)((void *)v4 + 176);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v2 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) >= *(float_u *)(g_1499fb768 + ((uint64_t)*(uint8_t *)&g_1499fb774 << 2));
        }
    }
    return v2;
}
