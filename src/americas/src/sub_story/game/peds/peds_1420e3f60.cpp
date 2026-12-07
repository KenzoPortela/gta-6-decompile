#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e3f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int8_t class_146612cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3f60_32 *v1;
    struct s_1420e3f60_33 *v2;
    uint64_t v3, v5;
    float v4, v6, v7;
    uint8_t v8;

    v1 = (struct s_1420e3f60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e3f60_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1452e3580(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x1c_f32;
    v5 = this->f0x14_8 == 0 ? v3 + 320 : v3 + 688;
    v6 = *(float_u *)v5;
    if (0.0f > v4 || v4 > v6) {
        v7 = this->f0x18_f32;
        v8 = 1;
        if (0.0f > v7 || v6 > v7) {
            return v8;
        }
    }
    return 0;
}
