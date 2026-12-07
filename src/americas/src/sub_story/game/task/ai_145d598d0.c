#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d598d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/scene/scene_141323580.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b750.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void *sub_145d598d0(struct class_146404350 *a1, uint8_t a2)
{
    struct s_145d598d0_32 *v1;
    uint64_t v2, v3, v7;
    struct s_140e5ba30_1 *v4;
    uint32_t v5, v8;
    void *v6;
    struct class_14665a9a0 *v9;
    uint8_t local_e0[5];
    uint8_t local_d8[100];

    v1 = (struct s_145d598d0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14156b750(v1) == 0) {
        v2 = sub_141323580(*(uint64_u *)&g_14ab56e30, v1);
        sub_14166aa10(v1);
        if (v2 != 0) {
            *(uint32_u *)local_e0 = 0x1010000;
            *(uint8_t *)&local_e0[4] = 0;
            v3 = sub_1413235f0(v1, 1, local_e0);
            if (v3 == 0) {
                return NULL;
            }
            *(uint64_u *)local_d8 = 0x300000002;
            *(uint32_u *)&local_d8[8] = 0;
            *(uint8_t *)&local_d8[12] = 0;
            *(uint16_u *)&local_d8[13] = 257;
            *(uint32_u *)&local_d8[15] = 0;
            *(uint16_u *)&local_d8[19] = 0;
            *(uint128_u *)&local_d8[24] = 0;
            *(uint64_u *)&local_d8[40] = 0;
            sub_140a4ab00(v2 + 16, v3 + 32, 0, local_d8);
        }
    }
    v4 = (struct s_140e5ba30_1 *)sub_144f3a220(a1->f0x418_32);
    if (v4 != NULL) {
        sub_140e5b7d0(v1, v4, 0, 0);
    }
    v5 = a2 ^ 1;
    if (a2 == 0 && ((uint32_t)a1->f0x608_64 & 0x20000000) == 0) {
        v6 = (void *)sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == NULL) {
            v5 = 3;
        } else if (1.0f > as_f32((uint32_t)sub_14105b170(v6))) {
            v5 = 2;
        } else {
            v5 = 3;
        }
    }
    a1->f0x623_8 = 1;
    v7 = sub_1452da260(v1);
    if (v7 != 0) {
        v8 = 84 - (uint32_t)(uint8_t)sub_144e72580(v1->f0x9c_32);
        sub_141508900(sub_145451dc0(v7), v8, 5, (void *)a1 + 1292, 0);
    }
    sub_1456baff0(local_d8, sub_144f3a220(a1->f0x418_32));
    *(uint32_u *)&local_d8[68] = a1->f0x6e0_32;
    *(uint32_u *)&local_d8[72] = 8000;
    *(uint32_u *)&local_d8[64] = v5;
    *(uint32_u *)&local_d8[96] = *(uint32_u *)&local_d8[96] | 0x200041;
    v9 = (struct class_14665a9a0 *)sub_14040c660(v1, local_d8);
    return (void *)v9;
}
