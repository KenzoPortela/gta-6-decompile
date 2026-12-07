#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14469d550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14469d550(struct class_146660a50 *a1, struct s_14469d550_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_19;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if (a1->f0x354_32 == 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1 + 832;
        sub_14004cf50(v3, 0xfb5cebf5, a2);
        local_19 = 1;
        sub_1404b8f10(v3, &local_19);
        v2 = a2->f0x9c_32;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 != 0) {
        sub_140437e10(sub_144e6e9f0(v4), 0x3e3df053, 0);
    }
    a1->f0x33c_8 = a1->f0x33c_8 | 2;
    a1->f0x33d_8 = a1->f0x33d_8 | 0x10;
    return;
}
