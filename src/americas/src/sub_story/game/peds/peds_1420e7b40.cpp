#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e7b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14660b210::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    struct s_1420e7b40_34 *v3;
    struct s_1420e7b40_35 *v4;
    uint32_t v5, v6, v7;
    uint8_t v8;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    local_248 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76ea8;
    *(uint64_u *)&local_218[56] = 0x20000006d;
    *(uint128_t *)&local_218[32] = 0;
    *(uint64_u *)&local_218[48] = 0;
    *(uint32_u *)&local_218[28] = 0x40000000;
    *(uint64_u *)&local_218[64] = v2;
    v3 = (struct s_1420e7b40_34 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e7b40_35 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 30);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x18_32;
    if (v5 != 0) {
        if (v5 == v4->f0x24_32) {
            return 1;
        }
    }
    v6 = this->f0x14_32;
    if (v6 != 0 && v6 == v4->f0x20_32) {
        return 1;
    }
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = 1;
        if (v7 == v4->f0x30_32) {
            return v8;
        }
    }
    return 0;
}
