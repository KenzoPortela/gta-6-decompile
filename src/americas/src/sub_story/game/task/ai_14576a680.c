#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_14576a680(struct s_14576a680_0 *a1)
{
    uint64_t v1, v2;
    struct s_14576a6c0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14576a6c0_0 *)sub_140d35050(local_10);
    }
    sub_14576a6c0(v3, 0, 0); return;
}

void sub_14576a6c0(struct s_14576a6c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v7, v9, v12;
    struct s_141549fc0_0 *v2;
    uint8_t v3;
    struct s_14576a6c0_34 *v4;
    bool v5;
    uint128_t v6, v11;
    uint64_t v8, v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141549fc0_0 *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 248) + 2116);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14576a6c0_34 *)sub_144eb3780(v1);
    v5 = a3 != 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = 0x80000000;
    }
    v7 = 0;
    do {
        v8 = v4->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v8, v7) == 0) goto continue_b10;
        v9 = *(uint32_u *)(sub_140ea58b0(v8, v4->f0xf40_32, v7) + 32);
        v10 = sub_141549f90(v9);
        if ((uint32_t)v10 == -1) goto continue_b10;
        if (a2 != 0) {
            if (v5) {
                v11 = 0;
            } else {
                v11 = 0xbf800000;
            }
            sub_142093850(v2, (uint32_t)v10, v11, 1);
        } else {
            sub_141549fc0(v2, (uint32_t)v10, v6, 1);
        }
    continue_b10:
        v12 = v7 + 1;
        v7 = v12;
    } while (v3 != v7);
    return;
}
