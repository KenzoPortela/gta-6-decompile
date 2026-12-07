#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412b5c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d3bc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/network/network_144f51a90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int8_t sub_1412b5c90(struct s_1412b5c90_0 *a1)
{
    struct s_1412b5c90_32 *v1;
    uint32_t v2, v5, v9, v13;
    struct s_1453fb7b0_0 *v3;
    struct s_1412b5c90_33 *v4;
    struct s_1412b5c90_34 *v6;
    struct s_14027f120_0 *v7;
    uint128_t v8;
    uint64_t v10, v11;
    bool v12;
    uint32_t local_5c;

    v1 = (struct s_1412b5c90_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ef3230(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501cbf0(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d3bc0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1453fb7b0_0 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1412b5c90_33 *)sub_1453fb7b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144f51a90(v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e67180(v5) == 0) {
        return 0;
    }
    v6 = (struct s_1412b5c90_34 *)sub_144fa1050(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14027f120_0 *)sub_144e6e9f0(sub_144e6ea40(v2));
    local_5c = 0;
    if (__builtin_expect(!!((uint8_t)sub_14027f120(v7, 0xaf65ca97, &local_5c) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v6->f0x8_64,   &v8);
    } else {
        v8 = local_5c;
    }
    v9 = a1->f0x30_32;
    v10 = sub_1412b5e40(v9, v8, 1.0f, 1, 0);
    v11 = sub_1412b5e40(v9, v8, 1.0f, 0, 0);
    v12 = (uint8_t)v10 != 0;
    if (__builtin_expect(!!(v12 || (uint8_t)v11 != 0), 1)) {
        sub_1404b8950(v7, 0x3808d42bf, v12 ? (uint64_t)&g_1465d21a8 : (uint64_t)&g_1465d21ac, 5);
    }
    v13 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x34_32 != v13) {
        a1->f0x30_32 = v8;
        a1->f0x34_32 = v13;
    }
    return 1;
}

uint64_t sub_1412b5e40(uint128_t a1, uint128_t a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v8, v9;
    uint128_t v2, v3, v4, v6;
    float v5, v10, v11;
    int32_t v7;
    uint64_t v12;

    v1 = a5;
    v2 = cosf(a1);
    v3 = insert128(v2, as_u32(f32_fma(0.5f, as_f32((uint32_t)v2), 0.5f)), 0, 32);
    v4 = cosf(a2);
    v5 = f32_fma(0.5f, as_f32((uint32_t)v4), 0.5f);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    v7 = (uint32_t)v_fcmp_ugt32x4(a2, 0) | (uint32_t)v_fcmp_olt32x4(v6, v3);
    v8 = (uint8_t)v7 & a4;
    v9 = ((uint8_t)v7 | a4) ^ 1;
    if (v1 != 0) {
        v10 = 0.5f - a3;
        v11 = 0.5f + a3;
        v12 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v8 | v9) & (uint8_t)(v_fcmp_olt32x4(~insert128(0x3f000000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32), v6) & v_fcmp_olt32x4(v6, ~insert128(0x3f000000, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32))));
    } else if (((a3 > v5) & v8) != 0) {
        v12 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    } else {
        v12 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v5 > 1.0f - a3) & v9);
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
