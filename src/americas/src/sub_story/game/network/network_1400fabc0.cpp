#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t class_1465c66c0::vf4(struct s_1400fabc0_1 *a2)
{
    uint64_t v1, v5;
    struct s_1400fabc0_32 *v2;
    struct s_1400fabc0_33 *v3;
    struct s_1400fabc0_34 *v4;
    struct s_1400fabc0_35 *v6;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1400fabc0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 1);
    if (v2 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_1400fabc0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v2->f0x9c_32, 28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1400fabc0_34 *)sub_144f96a30(a2->f0xf8_64);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
    } else {
        v5 = sub_1450e1d70(v3, ((void *)(v1)));
    }
    if ((uint32_t)v5 != -1) {
        v6 = (struct s_1400fabc0_35 *)sub_1451eddb0(v3->f0x8_64, (uint32_t)v5);
        if (v6 != NULL) {
            if ((~v6->f0x1c_32 & this->f0x10_32) == 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~v6->f0x20_32 & this->f0x14_32) == 0);
            }
        }
    }
    return 0;
}
