#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b946c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

uint128_t sub_140b946c0(struct s_140b946c0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0xacc0_f32;
    v2 = v1 / as_f32((uint32_t)sub_140b94700(a1));
    return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}

float sub_140b94700(struct s_140b94700_0 *a1)
{
    float v1, v6;
    uint32_t v2;
    struct s_140b94700_32 *v3;
    struct s_140b94700_33 *v4;
    struct s_140b94700_34 *v5;

    v1 = a1->f0xacd8_f32;
    if (v1 > -1e-6f) {
        return v1;
    }
    if ((uint32_t)sub_140e6b1c0(a1->f0x2b50_32) != 0) {
        v2 = *(uint32_u *)&g_149e4496c;
    } else {
        v3 = (struct s_140b94700_32 *)sub_1451ad2b0(a1->f0x2a78_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
                return *(float_u *)&g_149e44968;
            }
        }
        v4 = (struct s_140b94700_33 *)a1->f0x2aa8_64;
        v5 = (struct s_140b94700_34 *)sub_140f4bca0(a1);
        if (v5 == NULL) {
            v2 = 0x3f800000;
        } else {
            v6 = v5->f0x4_f32;
            if (v4 == NULL) {
                v2 = as_u32(v6);
            } else {
                v2 = as_u32(v6 * v4->f0x48_f32);
            }
        }
    }
    return as_f32(v2);
}
