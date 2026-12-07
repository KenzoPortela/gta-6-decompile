#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint128_t sub_1401e85f0(struct s_1401e85f0_0 *a1)
{
    struct s_1401e85f0_32 *v1;
    uint128_t v2;
    struct s_1401e85f0_33 *v3;
    struct s_1401e85f0_34 *v4;
    void *v5;
    float v6, v7, v8, v9;
    uint32_t local_1c;

    v1 = (struct s_1401e85f0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v1->f0x264_32) == 0) {
        v2 = 0x3f800000;
    } else {
        sub_1407df9b0(&local_1c, v1);
        v3 = (struct s_1401e85f0_33 *)sub_1407df9d0(local_1c);
        if (v3 == NULL) {
            if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) != 0) {
                v3 = *(ptr_u *)&g_149e40720;
            } else {
                v3 = *(ptr_u *)&g_149e40728;
            }
        }
        v4 = *(ptr_u *)&g_149e40700;
        v5 = (void *)v4->f0x8_64;
        v6 = *(float_u *)v5;
        v7 = f32_fma(a1->f0x5c_f32 + 1.0f, v3->f0x10_f32, -v6);
        if (v7 != 0.0f) {
            v8 = *(float_u *)(v5 + ((uint64_t)(v4->f0x4_32 - 1) << 2)) - v6;
            if (v8 != 0.0f) {
                v9 = v7 / v8;
                v2 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}
