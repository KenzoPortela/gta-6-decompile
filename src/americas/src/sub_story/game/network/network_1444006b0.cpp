#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444006b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144400620.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

uint64_t class_146615d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444006b0_32 *v1;
    struct s_1444006b0_33 *v2;
    struct s_1444006b0_34 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_1444006b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444006b0_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1444006b0_34 *)v2->f0x1888_64;
            if (v3 != NULL) {
                v4 = v3->f0x40_32;
                v5 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v4) & v_fcmp_ole32x4(v4, (uint128_t)this->f0x18_32));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
