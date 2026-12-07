#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_142017e60(struct s_142017e60_0 *a1, struct s_142017e60_1 *a2)
{
    uint32_t v1, v2, v3, v8, v9, v12;
    uint64_t v4;
    struct s_142017e60_32 *v5;
    uint8_t v6;
    struct s_142017e60_33 *v7;
    struct s_140b6c9d0_0 *v10;
    struct s_144e90590_1 *v11;
    float v13, v14;
    uint128_t v15, v16;
    uint8_t local_a9;
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[64];

    local_a9 = 0;
    v1 = a2->f0x34_32;
    if ((a1->f0x127_8 & 8) != 0) {
        v2 = a2->f0x3c_32;
        v3 = v2 != 0 ? v2 : v1;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x1f0_64 + a1->f0x1f8_64;
    v5 = (struct s_142017e60_32 *)sub_144de7c70(a1->f0x90_32);
    if (v5 != NULL) {
        v6 = v5->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    } else {
        v9 = 0x1ffff;
    }
    *(uint32_u *)local_90 = v9;
    *(uint32_u *)&local_90[4] = 0;
    *(ptr_u *)&local_90[8] = a1;
    *(uint64_u *)&local_90[16] = v4;
    v10 = (struct s_140b6c9d0_0 *)sub_140058310(local_90, v3, &local_a9, 0, 0, 0);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_144e90590_1 *)sub_144de7c70(a1->f0x90_32);
    if (v11 != NULL) {
        sub_144e90590(v10, v11, 0xffffffff, 0, 0);
        sub_1410ccc70(a1, local_78);
        sub_140b6c670(v10, local_78);
    } else {
        sub_1410ccc70(a1, local_78);
        sub_144e911f0(v10, local_a8, local_78);
    }
    sub_144e90390(v10, 0xff1c4627, a1->f0xd0_32);
    sub_144e90390(v10, 0x68cb0025, (uint128_t)(uint32_t)-(int32_t)(a1->f0x1d8_f32 < a1->f0x1e0_f32) & insert128(0x3f800000, as_u32(1.0f - a1->f0xd0_f32 / a1->f0x1dc_f32), 0, 32));
    v12 = a1->f0xc4_32;
    if (v12 - 6 < 5) {
        v13 = a1->f0xd8_f32;
    } else {
        v14 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v12, a1->f0xd4_32,   &v15);
        v13 = as_f32((uint32_t)v15) * v14;
    }
    sub_144e90390(v10, 0xe420eadd, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a1->f0xc4_32, a1->f0xd4_32,   &v16);
    sub_144e90390(v10, 0xccd36e93, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16))), 0, 32));
    if (local_a9 == 1) {
        sub_140b6c9d0(v10); return;
    }
    return;
}
