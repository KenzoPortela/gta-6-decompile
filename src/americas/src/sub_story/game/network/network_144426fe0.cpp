#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144426fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_144426f70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146603d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426fe0_32 *v1;
    struct s_144426fe0_33 *v2;
    uint32_t v3;
    struct s_144426fe0_34 *v4;
    int32_t v5;
    uint64_t v6;

    v1 = (struct s_144426fe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144426fe0_33 *)sub_144da10f0(v1->f0x9c_32);
    v3 = this->f0x18_32;
    v4 = (struct s_144426fe0_34 *)v2->f0x658_64;
    if (v3 == -1) {
        v5 = v4->f0x10_32;
        if (v5 >= 0) {
            if (*(uint64_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 3) + 32) != 0) {
                return 1;
            }
        }
    } else {
        v6 = sub_144f3ea40(v4, v3);
        if (v6 != 0) {
            return 1;
        }
    }
    return 0;
}
