#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f540.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t class_14671a670::vf2(struct s_140242850_1 *a2)
{
    void *v1;
    struct s_14314f540_32 *v2;
    uint32_t v3;
    int32_t v4, v5;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 28) {
        return 0;
    }
    v2 = (struct s_14314f540_32 *)VCALL(v1, 65)(v1, this->f0x20_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 > 4) {
        return 0;
    }
    v4 = this->f0x1c_32;
    v5 = v2->f0x10_32;
    switch ((uint64_t)v3) {
    case 0:
        return v5 == v4;
    case 1:
        return v5 < v4;
    case 2:
        return v5 > v4;
    case 3:
        return v5 <= v4;
    case 4:
        return v5 >= v4;
    default:
        __unreachable();
    }
}
