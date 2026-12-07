#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/animation/animation_141a85520.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"

float sub_141a85970(struct s_141a85970_0 *a1, struct s_1424b1650_0 *a2, uint32_t a3)
{
    float v1, v4, v5, v9, v10;
    uint32_t v2, v14;
    struct s_141a85970_32 *v3;
    struct s_141a85970_33 *v6;
    void *v7;
    struct s_141a85970_34 *v8;
    struct s_141a85970_35 *v11;
    struct s_141a85970_36 *v12;
    struct s_141a85970_37 *v13;
    uint64_t v15;

    if (a1 == NULL) {
        v1 = -1.0f;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            v1 = -1.0f;
        } else if ((uint8_t)sub_144e725b0(v2) != 0) {
            v1 = -1.0f;
        } else {
            v3 = (struct s_141a85970_32 *)sub_144f3e9a0(v2, 0, 0xffffffff);
            if (v3 == NULL) {
                v1 = -1.0f;
            } else {
                v4 = f32_fma((float)(int64_t)(uint64_t)v3->f0x2e8_32, 0.001f, v3->f0x354_f32);
                if (!(v4 > 0.0f)) {
                    return f32_max_x86(0.0f, 0.0f);
                }
                v5 = v3->f0xd8_f32;
                v6 = (struct s_141a85970_33 *)sub_140a09cc0(v3->f0x138_64, v3->f0x140_16);
                if (v6 == NULL) {
                    v1 = -1.0f;
                } else {
                    v7 = (void *)v6->f0x28_64;
                    if (v7 == NULL) {
                        v1 = -1.0f;
                    } else {
                        v8 = (struct s_141a85970_34 *)sub_1450705d0(v7 + 24, 17);
                        if (v8 != NULL) {
                            v9 = v8->f0x80_f32 - v8->f0x88_f32;
                            v10 = f32_max_x86(1.0f, v4 + -10.0f);
                            v1 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < f32_fma(v5, 2.0f, -(v9 * v10))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v5 / v10, 1.0f) - v9)));
                        } else {
                            v1 = -1.0f;
                        }
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        return f32_max_x86(0.0f, v1);
    }
    if (!(0.0f >= v1)) {
        return f32_max_x86(0.0f, v1);
    }
    v11 = (struct s_141a85970_35 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v11 != NULL) {
        v12 = (struct s_141a85970_36 *)sub_140a09cc0(v11->f0x138_64, v11->f0x140_16);
        if (v12 != NULL) {
            v13 = (struct s_141a85970_37 *)sub_144fa4e80(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = v13->f0x270_32;
                if (v14 != 0) {
                    v15 = v14;
                    if ((int32_t)v15 < 1) {
                        return f32_max_x86(0.0f, v1);
                    }
                    return f32_max_x86(0.0f, (float)(int32_t)((int32_t)a3 > -1 ? (a3 < (uint32_t)v15 ? a3 : (uint32_t)v15) : 0) / (float)(int32_t)v15);
                }
            }
        }
    }
    v15 = sub_1424b1650(a2);
    if ((int32_t)v15 < 1) {
        return f32_max_x86(0.0f, v1);
    }
    return f32_max_x86(0.0f, (float)(int32_t)((int32_t)a3 > -1 ? (a3 < (uint32_t)v15 ? a3 : (uint32_t)v15) : 0) / (float)(int32_t)v15);
}
