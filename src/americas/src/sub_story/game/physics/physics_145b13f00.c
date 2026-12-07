#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b13f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int32_t class_146404350__vf59(uint64_t a1, struct s_145b13f00_1 *a2, struct s_145b13f00_2 *a3)
{
    uint64_t v1;

    v1 = sub_145b13f60(a2->f0x9c_32, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a3->f0x98_32 = 2;
    } else {
        v1 = sub_145b14040(a2, a3);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            a3->f0x98_32 = 1;
        } else {
            a3->f0x98_32 = 4;
            a3->f0x84_32 = 0xede9e352;
        }
    }
    return v1;
}

int32_t sub_145b13f60(uint32_t a1, struct s_145b13f60_1 *a2)
{
    uint64_t rsi;
    struct s_145b13f60_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_145b13f60_33 *v4;

    v1 = (struct s_145b13f60_32 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145b13ff0(v1, 3.0f);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_145311e80((void *)a2 + 64) != 0) {
        v4 = (struct s_145b13f60_33 *)sub_144f200a0(a2->f0x68_32);
        if (v4 != NULL) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v5) != 0) {
                if ((uint8_t)sub_1403e99d0(v1->f0x4a8_64, v1->f0x4b0_16, 96, v5, 3000) != 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int8_t sub_145b13ff0(void *a1, float a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;

    v1 = sub_1450e52e0(a1 + 16, 25);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = f32_to_i64_trunc(a2 * 1000.0f);
        v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v1, 25);
        v4 = (uint32_t)v3 < v2;
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_145b14040(struct s_145b14040_0 *a1, struct s_145b14040_1 *a2)
{
    struct s_145b14040_32 *v1;
    struct s_144ffa120_0 *v2;
    struct s_145b14040_33 *v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_145311e80((void *)a2 + 64) == 0) {
        return 0;
    }
    v1 = (struct s_145b14040_32 *)sub_144f200a0(a2->f0x68_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145b14040_33 *)sub_144ffa120(v2, v1);
    if (v3 == NULL || (v3->f0x215_8 & 2) == 0 || (int32_t)v3->f0x208_32 >= 2) {
        if ((uint8_t)sub_1408087c0(a1->f0xa0_32, a1->f0xa4_32, v1->f0xa0_32, v1->f0xa4_32, 0) == 0) {
            return 0;
        }
        ((void * (*)(FD_ANYARGS))sub_14534ea50)((void *)v2 + 24, 0, 0,   &v4);
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v4) * as_f32((uint32_t)v4) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    v8 = sub_1414d95b0(v1);
    if ((uint8_t)v8 != 0) {
        return 1;
    }
    return 0;
}
