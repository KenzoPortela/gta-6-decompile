#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428123a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/stats/stats_1404ed390.h"
#include "americas/src/sub_story/game/system/system_1407632c0.h"
#include "americas/src/sub_story/game/task/ai_140c4ab10.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

float class_1462f8ca0::vf23()
{
    uint8_t v1;
    uint128_t v2, v4;
    float v3, v6, v7, v8, v9, v10, v11;
    uint64_t v5;

    v1 = this->f0x5d9_8;
    if ((v1 & 2) != 0) {
        v2 = *(uint32_u *)&g_1478b1abc;
    } else {
        if ((v1 & 0x10) != 0) {
            if ((uint8_t)sub_1407632c0() != 0) {
                return as_f32((uint32_t)0x3f800000);
            }
        }
        v3 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
        v4 = this->vt->vf72(this);
        v5 = sub_144dc06d0(this->f0xe0_32, *(uint32_u *)&g_14a943768);
        v2 = ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf23();
        if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
            v6 = (float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f;
            if (v6 > 1.0f) {
                v7 = v3 / as_f32((uint32_t)v4);
                v8 = f32_min_x86(v7 + -1.0f + v6, 2.0f);
                if (!(v8 > 0.0f)) {
                    v9 = 1.0f;
                } else {
                    v10 = v7 / v8;
                    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32)));
                }
                v11 = v9 * v9 * v9;
                v2 = insert128(v2, as_u32(f32_fma(1.0f - v11, as_f32((uint32_t)v2), v11)), 0, 32);
            }
        }
    }
    return as_f32((uint32_t)v2);
}

int8_t class_1462f8ca0::vf24()
{
    struct s_1428124e0_32 *v1;
    uint8_t v2;

    if ((uint8_t)sub_142813510() == 0) {
        v1 = (struct s_1428124e0_32 *)sub_1404ed390(this);
        v2 = v1->f0x1d_8;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_140003340_34 *class_1462f8ca0::vf25()
{
    return (struct s_142812510_16 *)sub_1404ed390(this);
}

int8_t class_1462f8ca0::vf26()
{
    uint64_t v1;

    v1 = this->vt->vf24(this);
    return ((uint8_t)v1 ^ 1) & this->f0x5d9_8;
}

struct s_14006c4f0_35 *class_1462f8ca0::vf27()
{
    struct s_142812550_16 *v1;

    v1 = (struct s_142812550_16 *)sub_142813740(this);
    return v1;
}
