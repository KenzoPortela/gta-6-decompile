#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t class_14671db60::vf2(struct s_140241ae0_1 *a2)
{
    struct s_14314f830_32 *v1;
    struct s_14314f830_33 *v2;
    uint32_t v3;
    float v4, v5;
    bool v6, v7;
    uint32_t local_24;
    uint64_t local_20;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_20, this->f0x10_32, 1, 0);
    v1 = (struct s_14314f830_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_14314f830_33 *)sub_1450fb340(v1->f0x110_32);
    if (v2 != NULL) {
        local_24 = 0xbf800000;
        if ((uint8_t)sub_1407df830(v2->f0x9c_32, &local_24) == 0) {
            return 0;
        }
        v3 = this->f0x18_32;
        if (v3 > 4) {
            return 0;
        }
        v4 = as_f32(local_24);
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
    a2->f0x33_8 = 1;
    return 0;
}
