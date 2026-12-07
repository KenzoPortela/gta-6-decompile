#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/task/ai_141abc0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142567840.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14345bcf0(struct s_14345bcf0_0 *a1, struct s_141b97ba0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_6c;
    uint8_t local_68[64];

    local_6c = a4;
    if ((~a4 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        sub_140a8d6a0(*(uint64_u *)(sub_144fa1050(a1->f0x9c_32) + 8), 0xa49bbd43, local_68);
        v1 = sub_14345bd80(a1, a2, local_68, &local_6c, a3);
    }
    return v1;
}

uint64_t sub_14345bd80(struct s_14345bd80_0 *a1, struct s_141b97ba0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v7, v8, v10;
    struct s_14345bd80_34 *v2;
    struct s_14345bd80_35 *v5;
    struct s_14345bd80_36 *v6;
    struct s_1413b7360_0 *v9;
    struct s_14345bd80_37 *v11;
    struct s_14345bd80_38 *v12;
    struct s_14345bd80_39 *v13;
    struct s_1413b7360_0 *v14;
    uint8_t local_b0[8];
    uint8_t local_a8[107];

    if (*(int32_u *)&g_1487633ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1487633ac);
        if (*(uint32_u *)&g_1487633ac == -1) {
            *(uint32_u *)&g_1487633a8 = 0x7834603f;
            sub_1455db934(&g_1487633ac);
        }
    }
    v1 = *(uint32_u *)&g_1487633a8;
    v2 = (struct s_14345bd80_34 *)sub_1411ffe60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)a4;
    if (v2->f0x118_16 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v2->f0x110_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x20_32;
        }
    }
    v6 = (struct s_14345bd80_36 *)sub_142567e60(v1, v4, a1, a3, v3);
    if (v6 != NULL) {
        *(uint8_t *)&local_a8[106] = 0;
        *(ptr_u *)local_a8 = a1;
        *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[48] = 0;
        *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
        *(uint128_t *)&local_a8[64] = 0;
        *(uint64_u *)&local_a8[80] = 0;
        *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
        *(uint16_u *)&local_a8[104] = 0;
        *(uint32_u *)&local_a8[20] = 0xffffffff;
        *(uint64_u *)&local_a8[96] = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, u128(0x3f80000000000000, 0x0))   == 0) {
            v7 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a1, 21)(a1), local_b0, 0xa49bbd43);
            if (*(uint8_t *)local_b0 == 0) {
                v7 = 0xffffffff;
            } else {
                v7 = *(uint32_u *)&local_b0[4];
            }
        }
        *(uint32_u *)&local_a8[16] = v7;
        sub_1412854e0(v6, local_a8);
        v8 = v6->f0x9c_32;
        v9 = (struct s_1413b7360_0 *)sub_144dd11e0(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            sub_1413b7360(v9, a1, 0, 0xba16cd04);
            v10 = v6->f0x9c_32;
        }
        v11 = (struct s_14345bd80_37 *)sub_14504f500(v10);
        if (v11 != NULL) {
            v12 = (struct s_14345bd80_38 *)a5;
            v11->f0x24_8 = v11->f0x24_8 | 1;
            v11->f0x228_32 = v12->f0x0_32;
            v11->f0x22c_16 = v12->f0x14_16;
            if (a2 != NULL) {
                sub_141b97ba0(v11, a2);
            }
        }
        v13 = (struct s_14345bd80_39 *)sub_144dd7510(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_1413b7360_0 *)sub_144db7a10(v13->f0x9c_32);
            if (v14 != NULL) {
                sub_1413b7360(v14, v6, 0, 0xba16cd04);
            }
        }
    }
    return (uint64_t)v6;
}
