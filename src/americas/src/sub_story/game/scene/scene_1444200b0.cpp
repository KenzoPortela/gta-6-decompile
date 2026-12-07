#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444200b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7c80.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_14441ff90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146607250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444200b0_32 *v1;
    uint128_t v2, v9;
    float v3, v7, v8, v11, v12, v14;
    struct s_1444200b0_33 *v4;
    uint64_t v5;
    uint32_t v6, v10, v15;
    bool v13;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = (struct s_1444200b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1404c8390(v1, local_6c, &local_70);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(v1,   &v2);
    v3 = as_f32(local_70);
    v4 = (struct s_1444200b0_33 *)sub_140c63a70(v1);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x44_32;
    }
    v6 = this->f0x14_32;
    v7 = as_f32((uint32_t)sub_142b84d70(v6, (uint32_t)v5));
    if (v7 >= 0.0f) {
        v8 = f32_max_x86(v3 - as_f32((uint32_t)v2), 0.0f);
        ((void (*)(FD_ANYARGS))sub_141fc7c80)(v1->f0x9c_32, v6, this->f0x18_32,   &v9);
        v10 = this->f0x1c_32;
        v11 = f32_max_x86(f32_fma(v7, v8, -as_f32((uint32_t)v9)), 0.0f);
        v12 = this->f0x20_f32;
        if (v10 == 2) {
            v13 = !(v11 > v12);
        } else {
            if (v10 != 1) {
                v14 = v11 - v12;
                return (v5 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, v11), f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14));
            }
            v13 = !(v12 > v11);
        }
        v15 = (v5 & 0xffffffffffffff00) | (uint8_t)!v13;
    } else {
        v15 = 0;
    }
    return v15;
}
