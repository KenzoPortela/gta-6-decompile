#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c6660::vf4(struct s_1400fabc0_1 *a2)
{
    struct s_140217690_1 *v1;
    struct s_1410a4160_32 *v2;
    struct s_1410a4160_33 *v3;
    uint32_t v4;
    struct s_1410a4160_34 *v5;
    struct s_1410a4160_35 *v6;

    v1 = (struct s_140217690_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1410a4160_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 1);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_1410a4160_33 *)sub_144f96a30(a2->f0xf8_64);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
    } else {
        v4 = (uint32_t)sub_140217690(v2->f0x9c_32, v1);
    }
    if (v4 == -1) {
        return 0;
    }
    v5 = (struct s_1410a4160_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1410a4160_35 *)sub_1410a4240(v5->f0x8_64, v5->f0xf40_32, v4);
    if (v6 != NULL) {
        if ((~v6->f0x58_32 & this->f0x10_32) == 0 && (~v6->f0x5c_32 & this->f0x14_32) == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~v6->f0x60_32 & this->f0x18_32) == 0);
        }
    }
    return 0;
}
