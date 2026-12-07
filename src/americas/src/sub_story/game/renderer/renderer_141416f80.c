#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417350.h"
#include "americas/src/sub_story/game/peds/peds_142db16a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int8_t sub_141416f80(struct s_141417060_0 *a1, uint128_t a2)
{
    uint64_t v1;
    float v2, v4;
    struct s_141416f80_32 *v3;
    uint8_t v5;

    v1 = sub_141417060(a1);
    v2 = *(float_u *)&g_147c33198;
    v3 = (struct s_141416f80_32 *)sub_1405926e0(a1);
    v4 = v3->f0x40_f32;
    if (v2 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        v5 = 0;
    } else {
        if (((uint8_t)v1 & 1) != 0) {
            ((void (*)(FD_ANYARGS))sub_142db16a0)(a1, a2,   &v3);
        }
        if (((uint8_t)v1 & 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_142db1740)(a1, a2,   &v3);
        }
        if (((uint8_t)v1 & 4) != 0) {
            ((void (*)(FD_ANYARGS))sub_142db1ae0)(a1, a2,   &v3);
        }
        if (((uint8_t)v1 & 8) != 0) {
            ((void (*)(FD_ANYARGS))sub_142db1b90)(a1, a2,   &v3);
        }
        if ((uint8_t)v1 > 15) {
            ((void (*)(FD_ANYARGS))sub_142db1c00)(a1, a2, v4,   &v3);
        }
        v5 = (uint8_t)v1 != 0;
    }
    return v5;
}

int32_t sub_141417060(struct s_141417060_0 *a1)
{
    uint64_t v1, v5, v8, v12, v13;
    uint32_t v2, v15;
    struct s_141417060_32 *v3;
    struct s_141417060_33 *v4;
    struct s_144e2d5a0_0 *v6;
    float v7, v14;
    struct s_140066b50_0 *v9;
    uint128_t v10, v11;
    uint8_t local_5c[4];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141417060_32 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return 0;
    }
    v4 = (struct s_141417060_33 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
    if (1.5f > as_f32((uint32_t)sub_144e2d5a0(v6, v4->f0x8_64 & 0xfffffffffffffff0, local_5c, 0, 0))) {
        return 0;
    }
    v7 = *(float_u *)(sub_144df8430(a1) + 64);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
        return 0;
    }
    v8 = sub_144ed25d0(*(uint32_u *)v1);
    v9 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
    v10 = sub_1414172d0(a1->f0x8_64);
    ((void (*)(FD_ANYARGS))sub_141417350)(a1->f0x8_64,   &v11);
    v12 = sub_141417270(a1->f0x8_64);
    v13 = sub_144f874e0(*(uint32_u *)v1);
    if ((uint8_t)v12 != 0) {
        if (as_f32((uint32_t)v10) > *(float_u *)(g_147c330b0 + ((uint32_t)(uint8_t)v8 << 6))) {
            a1 = (struct s_141417060_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 2);
            if ((uint8_t)v8 == 0) goto L_b12;
            v14 = *(float_u *)&g_147c33108;
            if (as_f32((uint32_t)v11) > v14) goto L_b12;
            if (as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v11)) goto L_b12;
        }
    }
    if (as_f32((uint32_t)v11) > *(float_u *)((uint8_t)v8 != 0 ? (uint64_t)&g_147c33080 : (uint64_t)&g_147c33050)) {
        a1 = (struct s_141417060_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
    } else {
        a1 = NULL;
    }
L_b12:
    if (((uint8_t)v12 | (uint8_t)v13) == 1) {
        a1 = (struct s_141417060_0 *)(uint64_t)((uint8_t)sub_140066b50(v9, 0xf6ae325e) == 0 ? (uint32_t)(uint8_t)(uint64_t)a1 : (uint32_t)((uint8_t)(uint64_t)a1 | 0x10));
    }
    v15 = (uint8_t)sub_1401ff310(v9, 0x1348bae2e) == 0 ? (uint32_t)(uint8_t)(uint64_t)a1 : (uint32_t)((uint8_t)(uint64_t)a1 | 4);
    return v15;
}

int8_t sub_141417270(uint64_t a1)
{
    struct s_141417270_32 *v1;
    uint8_t v2;
    struct s_144e2d5a0_0 *v3;
    uint128_t v4;
    uint8_t local_c[4];

    v1 = (struct s_141417270_32 *)sub_144d9f7c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        v4 = sub_144e2d5a0(v3, v1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
        v2 = as_f32((uint32_t)v4) > 2.001f;
    }
    return v2;
}

float sub_1414172d0(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1414172d0_32 *v4;
    void *v5;
    uint128_t v6;
    uint8_t local_98[32];
    uint8_t local_78[80];

    v1 = (uint32_t)sub_1407079a0(a1 & 0xfffffffffffffff0, local_78, 10);
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(local_98 + (v2 << 3) + 32);
        if (v4 != NULL) {
            v5 = (void *)sub_144dd1490(v4->f0x20_64, v4->f0x38_64);
            if (v5 != NULL) {
                v6 = VCALL(v5, 6)(v5);
                v3 = as_u32(as_f32((uint32_t)v6) + as_f32(v3));
            }
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return as_f32(v3);
}
