#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1445384c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

float sub_1445384c0(struct class_14662f2f0 *a1)
{
    uint32_t v1, v7;
    struct s_1445384c0_33 *v2;
    uint128_t v3;
    uint64_t v4;
    float v5, v6;
    uint8_t local_bd;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[40];
    uint8_t local_68[48];

    if (a1->f0xd1_8 != 1) {
        local_bc = 0;
        local_b8 = *(uint128_t *)(sub_140007d70(a1->f0x40_64) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
        v2 = (struct s_1445384c0_33 *)sub_144dd1230(v1);
        v3 = local_a8;
        local_bd = 0;
        *(uint128_t *)local_98 = v3;
        *(uint64_u *)&local_98[16] = 0x3e4ccccd00000000;
        v4 = v2->f0x8_64;
        *(ptr_u *)local_68 = &local_bc;
        *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[40] = 0;
        *(uint64_u *)&local_98[24] = v4 & 0xfffffffffffffff0;
        *(uint64_u *)&local_98[32] = 0;
        sub_1453325c0((void *)v2 + 16, local_98, local_68);
        v5 = as_f32((uint32_t)sub_140039840(&local_a8, &local_bd, 0, 0.0, 4));
        if (local_bd == 0) {
            v5 = -1000.0f;
        }
        v6 = f32_max_x86(0.0f, as_f32(local_bc) - v5);
        a1->f0x4cc_f32 = v6;
        a1->f0xd1_8 = 1;
        v7 = as_u32(v6);
    } else {
        v7 = a1->f0x4cc_32;
    }
    return as_f32(v7);
}
