#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0db90.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/network/network_14192a430.h"

void sub_145e0db90(struct s_145e0db90_0 *a1, void *a2, float a3, float a4, uint64_t a5)
{
    float v1, v3;
    struct s_145e0db90_32 *v2;
    uint32_t v4, v5, v7;
    struct s_140a585f0_2 *v6;
    void *v8;
    uint8_t local_58[8];
    uint8_t local_50[20];

    v1 = a4 - a3;
    *(uint128_t *)a2 = 0;
    if (v1 > 0.0f) {
        v2 = (struct s_145e0db90_32 *)a1->f0x0_64;
        v3 = v2->f0x48_f32;
        v4 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(v1 / v3, 0.0f)));
        if (v4 != 0) {
            v5 = (int16_t)v2->f0x50_16;
            v6 = (struct s_140a585f0_2 *)a5;
            v7 = f32_to_i64_trunc(a3 / v3);
            *(uint64_u *)local_50 = sub_140ef6950(v5 << 3);
            *(uint32_u *)&local_50[16] = v5;
            *(uint64_u *)&local_50[8] = 0;
            sub_14192a430(a1, v6, v7, local_50, local_58);
            sub_140a585f0(a1, a2, v6, local_50, local_58, v7, v4);
            v8 = *(ptr_u *)local_50;
            if (v8 != NULL) {
                sub_1404a57c0(v8);
            }
        }
    }
    return;
}
