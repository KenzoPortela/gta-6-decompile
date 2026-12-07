#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458175d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/physics/physics_142114af0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

int8_t sub_1458175d0(struct s_1458175d0_0 *a1, void *a2)
{
    struct s_140252c30_0 *v1;
    struct s_14502f240_0 *v2;
    uint128_t v3;

    *(uint32_u *)a2 = 0x7f7fffff;
    v1 = (struct s_140252c30_0 *)sub_145049640(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14502f240_0 *)sub_140252c30(v1, 0xd95d39a4);
        if (v2 != NULL) {
            if ((uint8_t)sub_14502f240(v2) != 0) {
                v3 = sub_145817630(v2);
                *(uint32_u *)a2 = v3;
                return 1;
            }
        }
    }
    return 0;
}

float sub_145817630(struct s_145817630_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_145817630_33 *v4;
    float v5, v6;
    bool v7;
    uint8_t local_98[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_140178040(local_98, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    if (a1->f0x1c_32 != 0) {
        v2 = a1->f0x20_64;
        v3 = 0x7f7fffff;
        for (;;) {
            *(uint64_u *)&local_98[40] = *(uint64_u *)v2;
            v4 = (struct s_145817630_33 *)sub_14502fdc0(local_98);
            if (v4 == NULL) {
                v5 = 0.0f;
            } else {
                v5 = v4->f0x10_f32;
            }
            v6 = *(float_u *)sub_144fb42c0(&g_149e48b30, local_98);
            v7 = f32_unordered(v6, -1.0f);
            if (f32_lessgreater(v6, -1.0f) || v7) {
                v3 = as_u32(f32_min_x86(as_f32(v3), (v5 - v6) / as_f32((uint32_t)sub_1447a0d20(local_98))));
            }
            v2 = v2 + 8;
            if (v2 == ((uint64_t)a1->f0x1c_32 << 3) + a1->f0x20_64) {
                return as_f32(v3);
            }
        }
    }
    return 3.4028235e38f;
}
