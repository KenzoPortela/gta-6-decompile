#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314fb40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"

int8_t class_14671a8e0::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14314fb40_33 *v5;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = this->f0x18_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_2c);
        v2 = local_2c;
    }
    v3 = sub_1409d3e70(v2 + this->f0x1c_32, 0);
    v4 = this->f0x20_8;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_28, this->f0x10_32, 1, 0);
    v5 = (struct s_14314fb40_33 *)local_28;
    if (v5 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 5) {
            v4 = v5->f0x108_8;
        }
    }
    return v4 == (uint8_t)v3;
}
