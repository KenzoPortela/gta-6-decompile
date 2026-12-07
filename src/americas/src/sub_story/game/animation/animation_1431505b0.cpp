#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431505b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_143150000.h"
#include "americas/src/sub_story/game/animation/animation_1431506a0.h"

int8_t class_14671a7e0::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_1431506a0_0 *v1;
    float v2, v6;
    uint8_t v3;
    struct s_1431505b0_32 *v4;
    uint32_t v5;
    bool v7, v8;
    uint8_t local_45;
    uint32_t local_44;
    uint64_t local_40;

    v1 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
    local_44 = 0;
    local_45 = 0;
    if ((uint8_t)sub_1431506a0(v1, this->f0x1c_32, &local_44, &local_45) == 0) {
        return 0;
    }
    v2 = this->f0x20_f32;
    v3 = 1;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_40, this->f0x10_32, 1, 0);
    v4 = (struct s_1431505b0_32 *)local_40;
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 9) {
            v3 = v4->f0x10d_8;
            v2 = v4->f0x108_f32;
        }
    }
    *(uint8_t *)a3 = v3 & local_45;
    v5 = this->f0x18_32;
    if (v5 > 4) {
        return 0;
    }
    v6 = as_f32(local_44);
    switch ((uint64_t)v5) {
    case 0:
        return v6 == v2;
    case 1:
        v7 = !(v2 > v6);
        return !v7;
    case 2:
        v7 = !(v6 > v2);
        return !v7;
    case 3:
        v8 = !(v2 >= v6);
        break;
    case 4:
        v8 = !(v6 >= v2);
        break;
    default:
        __unreachable();
    }
    return !v8;
}
