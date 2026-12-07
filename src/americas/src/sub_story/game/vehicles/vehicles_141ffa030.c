#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ffa030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/script/script_143102670.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/peds/peds_145416710.h"

int32_t sub_141ffa030(struct s_141ffa030_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v8, v11;
    void *v4, *v6, *v9;
    float v5, v7;
    uint8_t v10;
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)a2 = 0;
    v1 = sub_1452af4d0(a1->f0x728_64);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)(a1,   &v3);
    v4 = (void *)a1 + 1424;
    v5 = *(float_u *)&g_14a15e018;
    v6 = *(ptr_u *)&g_14ab56e38;
    local_58 = *(uint128_t *)v4;
    if ((uint8_t)sub_143102670(&local_58, v6, as_f32((uint32_t)v3) * as_f32((uint32_t)v3)) == 0) {
        v7 = f32_fma(v5, 0.028571429f, -0.14285715f);
        *(uint32_u *)a2 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3cea0ea1, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0xc43b8000, as_u32(f32_fma(f32_min_x86(1.0f, v7), -750.0f, 1000.0f)), 0, 32))));
        return 0;
    }
    v8 = sub_1431026f0();
    sub_143102720();
    v9 = (void *)sub_144f91750(a1->f0x8_32);
    if (v9 != NULL) {
        if (sub_145416710(v9) != 0) {
            v8 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), *(float_u *)&g_14928dbf4)), 0, 32);
        }
    }
    if ((uint8_t)sub_1405d65d0() != 0 || (a1->f0x13_8 & 4) != 0) {
        return v2;
    }
    v10 = (uint8_t)sub_1451ed070();
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_14265bfd0)(  &v8);
    }
    v11 = a1->f0x5b8_32;
    local_68 = *(uint128_t *)v4;
    if ((v10 & (uint8_t)sub_140b72550(&local_68, v11, v8, 0.0f)) != 1) {
        return v2;
    }
    v7 = f32_fma(v5, 0.028571429f, -0.14285715f);
    *(uint32_u *)a2 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3cea0ea1, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0xc43b8000, as_u32(f32_fma(f32_min_x86(1.0f, v7), -750.0f, 1000.0f)), 0, 32))));
    return 0;
}
