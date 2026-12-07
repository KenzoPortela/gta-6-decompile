#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a580f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_140a580f0(struct s_140a580f0_0 *a1)
{
    float v1, v2, v7, v8, v9;
    uint64_t v3;
    struct s_140a580f0_32 *v4;
    uint32_t v5;
    struct s_140a580f0_33 *v6;
    uint128_t local_e8;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    sub_140a8d6a0(a1->f0x8_64, 0x41e5d6a1, local_98);
    v1 = *(float_u *)&local_98[24];
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 0.6f) {
        return sub_140a58280(*(uint32_u *)&local_98[8], v1);
    }
    v2 = *(float_u *)&local_98[56];
    v3 = a1->f0x8_64;
    v4 = (struct s_140a580f0_32 *)sub_145310cd0(v3);
    v5 = v4->f0x9c_32;
    v6 = (struct s_140a580f0_33 *)sub_1450f21c0(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, v6->f0x28_64) != 0) {
            sub_140a8d6a0(v3, 0x3ec3bb37, local_d8);
            v7 = *(float_u *)&local_d8[56];
            sub_140a8d6a0(a1->f0x8_64, 0xafce3373, local_d8);
            v8 = v2 + -0.5f;
            if (v8 > v7 || v8 > *(float_u *)&local_d8[56]) {
                return 4;
            }
            return sub_140a58280(*(uint32_u *)&local_98[8], v1);
        }
    }
    if ((uint8_t)sub_144e23920(v5) == 0) {
        local_e8 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_e8, local_d8);
        v9 = v2 - *(float_u *)&local_d8[8];
        if (0.35f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
            return 4;
        }
    }
    return sub_140a58280(*(uint32_u *)&local_98[8], v1);
}

int32_t sub_140a58280(float a1, float a2)
{
    return !(as_f32(as_u32(a1) & 0x7fffffff) > as_f32(as_u32(a2) & 0x7fffffff)) ? (uint32_t)!(0.0f > a2) << 1 : (uint32_t)(((uint64_t)!(0.0f > a1) << 1) + 1);
}
