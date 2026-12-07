#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14314f780.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t class_14671db30::vf2(struct s_140241ae0_1 *a2)
{
    struct s_14314f780_32 *v1;
    struct s_1407df8d0_0 *v2;
    uint128_t v3;
    uint32_t v4;
    float v5;
    bool v6, v7;
    uint64_t local_20;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_20, this->f0x10_32, 1, 0);
    v1 = (struct s_14314f780_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_1407df8d0_0 *)sub_1450fb340(v1->f0x110_32);
    if (v2 != NULL) {
        v3 = sub_1407df8d0(v2);
        v4 = this->f0x18_32;
        if (v4 > 4) {
            return 0;
        }
        v5 = this->f0x1c_f32;
        switch ((uint64_t)v4) {
        case 0:
            return as_f32((uint32_t)v3) == v5;
        case 1:
            v6 = !(v5 > as_f32((uint32_t)v3));
            return !v6;
        case 2:
            v6 = !(as_f32((uint32_t)v3) > v5);
            return !v6;
        case 3:
            v7 = !(v5 >= as_f32((uint32_t)v3));
            break;
        case 4:
            v7 = !(as_f32((uint32_t)v3) >= v5);
            break;
        default:
            __unreachable();
        }
        return !v7;
    }
    a2->f0x33_8 = 1;
    return 0;
}
