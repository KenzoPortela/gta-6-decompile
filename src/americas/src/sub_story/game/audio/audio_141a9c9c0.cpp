#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9c9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_141733d90.h"
#include "americas/src/sub_story/game/audio/audio_141a9cb10.h"
#include "americas/src/sub_story/game/scene/scene_1432eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

float sub_141a9c9c0(struct s_141a9c9c0_0 *a1)
{
    uint128_t v1, v6, v10;
    uint64_t v2, v3;
    float v4, v8, v9;
    struct s_141a9c9c0_32 *v5;
    struct s_144e68240_0 *v7;
    uint8_t local_90[40];
    uint128_t local_58;

    local_58 = *(uint128_u *)a1;
    ((void (*)(FD_ANYARGS))sub_141733d90)(&local_58, 0x7570e9f7,   &v1);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_90 = v2;
    *(uint64_u *)&local_90[8] = v3;
    if (v2 == 0) {
        v4 = 0.2f;
    } else {
        v5 = (struct s_141a9c9c0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_90)));
        if (v5 == NULL) {
            v4 = 0.2f;
            return f32_fma(v4, as_f32((uint32_t)v1) - 0.0f, 1.0f - as_f32((uint32_t)v1));
        }
        ((void (*)(FD_ANYARGS))sub_141a9cb10)(v5->f0x9c_32,   &v6);
        v7 = (struct s_144e68240_0 *)sub_144e68150(v5->f0x9c_32);
        if (v7 == NULL) {
            v8 = as_f32((uint32_t)v6);
            return f32_fma(0.2f, as_f32((uint32_t)v1) - v8, 1.0f - as_f32((uint32_t)v1));
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_56();
        v9 = 0.2f;
        for (;;) {
            if ((uint8_t)sub_144e68240(v7, ((struct s_144e68240_1 *)(local_90))) == 0) {
                v8 = as_f32((uint32_t)v6);
                return f32_fma(v9, as_f32((uint32_t)v1) - v8, 1.0f - as_f32((uint32_t)v1));
            }
            ((void (*)(FD_ANYARGS))sub_1432eb9d0)(*(uint64_u *)&local_90[32],   &v10);
            v9 = f32_max_x86(v9, as_f32((uint32_t)v10));
        }
    }
    return f32_fma(v4, as_f32((uint32_t)v1) - 0.0f, 1.0f - as_f32((uint32_t)v1));
}

struct class_1463e2020 *class_1463e2020::ctor_56()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xacdbf968;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 28;
    return this;
}
