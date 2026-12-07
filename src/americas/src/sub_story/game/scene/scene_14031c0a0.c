#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/task/ai_14178f700.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"

void sub_14031c0a0(struct s_14031c0a0_0 *a1, uint64_t a2, struct s_14031c0a0_2 *a3)
{
    struct s_14031c0a0_32 *v1, *v3;
    bool v2;
    uint64_t v4, v9;
    struct s_140565340_1 *v5;
    struct s_1409013e0_0 *v6;
    uint128_t v7;
    struct s_14031c1f0_0 *v8;
    uint8_t local_49;

    if ((uint32_t)(a2 >> 32) != 0xd7e01a31) {
        return;
    }
    v1 = (struct s_14031c0a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (uint32_t)a2 == 0xe53244d;
    if (v2) {
        v3 = v1;
        v4 = 0xe53244d;
        v5 = NULL;
    } else {
        v5 = (struct s_140565340_1 *)sub_1405653f0(v1, a2);
        if (v5 == NULL) {
            return;
        }
        v3 = (struct s_14031c0a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = (uint32_t)a2;
    }
    v6 = (struct s_1409013e0_0 *)sub_1411756d0(v3->f0x9c_32, v4);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
    if (v2) {
        v8 = (struct s_14031c1f0_0 *)sub_145234970(v1, 0, 0);
    } else {
        v9 = a1->f0x8_64 & 0xfffffffffffffff0;
        v8 = (struct s_14031c1f0_0 *)sub_140565260(*(uint64_u *)(v9 + 32), *(uint32_u *)(v9 + 156), v5);
    }
    local_49 = 0;
    if (v8 != NULL) {
        if ((uint8_t)sub_14031c1f0(v8, &local_49) == 0 || local_49 != 1) {
            return;
        }
    }
    sub_1409013e0(v6, ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32), *(uint32_u *)&g_14abbe100);
    sub_14178f700(v1); return;
}

int32_t sub_14031c1f0(struct s_14031c1f0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_14031c1f0_32 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22[1];
    uint8_t local_21[1];

    *(uint8_t *)a2 = 0;
    if ((uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) == 4) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(sub_140669080(a1, 1, 0)) == 4) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14031c1f0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x3e_8 & 0x40) != 0) {
        return 0;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v3), 0x30da3f676) != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
    }
    v5 = (void *)sub_144f12500((uint32_t)v4);
    v6 = (v4 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    sub_1452d3dc0(v5, 7, &local_23, local_21);
    sub_1452d3dc0(v5, 13, &local_24, local_22);
    if ((int8_t)local_23 > 1 || (int8_t)local_24 > 1) {
        *(uint8_t *)a2 = 1;
    }
    return v6;
}
