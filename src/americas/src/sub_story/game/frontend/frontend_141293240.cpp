#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1464fcbf0::vf4(struct s_1400fabc0_1 *a2)
{
    struct s_140d662a0_0 *v1;
    struct s_141293240_32 *v2;
    struct s_141293240_33 *v3;
    uint32_t v4, v5;
    struct s_141293240_34 *v6;

    v1 = (struct s_140d662a0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_141293240_32 *)sub_14047ce60(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (struct s_141293240_33 *)sub_144f96a30(a2->f0xf8_64);
    if (v1 == NULL || v2 == NULL || v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141293330(v2, v1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_140d662a0(v1, v2, 1) != 0) {
        v4 = 1;
    } else {
        v5 = v3->f0x10_32;
        v6 = (struct s_141293240_34 *)sub_144eb3780(v2->f0x9c_32);
        if (v5 == -1 || v6 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_1412932f0(v6->f0x8_64, v6->f0xf4c_32, v5) != 1;
        }
    }
    return v4;
}
