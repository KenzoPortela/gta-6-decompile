#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fda4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

uint64_t sub_141fda4c0(struct s_141fda4c0_0 *a1)
{
    uint32_t v1;
    struct s_141fda4c0_32 *v2;
    struct s_14017c310_0 *v3;
    struct s_141fda4c0_33 *v4;
    float v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_141fda4c0_34 *v6;
    struct s_141fda4c0_35 *v7;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141fda4c0_32 *)sub_144e238f0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141fda4c0_32 *)sub_144e6ea40(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
    v2 = (struct s_141fda4c0_32 *)sub_14525f330(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_141fda4c0_33 *)v2->f0x548_64;
    if (v4 == NULL) {
        v5 = 1.0f;
    } else {
        v6 = (struct s_141fda4c0_34 *)v4->f0x18_64;
        if (v6 == NULL || v6->f0x8_32 != 0) {
            v5 = 1.0f;
        } else {
            v5 = as_f32((uint32_t)sub_14041e590(v4, v2));
        }
    }
    v7 = (struct s_141fda4c0_35 *)sub_144df8430(a1);
    v8 = v5 * v7->f0x3c_f32;
    v9 = v7->f0x40_f32;
    v10 = *(float_u *)&g_147c33194;
    v11 = *(float_u *)&g_147c33190;
    local_50 = 0;
    v12 = v9 / v8;
    v13 = *(float_u *)&g_147c3318c * 0.01f;
    v14 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v13, v12))));
    v15 = v14 / v13;
    v16 = v15;
    if ((uint8_t)sub_14027f120(v3, 0xd54389cf, &local_50) == 0) {
        v17 = *(float_u *)&g_14abbef4c;
    } else {
        v18 = as_f32(local_50);
        v17 = *(float_u *)&g_14abbef4c;
        if (v18 > v15) {
            v11 = v10;
            v16 = v18;
        } else {
            v16 = v18;
        }
    }
    v19 = v17 / f32_max_x86(v11, 0.001f);
    if (!(v19 > 1.0f)) {
        if (!(f32_max_x86(0.0f, v19) > 0.0f)) {
            v15 = v16;
        } else {
            v20 = 1.0f / f32_fma(v19 * v19, 0.5f, v19 + 1.0f);
            v15 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32))), v16 - v15, v15);
        }
    }
    local_4c = as_u32(v15);
    v2 = (struct s_141fda4c0_32 *)sub_14017c310(v3, 0xd54389cf, &local_4c, 2);
    return (uint64_t)v2;
}
