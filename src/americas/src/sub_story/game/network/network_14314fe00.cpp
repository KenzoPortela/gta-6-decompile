#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14314fe00.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/tunablePool.h"

int8_t class_14671a9a0::vf2()
{
    uint32_t v1, v2, v4;
    int64_t v3, v6;
    uint8_t v5;
    uint32_t local_14;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
        v2 = local_14;
    }
    v3 = sub_143ecb3b0(v2 + this->f0x18_32);
    v4 = this->f0x10_32;
    if (__builtin_expect(!!(v4 > 4), 0)) {
        v5 = 0;
    } else {
        v6 = this->f0x20_64;
        switch ((uint64_t)v4) {
        case 0:
            v5 = v3 == v6;
            break;
        case 1:
            v5 = v3 < v6;
            break;
        case 2:
            v5 = v3 > v6;
            break;
        case 3:
            v5 = v3 <= v6;
            break;
        case 4:
            v5 = v3 >= v6;
            break;
        default:
            __unreachable();
        }
    }
    return v5;
}
