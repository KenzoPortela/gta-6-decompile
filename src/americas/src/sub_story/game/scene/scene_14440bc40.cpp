#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/task/ai_1420e53e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1466102b0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_14440bc40_32 *v1;
    int32_t v2, v9;
    uint32_t v3, v6;
    uint128_t v4;
    float v5, v8;
    uint64_t v7;
    uint64_t local_30;

    v1 = (struct s_14440bc40_32 *)sub_1451f5350(a2->f0xc0_64);
    v2 = *(uint32_u *)&g_14ab5cdd0;
    if (v1 == NULL || (v1->f0x40_8 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd4), 0x3991a2b43c888889);
        v5 = as_f32((uint32_t)v4) + (float)v2 + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        v6 = (uint32_t)*(uint16_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 248) + 123;
        sub_144e523e0(&local_30, v6);
        v7 = local_30;
        v8 = f32_fma((float)(int32_t)(((uint32_t)(v7 >> 32) + (uint32_t)v7 * 0x5cfaa7) & 0x7fffff), *(float_u *)&g_149dc5cbc * -1.1920929e-7f, v5);
        v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(v8 + 24.0f))));
        v3 = v9 != 24 ? v9 : 23;
    }
    return (this->f0x10_32 >> (v3 & 0x1f)) & 1;
}
