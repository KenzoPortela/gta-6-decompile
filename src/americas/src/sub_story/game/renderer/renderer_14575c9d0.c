#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cac0.h"

float sub_14575c9d0(struct s_14575c9d0_0 *a1, struct s_140079270_0 *a2, struct s_14575c9d0_2 *a3, struct s_14575c9d0_3 *a4)
{
    uint128_t v1, v2;
    struct s_14575c9d0_33 *v3;
    float v4, v5, v6, v7, v8, v9;
    struct s_14575c9d0_34 *v10;
    struct s_140079270_0 *v11;

    if ((uint8_t)sub_144eea730(a2, 1, 0) == 0) {
        v1 = a3->f0x0_32;
        v2 = a3->f0x4_32;
    } else {
        v3 = (struct s_14575c9d0_33 *)sub_14575cac0(*(uint32_u *)(a1->f0xb8_64 + 156));
        if (v3 == NULL || v3->f0xb0_8 != 1) {
            v4 = 1.0f;
            v5 = a4->f0x0_f32;
            v6 = a3->f0x0_f32;
            v7 = a4->f0x4_f32;
            v8 = a3->f0x4_f32;
            v9 = f32_fma(v8, v7, v6 * v5);
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v4), (uint128_t)as_u32(v6), (uint128_t)as_u32(v5));
            if (v4 > v9) {
                v2 = (uint128_t)as_u32(v8);
                return atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
            }
            v2 = (uint128_t)as_u32(v7);
            return atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
        }
        v10 = (struct s_14575c9d0_34 *)sub_144de7c70(v3->f0x60_32);
        if (v10 == NULL) {
            v4 = 1.0f;
            v5 = a4->f0x0_f32;
            v6 = a3->f0x0_f32;
            v7 = a4->f0x4_f32;
            v8 = a3->f0x4_f32;
            v9 = f32_fma(v8, v7, v6 * v5);
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v4), (uint128_t)as_u32(v6), (uint128_t)as_u32(v5));
            if (v4 > v9) {
                v2 = (uint128_t)as_u32(v8);
                return atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
            }
            v2 = (uint128_t)as_u32(v7);
            return atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
        }
        v11 = (struct s_140079270_0 *)sub_144d9f7c0(v10->f0x9c_32);
        if (v11 == NULL) {
            v4 = 1.0f;
        } else if ((uint8_t)sub_144eea730(v11, 1, 0) != 0) {
            v4 = 1.0f;
        } else {
            v4 = 0.5f;
        }
        v5 = a4->f0x0_f32;
        v6 = a3->f0x0_f32;
        v7 = a4->f0x4_f32;
        v8 = a3->f0x4_f32;
        v9 = f32_fma(v8, v7, v6 * v5);
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v4), (uint128_t)as_u32(v6), (uint128_t)as_u32(v5));
        if (v4 > v9) {
            v2 = (uint128_t)as_u32(v8);
        } else {
            v2 = (uint128_t)as_u32(v7);
        }
    }
    return atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
}
