#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"

void sub_142006d60(struct s_142006d60_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_142006d60_32 *v3;
    struct s_144fc6390_0 *v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL || (a2 & 1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    v3 = (struct s_142006d60_32 *)sub_144d9f7c0(v1);
    v4 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
    if (v2 != 0 && v3 != NULL && v4 != NULL) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
        v6 = v3->f0x18_32;
        local_20 = v3->f0x14_32;
        sub_1404b8950(v5, 0x28178869, &local_20, 0x8000);
        local_1c = v6;
        sub_1404b8950(v5, 0xcd8e018a, &local_1c, 0x8000);
        local_21 = (uint8_t)sub_144fc6390(v4);
        sub_140264ac0(v5, 0xa2f85fe0, &local_21, 0x8000);
    }
    return;
}
