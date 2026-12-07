#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3da0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d630.h"

void sub_1400c3da0(struct s_1400c3da0_0 *a1)
{
    struct s_144f5d630_1 *v1;
    uint64_t v2;

    v1 = (struct s_144f5d630_1 *)a1->f0x8_64;
    v2 = sub_1400c3dd0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x22e_8);
    sub_144f5d630(a1, v1, (uint8_t)v2); return;
}

int8_t sub_1400c3dd0(uint32_t a1)
{
    uint8_t v1;

    v1 = ((uint8_t)sub_1400c3df0(a1) ^ 1) | (((uint8_t)a1 & 0x20) >> 5);
    return v1;
}
