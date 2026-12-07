#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f12170.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/peds/peds_14399b340.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_140f12170(struct s_140f12170_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140f12170_32 *v3;
    struct s_140f12170_33 *v5;
    struct s_1418b40c0_0 *v6;

    sub_140f121f0(a1);
    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140f12170_32 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((uint8_t)sub_144def740(v3->f0x10_32, 16) == 0) {
        a1->f0x10a0_8 = a1->f0x10a0_8 | 0xc;
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140f12170_33 *)sub_144ef6310(v4);
    if (v5 != NULL) {
        v6 = (struct s_1418b40c0_0 *)sub_144fce000(v5->f0x14_32);
        if (v6 != NULL) {
            sub_1418b40c0(v6); return;
        }
    }
    return;
}

void sub_140f121f0(struct s_140f121f0_0 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v1);
        local_9 = 255;
        local_a = 255;
        sub_140b715d0(v2, 0x3ae1c49f, sub_14399b340, a1, &local_9, &local_a);
    }
    return;
}
