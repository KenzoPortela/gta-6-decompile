#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140469b60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14178f6f0.h"
#include "americas/src/sub_story/game/peds/peds_14380baa0.h"
#include "americas/src/sub_story/game/task/ai_14380bbb0.h"
#include "americas/src/sub_story/game/physics/physics_14380bbc0.h"
#include "americas/src/sub_story/game/audio/audio_145266a00.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/physics/physics_145317f20.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543760.h"

void sub_140469b60(struct s_140469b60_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    float v4, v5, v6, v8, v12;
    uint128_t v7, v9, v13;
    uint8_t v10, v11;
    uint64_t local_50;
    uint8_t local_48[32];

    if ((uint8_t)sub_1405d5350(a1->f0x8_64, 0, (uint8_t)((a1->f0x58_32 & 0x40) >> 6)) == 0) {
        v1 = a1->f0x58_32;
    } else {
        v2 = sub_145317fc0(a1, (*(uint8_t *)(a1->f0x8_64 + 24) & 2) >> 1);
        v3 = ((uint32_t)(uint8_t)v2 << 17) | (a1->f0x58_32 & 0xfffdffff);
        a1->f0x58_32 = v3;
        v1 = v3;
    }
    a1->f0x5c_8 = a1->f0x5c_8 & 0xf7;
    if ((*(uint8_t *)(a1->f0x8_64 + 24) & 1) != 0) {
        v4 = a1->f0x6c_f32;
        if (v4 != -1.0f) {
            sub_14380baa0(a1); return;
        }
        return;
    }
    if ((v1 & 0x40000) != 0) {
        v4 = a1->f0x6c_f32;
        if (v4 != -1.0f) {
            sub_14380baa0(a1); return;
        }
        return;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x58_32 = v1 & 0xfffbffef;
        *(ptr_u *)local_48 = &local_50;
        local_50 = (uint64_t)a1;
        *(ptr_u *)&local_48[8] = (void *)sub_14380bbb0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(7, local_48);
    }
    sub_14552f4a0(a1);
    sub_145543760(a1);
    sub_14380bbc0(a1);
    if (*(uint32_u *)(a1->f0x8_64 + 44) == 2) {
        sub_145266a00(a1, a2);
    }
    sub_14380baa0(a1);
    v5 = *(float_u *)(a1->f0x8_64 + 8);
    v6 = a1->f0x44_f32;
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    v8 = as_f32((uint32_t)v7) - v6;
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 0.01f)) {
        v9 = (uint128_t)as_u32(v6);
    } else {
        sub_1405d4270(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_14178f6f0(a1->f0x10_64);
        v9 = a1->f0x44_32;
    }
    v10 = a1->f0x5c_8;
    if ((v10 & 8) != 0) {
        v11 = 8;
    } else {
        v12 = as_f32((uint32_t)v7) - as_f32((uint32_t)v9);
        v11 = (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 1.1920929e-7f) << 3;
    }
    a1->f0x5c_8 = (v10 & 0xf7) | v11;
    sub_145317f20(a1, v7, v9);
    ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(a1,   &v13);
    a1->f0x48_32 = v13;
    a1->f0x44_32 = v7;
    return;
}
