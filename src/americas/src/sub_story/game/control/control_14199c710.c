#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199c710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/audio/audio_143c87eb0.h"
#include "americas/src/sub_story/game/audio/audio_143c87ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_14199c710(struct s_14199c710_0 *a1)
{
    sub_14199c750(a1, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14199c740(a1); return;
}

void sub_14199c740(struct s_1409e8950_0 *a1)
{
    sub_1409e8950(a1); return;
}

void sub_14199c750(struct s_14199c750_0 *a1, struct s_14199c750_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x10da8_8;
    if ((v1 & 8) != 0) {
        return;
    }
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v2);
    a1->f0x10da8_8 = v1 | 8;
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
        local_21 = 255;
        sub_1409e5a90(v3, 0xcc35a93e, sub_143c87eb0, a1, &local_21);
        a1->f0x10da8_8 = a1->f0x10da8_8 | 0x10;
    } else {
        local_22 = 255;
        sub_1409e5a90(v3, 0x8b2167b4, sub_143c87eb0, a1, &local_22);
    }
    local_23 = 255;
    sub_1409e5a90(v3, 0xda79f084, sub_143c87ec0, a1, &local_23);
    return;
}
