#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e18a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

float sub_140e18a50(struct s_140e18a50_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140e18a50_32 *v3;
    uint64_t v4, v5, v7, v9, v10;
    struct s_1401ff310_0 *v6;
    float v8, v12, v13;
    bool v11;

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = (struct s_140e18a50_32 *)sub_1450bd950(v2);
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return 0.0f;
    }
    v5 = sub_144d9f7c0(v2);
    v6 = (struct s_1401ff310_0 *)sub_144e6e9f0(v4);
    if (v3 == NULL || v5 == 0) {
        return 0.0f;
    }
    if (((as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.1920929e-7f) & ((uint8_t)sub_140e19260(a1) ^ 1)) != 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_1401ff310(v6, 0x785a7465) != 0) {
        sub_1402648b0(v6, 0x785a7465);
    }
    v7 = sub_140e18bf0(v3->f0x8_64, v3->f0x2148_64);
    if (v1 != 0) {
        v8 = *(float_u *)(g_149a6293c + ((uint8_t)v7 == 0 ? (uint64_t)((uint32_t)a2 << 4) | 0x2c : 76));
    } else {
        v9 = sub_140e18c40(a1);
        v10 = (uint32_t)a2 << 4;
        v11 = (uint8_t)v7 == 0;
        v12 = *(float_u *)(g_149a6293c + (v11 ? v10 + 36 : 68));
        if ((uint8_t)v9 != 0) {
            v13 = *(float_u *)(g_149a6293c + (v11 ? v10 | 0x2c : 76));
        } else {
            v13 = v12;
        }
        v8 = f32_fma(v13 - v12, as_f32((uint32_t)a3), v12);
    }
    return v8 + *(float_u *)&g_149a62a04;
}
