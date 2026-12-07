#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890c40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_143169800.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_144890c40(struct class_1466854c0 *a1, struct s_144890c40_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x2d0_64;
    if (v1 != 0) {
        ((fn_t)v1)((void *)a1 + 624);
    }
    v2 = a2->f0x0_64;
    if (!(v2 == 0)) {
        ((fn_t)a2->f0x10_64)((void *)a1 + 624, v2);
        a1->f0x2c0_64 = a2->f0x8_64;
        a1->f0x2d0_64 = a2->f0x18_64;
        a1->f0x2c8_64 = a2->f0x10_64;
    } else {
        v3 = a2->f0x8_64;
        if (v3 == 0) {
            *(uint128_t *)&a1->f0x2c0_64 = 0;
        } else {
            a1->f0x270_64 = v3;
            a1->f0x2c0_64 = (uint64_t)sub_143169800;
            a1->f0x2c8_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x2d0_64 = 0;
    }
    return;
}
