#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14314fcc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"

int8_t class_14671a940::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    int32_t v4;
    struct s_14314fcc0_33 *v5;
    uint8_t v7;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
        v2 = local_2c;
    }
    v3 = sub_1451cce80(v2 + this->f0x20_32, 0);
    v4 = this->f0x24_32;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_28, this->f0x10_32, 1, 0);
    v5 = (struct s_14314fcc0_33 *)local_28;
    if (v5 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 17) {
            v4 = v5->f0x108_32;
        }
    }
    v6 = this->f0x18_32;
    if (v6 > 4) {
        v7 = 0;
    } else {
        switch ((uint64_t)v6) {
        case 0:
            v7 = (uint32_t)v3 == (uint32_t)v4;
            break;
        case 1:
            v7 = (int32_t)v3 < v4;
            break;
        case 2:
            v7 = (int32_t)v3 > v4;
            break;
        case 3:
            v7 = (int32_t)v3 <= v4;
            break;
        case 4:
            v7 = (int32_t)v3 >= v4;
            break;
        default:
            __unreachable();
        }
    }
    return v7;
}
