#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14378da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_141968c40.h"
#include "americas/src/sub_story/game/script/script_14378d930.h"

int8_t class_14650ea20::vf5(struct s_140086830_43 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    struct s_14378da00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14378da00_33 *v3;
    uint128_t v6, v8, v10;
    float v7, v9, v11;
    uint32_t local_2c;

    v1 = (struct s_14378da00_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    sub_1406d39d0(((struct s_140119bf0_0 *)(&local_2c)));
    v2 = sub_1406d39f0(v1->f0x9c_32, ((struct s_14001b020_1 *)(&local_2c)));
    if ((uint8_t)v2 == 0) {
        return 2;
    }
    v3 = (struct s_14378da00_33 *)sub_141968c40(((void *)(a2->f0x0_64)));
    if (v3 == NULL) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f), 0, 32);
    } else {
        v6 = v3->f0x300_32;
    }
    v7 = (float)(int64_t)(uint64_t)this->f0x10_32;
    v8 = insert128(a4, as_u32(v7), 0, 32);
    if (as_f32((uint32_t)v6) > 0.0f) {
        v9 = (float)(int64_t)(uint64_t)this->f0x14_32;
        v10 = insert128(a4, as_u32(v9), 0, 32);
        v11 = f32_fma(v9 - v7, as_f32((uint32_t)v6), v7);
        if (!(v9 > v7)) {
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v11 < v9), 0, 32), v10, insert128(a4, as_u32(f32_min_x86(v7, v11)), 0, 32));
        } else {
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v11 < v7), 0, 32), v8, insert128(a4, as_u32(f32_min_x86(v9, v11)), 0, 32));
        }
    }
    return (local_2c < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8))) + 1;
}
