#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379a520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/script/script_141968c40.h"
#include "americas/src/sub_story/game/task/ai_1419d4c80.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14650b990__vf11(uint64_t a1, struct s_14379a520_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v8, v9;
    uint32_t v2, v3;
    uint128_t v4;
    float v5, v10, v12, v13;
    bool v6;
    struct s_14379a520_33 *v7;
    struct s_14379a520_34 *v11;

    v1 = sub_1419d4c80(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_142b83df0(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8)) == 0) {
        return v2;
    }
    v3 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v3), 20,   &v4);
    v5 = f32_min_x86(1.0f, as_f32((uint32_t)v4));
    v6 = as_f32((uint32_t)v4) < 0.0f;
    v7 = (struct s_14379a520_33 *)((void * (*)(FD_ANYARGS))sub_141968c40)(a2->f0x0_64, 20);
    if (v7 == NULL) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f;
    } else {
        v10 = as_f32(v7->f0x300_32);
    }
    v11 = *(ptr_u *)v1;
    if (v11 == NULL) {
        v12 = 0.02f;
        v13 = 0.1f;
    } else {
        v12 = v11->f0xb4_f32;
        v13 = v11->f0xb0_f32;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (f32_fma(v12 - v13, as_f32((uint32_t)~(int32_t)-(int32_t)v6 & as_u32(v5)), v13) > v10));
}
