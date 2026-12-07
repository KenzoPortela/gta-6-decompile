#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24870.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/peds/peds_145b5fe40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void sub_145a24870(struct class_1465bf0d0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v7, v10;
    float v3, v4, v6, v8;
    uint128_t v5, v9;

    v1 = a1->f0x358_8;
    v2 = v1;
    if ((v1 & 8) != 0) {
        v3 = a1->f0x30c_f32;
        if (12.56637f > v3) {
            if ((a2 & 0x10) == 0) {
                v4 = v3 + a1->f0x1d0_f32;
                v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 6.2831855f)), (uint128_t)as_u32(v4 + -6.2831855f));
                v6 = as_f32((uint32_t)v5) - a1->f0x198_f32;
                if (*(float_u *)(a1->f0x48_64 + ((uint64_t)((a1->f0x359_8 & 2) >> 1) << 2) + 540) >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
                    v7 = v1 & 0xf7;
                    a1->f0x30c_32 = 0x41490fdb;
                    a1->f0x354_32 = 0;
                    a1->f0x358_8 = v7;
                    v2 = v7;
                }
            }
        }
    }
    if ((v2 & 1) != 0 && a3 == 0) {
        if (12.56637f > a1->f0x30c_f32) {
            sub_145a24a50(a1);
            if ((a1->f0x358_8 & 8) == 0) {
                sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 408)), a1->f0x314_32);
            }
            v8 = a1->f0x1d0_f32 + a1->f0x30c_f32;
            ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)a1)) + 408, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), (uint128_t)as_u32(v8), (uint128_t)as_u32(v8 + 6.2831855f)), (uint128_t)as_u32(v8 + -6.2831855f)), a1->f0x334_32, 1.0f, 0,   &v9);
            a1->f0xa8_32 = v9;
            v10 = a1->f0x358_8 | 8;
            a1->f0x358_8 = v10;
            return;
        }
    }
    sub_145b60030(a1);
    a1->f0x30c_32 = 0x41490fdb;
    v10 = a1->f0x358_8 & 0xf7;
    a1->f0x358_8 = v10;
    return;
}

void sub_145a24a50(struct class_1465bf0d0 *a1)
{
    void *v1, *v2;
    struct s_145a24a50_32 *v3;

    v1 = ((char *)((void *)a1)) + 144;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, v1) == 0) {
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((void *)(a1->f0x48_64 + 24)));
        v3 = (struct s_145a24a50_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 81, v1, ((uint64_t)(v2)));
    }
    return;
}
