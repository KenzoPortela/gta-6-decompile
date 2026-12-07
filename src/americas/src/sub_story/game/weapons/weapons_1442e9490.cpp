#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e9490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e9450.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465cb240::vf4(struct s_14002dec0_36 *a2)
{
    uint32_t v1, v3;
    struct s_1442e9490_33 *v2;
    struct s_144f3ea40_0 *v4;
    uint64_t v5;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
    v2 = (struct s_1442e9490_33 *)sub_144da10f0(v1);
    v3 = this->f0x10_32;
    if (v3 > 3) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        if (v2 == NULL) {
            return 0;
        }
        v4 = (struct s_144f3ea40_0 *)v2->f0x668_64;
        v5 = 61;
        break;
    case 1:
        if (v2 == NULL) {
            return 0;
        }
        v4 = (struct s_144f3ea40_0 *)v2->f0x660_64;
        v5 = 64;
        break;
    case 2:
        if (v2 == NULL) {
            return 0;
        }
        v4 = (struct s_144f3ea40_0 *)v2->f0x668_64;
        v5 = 437;
        break;
    case 3:
        if (v2 == NULL) {
            return 0;
        }
        v4 = (struct s_144f3ea40_0 *)v2->f0x668_64;
        v5 = 438;
        break;
    default:
        __unreachable();
    }
    if (sub_144f3ea40(v4, v5) != 0) {
        return 1;
    }
    return 0;
}
