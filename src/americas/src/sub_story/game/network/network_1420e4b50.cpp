#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e4b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146610fd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e4b50_32 *v1;
    uint8_t v2;
    struct s_1420e4b50_33 *v3;
    float v4;

    v1 = (struct s_1420e4b50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420e4b50_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = -1.0f;
            return v4 >= this->f0x14_f32;
        }
        v3 = (struct s_1420e4b50_33 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 61);
        if (v3 != NULL && (this->f0x18_8 != 1 || (v3->f0xd0_32 & 0x1fc0000) == 0xc0000)) {
            v3 = (struct s_1420e4b50_33 *)v3->f0x488_64;
            v4 = v3->f0x284_f32;
        } else {
            v4 = -1.0f;
        }
        v2 = v4 >= this->f0x14_f32;
    }
    return v2;
}
