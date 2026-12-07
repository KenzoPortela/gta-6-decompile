#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1454289e0.h"

void sub_140947d60(struct s_140947d60_0 *a1, struct s_140947d60_1 *a2, uint8_t a3)
{
    int32_t v1;
    struct s_140947e70_1 *v2, *v3;
    struct s_140947d60_32 *v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 != NULL && a1->f0x40_64 == (uint64_t)a2) {
        return;
    }
    sub_1450bc1b0((void *)a1 + 56, a2);
    if (a3 != 0) {
        a1->f0x5c_8 = a1->f0x5c_8 | 6;
    }
    v1 = a1->f0x98_32;
    if (v1 > -1) {
        sub_1408356d0((uint32_t)v1);
        a1->f0x98_32 = 0xffffffff;
    }
    v2 = (struct s_140947e70_1 *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    a1->f0x98_32 = (uint32_t)sub_1454289e0(v2, 1);
    v3 = (struct s_140947e70_1 *)a1->f0x40_64;
    a1->f0xd4_32 = (uint32_t)sub_140def1a0(v3);
    sub_140947e70(&local_5c, v3);
    a1->f0xd0_32 = local_5c;
    if (a2->f0x30_8 != 4) {
        return;
    }
    v4 = (struct s_140947d60_32 *)sub_1450d9470(a2->f0x9c_32);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        local_48 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = local_38;
        if ((uint8_t)sub_140d3b440(v4, &local_58, 0.1f) != 0) {
            a1->f0x5d_8 = a1->f0x5d_8 | 0x10;
        }
    }
    return;
}

void sub_140947e70(void *a1, struct s_140947e70_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        v1 = 0x8646b488;
    } else {
        v2 = a2->f0x30_8 - 1;
        if (v2 > 3) {
            v1 = 0x8646b488;
        } else {
            v1 = *(uint32_u *)(g_1461e0178 + ((uint64_t)v2 << 2));
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
