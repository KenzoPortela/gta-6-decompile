#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150890.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_143150180.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"

int8_t class_14671a810::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_143150970_0 *v1;
    int32_t v2, v6;
    uint8_t v3;
    struct s_143150890_32 *v4;
    uint32_t v5;
    uint8_t local_35;
    uint32_t local_34;
    uint64_t local_30;

    v1 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
    local_34 = 0;
    local_35 = 0;
    if ((uint8_t)sub_143150970(v1, this->f0x1c_32, &local_34, &local_35) == 0) {
        return 0;
    }
    v2 = this->f0x20_32;
    v3 = 1;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_30, this->f0x10_32, 1, 0);
    v4 = (struct s_143150890_32 *)local_30;
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 17) {
            v3 = v4->f0x10c_8;
            v2 = v4->f0x108_32;
        }
    }
    *(uint8_t *)a3 = v3 & local_35;
    v5 = this->f0x18_32;
    if (v5 > 4) {
        return 0;
    }
    v6 = local_34;
    switch ((uint64_t)v5) {
    case 0:
        return v6 == v2;
    case 1:
        return v6 < v2;
    case 2:
        return v6 > v2;
    case 3:
        return v6 <= v2;
    case 4:
        return v6 >= v2;
    default:
        __unreachable();
    }
}
