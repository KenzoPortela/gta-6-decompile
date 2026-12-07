#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/stats/stats_14026a860.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"

uint128_t sub_140a78f00(struct s_140a78f00_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_140a78f00_32 *v3;
    uint128_t v4, v9, v11, v12;
    struct s_140a78f00_33 *v5;
    struct s_140a78f00_35 *v7;
    float v8, v13;
    struct s_140066b50_0 *v10;
    uint32_t local_2c;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if ((uint8_t)sub_1450ea720(a1) == 0) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140a78f00_32 *)sub_144db7b80(v2);
        if (v3 == NULL) {
            if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 2) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14026a8b0)(  &v4);
            } else {
                v4 = 0x41100000;
            }
        } else {
            v5 = (struct s_140a78f00_33 *)v3->f0x20_64;
            ((void (*)(FD_ANYARGS))sub_14026a860)(v5->f0x1c_32, v5->f0xd20_64,   &v4);
        }
        v6 = sub_1450dbe50(v2);
        if (v6 != 0) {
            v7 = (struct s_140a78f00_35 *)sub_144df8430(v6);
            v8 = v7->f0x3c_f32;
            v9 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & (uint128_t)as_u32(v7->f0x38_f32 / v8);
            v4 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v4)), 0, 32);
        }
        if (v1 == 0) {
            return v4;
        }
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        if ((uint8_t)sub_140066b50(v10, 0xf6ae325e) == 0) {
            return v4;
        }
        v11 = sub_1401ff510(v10, 0xc43ddcf8);
        if (!(as_f32((uint32_t)v11) > 0.0f)) {
            v12 = 0x3f800000;
        } else {
            v13 = f32_fma(as_f32((uint32_t)v11), -0.66999996f, 1.0f);
            v12 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < 0.33f), 0, 32), u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
        }
        v4 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v4)), 0, 32);
    } else {
        local_2c = 0x41a00000;
        if (v1 == 0) {
            v4 = 0x44960000;
        } else {
            sub_14027f120(sub_144e6e9f0(v1), 0x234a148d8, &local_2c);
            v4 = (uint128_t)as_u32(as_f32(local_2c) * 60.0f);
        }
    }
    return v4;
}
