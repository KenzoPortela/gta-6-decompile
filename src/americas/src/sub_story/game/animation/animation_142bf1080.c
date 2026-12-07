#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bf1080.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_142bf1080(struct class_14633e6b0 *a1, struct s_142bf1080_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_142bf1080_33 *v3;
    struct s_142bf1080_34 *v4;
    uint64_t v5;
    struct s_140264ac0_0 *v6;
    struct s_142bf1080_32 *v7;
    struct s_142bf1080_35 *v8;
    uint8_t local_1d;
    uint32_t local_1c;

    local_1c = a3;
    v1 = *(uint32_u *)(a1->f0x40_64 + 100);
    if ((uint8_t)sub_140c84380(v1) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_142bf1080_33 *)sub_1450bb780(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v3->f0x208_8 = v3->f0x208_8 | 0x20;
            v2 = *(uint32_u *)(a1->f0x40_64 + 100);
        }
    }
    if ((uint8_t)sub_140065eb0(v2) != 0) {
        v4 = (struct s_142bf1080_34 *)sub_144e29d60(a2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x78_8 = v4->f0x78_8 | 8;
        }
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v5 = sub_144e6ea40(a2->f0x9c_32);
    if (v5 != 0) {
        v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(v5);
        local_1d = 1;
        sub_140264ac0(v6, 0x2930354f, &local_1d, 0x8000);
        sub_1404b8950(v6, 0x254e3970, a1->f0x40_64, 0x8000);
        sub_1404b8950(v6, 0x4672061c, &local_1c, 0x8000);
    }
    v7 = (struct s_142bf1080_32 *)a1->f0x40_64;
    if (v7 != NULL && (v7->f0x65_8 & 1) == 0) {
        v8 = (struct s_142bf1080_35 *)sub_145238d70(a2->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x73_8 = v8->f0x73_8 | 0x20;
        }
    }
    return;
}
