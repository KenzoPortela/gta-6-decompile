#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be1080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144be1080(struct s_144be1080_0 *a1, struct s_144be1080_1 *a2)
{
    uint64_t v1, v2;
    struct s_144be1080_32 *v3;
    struct s_144be1080_33 *v4;
    uint8_t local_70[16];
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[12];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be1080_32 *)sub_140d35050(local_70);
    if (((a1 == NULL) | (v3 == NULL)) == 0) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_38);
        v4 = (struct s_144be1080_33 *)sub_144e63d10(a1->f0x9c_32);
        *(float_u *)&local_38[8] = *(float_u *)&local_38[8] - *(float_u *)(v4->f0x928_64 + 40);
        sub_1400e2180(*(uint64_u *)(sub_1450bb780(v3->f0x9c_32) + 8), local_48, local_38);
        sub_1401e3b80(v4, local_48);
        sub_1451986d0(v3->f0x38_64, &local_60);
        sub_1412364d0(v4, local_60, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if ((uint8_t)(v3->f0xfa_8 - 12) >= 3) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92)) == 0) {
                return;
            }
        }
        v4->f0x226_8 = v4->f0x226_8 & 0xfb;
        v4->f0x234_8 = v4->f0x234_8 | 0x20;
    }
    return;
}
