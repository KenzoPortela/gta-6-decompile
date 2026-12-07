#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef1d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int8_t class_1465c8d80::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_1420c2960_32 *v2;
    uint32_t v3;
    struct s_1420c2960_33 *v4;
    float v5, v6, v7, v9, v10, v12;
    uint128_t v8, v11;
    uint8_t local_58[16];

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1420c2960_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1420c2960_33 *)sub_144dd7540(v3);
    if (v4 == NULL || (int32_t)v4->f0x54c_32 > -1) {
        return 0;
    }
    v5 = v4->f0x74c_f32;
    v6 = v4->f0x750_f32;
    v7 = v4->f0x61c_f32;
    if (v5 != v6) {
        if (v5 > v7) {
            v8 = (uint128_t)as_u32(v7 + 6.2831855f);
        } else if (v7 > v6) {
            v8 = (uint128_t)as_u32(v7 + -6.2831855f);
        } else {
            v8 = (uint128_t)as_u32(v7);
        }
    } else {
        v8 = (uint128_t)as_u32(v7);
    }
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_1402dbc10(v3, local_58) != 0) {
        v9 = f32_fma(*(float_u *)&local_58[8], -0.017453292f, as_f32((uint32_t)v8));
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v8 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    }
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(v1) + 80))), 0x6f50198b, v8);
    return 1;
}
