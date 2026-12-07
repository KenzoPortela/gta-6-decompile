#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141ff3ac0(void *a1, struct s_141ff3ac0_1 *a2, struct s_141ff3ac0_2 *a3)
{
    uint64_t v1;
    struct s_1450a1c90_1 *v2;
    uint8_t v3, v5;
    struct s_140066b50_0 *v4;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450a1c90_1 *)a3->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint8_t)sub_1450a1c90(*(uint64_u *)a1, v2);
    local_39 = v3;
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    v5 = (uint8_t)sub_140066b50(v4, 0x9f7b50e0);
    local_3a = v5;
    sub_140264ac0(v4, 0x4597a91, &local_3a, 0x8000);
    sub_140264ac0(v4, 0x9f7b50e0, &local_39, 0x8000);
    if (v3 != 0 && v5 == 0) {
        sub_140a00ca0(sub_144d9f7c0(a2->f0x9c_32) + 8144);
        if ((uint8_t)sub_140066b50(v4, 0x9384c281) == 0) {
            sub_140437e10(v4, 0x1e6524185, 0);
        }
        sub_1452bf940(a2, a3, 12);
    }
    return;
}
