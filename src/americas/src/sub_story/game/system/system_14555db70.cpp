#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"

float class_1461d96f0::vf25()
{
    struct s_14555db70_32 *v1;
    float v2, v5;
    struct s_14555db70_33 *v3;
    struct s_14555db70_34 *v4;

    v1 = (struct s_14555db70_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v3 = (struct s_14555db70_33 *)sub_144e7da80(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14555db70_34 *)v3->f0x10_64;
            v5 = v4->f0x38_f32;
            v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v4->f0x40_f32 / v5), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v2 = 1.0f;
        }
    }
    return f32_min_x86(v2, this->f0x420_f32);
}
