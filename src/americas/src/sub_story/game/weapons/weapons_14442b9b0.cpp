#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14442b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14442b960.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1466011f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442b9b0_32 *v1;
    struct s_14442b9b0_33 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_14442b9b0_34 *v4;
    struct s_14442b9b0_35 *v5;

    v1 = (struct s_14442b9b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14442b9b0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_14442b9b0_34 *)sub_144f3ea40(v3, 442);
    if (v4 != NULL) {
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x280000) {
            return 1;
        }
    }
    v5 = (struct s_14442b9b0_35 *)sub_144f3ea40(v3, 78);
    if (v5 != NULL) {
        if (v5->f0x3e8_8 > 63) {
            return 1;
        }
    }
    return 0;
}
