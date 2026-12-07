#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314fd80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_141849450.h"

int32_t class_14671a970::vf2()
{
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_14;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
        v2 = local_14;
    }
    v3 = sub_141849450(v2 + this->f0x18_32, 0);
    v4 = this->f0x10_32;
    if (v4 > 4) {
        return 0;
    }
    v5 = this->f0x1c_32;
    switch ((uint64_t)v4) {
    case 0:
        v6 = (uint32_t)v3 == v5;
        break;
    case 1:
        v6 = (uint32_t)v3 < v5;
        break;
    case 2:
        v6 = (uint32_t)v3 > v5;
        break;
    case 3:
        v6 = (uint32_t)v3 <= v5;
        break;
    case 4:
        v6 = (uint32_t)v3 >= v5;
        break;
    default:
        __unreachable();
    }
    return v6;
}
