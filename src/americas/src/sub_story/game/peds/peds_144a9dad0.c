#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144a9dad0(struct s_144a9dad0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144a9db30_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9db30_0 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            sub_144a9db30(v3, a2, a3, a4); return;
        }
    }
    return;
}

void sub_144a9db30(struct s_144a9db30_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_144a9db30_32 *v2;
    struct s_144a9db30_33 *v3;
    uint64_t v4, v5, v8;
    uint128_t v6;
    float v7;
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144a9db30_32 *)sub_144f1bf10(v1);
    if (v2 != NULL) {
        v3 = (struct s_144a9db30_33 *)sub_14099b8c0(v2->f0x24_32, v2->f0x30_64, a2);
        if (v3 != NULL) {
            if (a4 == 0) {
                local_30 = 1;
                local_38 = 0;
                local_28 = 0;
                v4 = a3;
                v5 = (uint64_t)&local_28;
                v6 = 0x3f800000;
            } else {
                sub_1405d2e20(v3);
                if (a3 != 0) {
                    return;
                }
                local_24 = 0;
                v7 = *(float_u *)(v3->f0x8_64 + 8);
                local_30 = 1;
                local_38 = 0;
                v4 = 0;
                v5 = (uint64_t)&local_24;
                v6 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
            }
            sub_141aba480(v3, v6, v4, v5, local_38, local_30);
            return;
        }
    }
    v8 = sub_14047d150(v1) + 40;
    *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
