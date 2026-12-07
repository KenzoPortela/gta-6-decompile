#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053eac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t sub_14053eac0(struct s_14053eac0_0 *a1, float a2, float a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v10;
    struct s_14053eac0_32 *v3, *v9;
    struct s_14053eac0_33 *v5;
    float v6, v8;
    uint128_t v7;
    struct s_14053eac0_34 *v11;
    struct s_14053eac0_35 *v12;
    uint64_t v13;
    struct s_14053eac0_36 *v14;
    struct s_14053eac0_37 *v15;

    if ((a1->f0x49_8 & 2) != 0) {
        return 0;
    }
    v1 = a1->f0x48_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 8) != 0) {
        return v2;
    }
    v3 = (struct s_14053eac0_32 *)a1->f0x40_64;
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144fe33d0(v4) == 0) {
        return v2;
    }
    v5 = (struct s_14053eac0_33 *)sub_144da0df0(v4);
    if (v5 != NULL && (v5->f0x28_8 & 4) != 0) {
        return v2;
    }
    if (0.0f > a2) {
        return (r14 & 0xffffffffffffff00) | ((v1 & 2) >> 1);
    }
    v6 = a1->f0x144_f32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), u128(0x40c0000040c00000, 0x40c0000040c00000), (uint128_t)as_u32(v6));
    v8 = as_f32((uint32_t)v7) + a3 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 66))(v3, v6, u128(0x40c0000040c00000, 0x40c0000040c00000)));
    if (v8 * v8 >= a2) {
        return 0;
    }
    v9 = (struct s_14053eac0_32 *)a1->f0x40_64;
    v10 = v9->f0x9c_32;
    v11 = (struct s_14053eac0_34 *)sub_144e98ba0(v10);
    if (v11 == NULL || (v11->f0x10_8 & 4) == 0) {
        if (0.0f > v9->f0x68_f32) {
            return 0;
        }
        v12 = (struct s_14053eac0_35 *)sub_1451e6790(v10);
        if (v12 != NULL) {
            v13 = sub_140d6ce60(v12->f0x10_64);
            if (*(uint32_u *)&g_14abbef40 - (uint32_t)v13 < 5001) {
                return 0;
            }
            if ((uint8_t)sub_14528e7f0(v10) != 0) {
                return 0;
            }
        }
        v14 = (struct s_14053eac0_36 *)sub_144f80af0(v10);
        if (v14 != NULL) {
            if ((v14->f0x668_8 & 1) != 0) {
                return 0;
            }
            if (!(v14->f0x688_f32 > 0.0f)) {
                return 0;
            }
        }
        v15 = (struct s_14053eac0_37 *)sub_1416934b0(v10);
        if (v15 == NULL || v15->f0x498_8 == 0) {
            return v2;
        }
    }
    return 0;
}
