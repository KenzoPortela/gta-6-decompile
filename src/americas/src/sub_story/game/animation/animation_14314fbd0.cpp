#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314fbd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"

int8_t class_14671a910::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v2, v6;
    uint128_t v3;
    float v4;
    struct s_14314fbd0_33 *v5;
    uint8_t v7;
    bool v8, v9;
    uint32_t local_44;
    uint64_t local_40;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_44);
        v2 = local_44;
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v2 + this->f0x20_32,   &v3);
    v4 = this->f0x24_f32;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_40, this->f0x10_32, 1, 0);
    v5 = (struct s_14314fbd0_33 *)local_40;
    if (v5 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 9) {
            v4 = v5->f0x108_f32;
        }
    }
    v6 = this->f0x18_32;
    if (v6 > 4) {
        v7 = 0;
    } else {
        switch ((uint64_t)v6) {
        case 0:
            return as_f32((uint32_t)v3) == v4;
        case 1:
            v8 = !(v4 > as_f32((uint32_t)v3));
            return !v8;
        case 2:
            v8 = !(as_f32((uint32_t)v3) > v4);
            return !v8;
        case 3:
            v9 = !(v4 >= as_f32((uint32_t)v3));
            break;
        case 4:
            v9 = !(as_f32((uint32_t)v3) >= v4);
            break;
        default:
            __unreachable();
        }
        v7 = !v9;
    }
    return v7;
}
