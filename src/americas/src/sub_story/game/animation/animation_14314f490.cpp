#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f490.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671a640::vf2(struct s_140242850_1 *a2)
{
    void *v1;
    struct s_14314f490_32 *v2;
    uint32_t v3;
    float v4, v5;
    bool v6, v7;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 28) {
        return 0;
    }
    v2 = (struct s_14314f490_32 *)VCALL(v1, 65)(v1, this->f0x20_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 > 4) {
        return 0;
    }
    v4 = v2->f0x10_f32;
    v5 = this->f0x1c_f32;
    switch ((uint64_t)v3) {
    case 0:
        return v4 == v5;
    case 1:
        v6 = !(v5 > v4);
        return !v6;
    case 2:
        v6 = !(v4 > v5);
        return !v6;
    case 3:
        v7 = !(v5 >= v4);
        break;
    case 4:
        v7 = !(v4 >= v5);
        break;
    default:
        __unreachable();
    }
    return !v7;
}
