#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141457b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t class_146616a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141457b00_32 *v1;
    uint64_t v2;
    struct s_141457b00_33 *v3;
    struct s_141457b00_34 *v4;
    float v5;

    v1 = (struct s_141457b00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = (struct s_141457b00_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141457b00_34 *)sub_1452e3580(((struct class_146628a10 *)(v3->f0x650_64)));
    if (v4 != NULL) {
        v5 = this->f0x18_f32;
        if (!(v5 > 0.0f) || !(v5 > v4->f0xd8_f32)) {
            return sub_141457ba0(v4->f0x39c_32, ((void *)(v4->f0x3a0_64)), ((void *)(v2)));
        }
    }
    return 0;
}
