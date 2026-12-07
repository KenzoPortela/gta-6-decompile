#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429bd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146602330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144429c60_32 *v1;
    struct s_144429c60_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v6;

    v1 = (struct s_144429c60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144429c60_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x3c1_8 & 0x40) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + (v4 << 2) + 848);
        if ((v5 & 0xffff0000) == 0x8e0000) {
            v6 = v5;
            break;
        }
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6 != -1;
}
