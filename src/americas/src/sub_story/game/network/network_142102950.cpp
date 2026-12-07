#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140329980.h"
#include "americas/src/sub_story/game/system/system_1403299e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14427b080.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146646240::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142102950_32 *v1;
    struct s_142102950_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v8;
    bool v6;
    float v7;

    v1 = (struct s_142102950_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142102950_33 *)sub_1403299e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14427b080(v2);
    if ((uint8_t)v3 == 0 || (int32_t)v2->f0x1d8_32 > -1) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return 1;
    }
    v4 = 1;
    v5 = (int32_t)(v2->f0xd0_32 << 7) >> 25;
    v6 = v5 == 7;
    if (v6 || v5 == 4) {
        v7 = this->f0x18_f32;
        if (v7 >= 1e-6f) {
            v4 = !(v2->f0xd4_f32 > v7);
        }
    }
    v8 = v5 - 3;
    return ((v8 < 2) | v6) & v4;
}
