#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142084e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

float sub_142084e30(struct s_142084e30_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142084e30_32 *v3;
    uint128_t v4, v7;
    float v5, v6, v9;
    struct s_142084e30_33 *v8;
    uint8_t local_c8[16];
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return 0.0f;
    }
    v3 = (struct s_142084e30_32 *)sub_140c51680(local_98);
    if (v3 == NULL) {
        return 0.0f;
    }
    local_78 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_78, local_88);
    v4 = sub_140039840(local_88, 0, 0, 0.0, 4);
    v5 = *(float_u *)&local_88[8];
    if (a2 == 0) {
        v6 = as_f32((uint32_t)v4);
        return v5 - v6;
    }
    v7 = *(uint128_t *)local_88;
    v8 = (struct s_142084e30_33 *)sub_144dd1230(v3->f0x9c_32);
    if (v8 == NULL || v8->f0x14_32 == 0) {
        local_9c = 0xccbebc20;
    } else {
        v9 = v8->f0x18_f32;
        local_9c = as_u32(v9);
        if (f32_lessgreater(v9, -100000000.0f)) {
            v6 = f32_max_x86(as_f32((uint32_t)v4), v9);
            return v5 - v6;
        }
        if (f32_unordered(v9, -100000000.0f)) {
            v6 = f32_max_x86(as_f32((uint32_t)v4), v9);
            return v5 - v6;
        }
    }
    sub_145362750(local_98);
    local_68 = v_shuffle32x4(v_shuffle32x4(v7, v4, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    *(uint128_u *)local_c8 = 0;
    sub_144f413e0(&local_68, &local_9c, 1, 0, *(uint64_u *)local_c8, __unset(stack_30), 1, local_98, 0);
    v9 = as_f32(local_9c);
    v6 = f32_max_x86(as_f32((uint32_t)v4), v9);
    return v5 - v6;
}
