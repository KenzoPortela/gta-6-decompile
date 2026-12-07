#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2eb0.h"

void sub_1418a2ca0(struct s_1418a2ca0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    struct s_14013fb30_0 *v2;
    bool v3;
    uint8_t local_25;
    uint32_t local_24;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14013fb30_0 *)sub_144e6e9f0(v1);
    sub_14013fb30(v2, &local_24, 0x739c90e9);
    v3 = local_24 == 0x5577ab18;
    if (v3 || a2 != 0) {
        v4 = sub_1457d2eb0(a1->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v3);
    } else {
        v4 = 0;
    }
    local_25 = v4;
    sub_140264ac0(v2, 0x5be36b17, &local_25, 2);
    return;
}
