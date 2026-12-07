#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14371e860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/scene/scene_14371e7f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_1464f55d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371e860_32 *v1;
    struct s_14371e860_33 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_14371e860_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371e860_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x48_32;
    if ((v3 >> 21) & 1) {
        if ((v3 >> 22) & 1) {
            return 0;
        }
        v4 = v2->f0xd4_32;
    } else {
        v5 = v2->f0xd4_32;
        v6 = (v5 >> 21) & 1;
        if ((!((v3 >> 22) & 1) & (uint8_t)v6) == 0) {
            return 0;
        }
        v2 = (struct s_14371e860_33 *)(uint64_t)v6;
        v4 = v5;
    }
    if (!((v4 >> 22) & 1)) {
        return 1;
    }
    return 0;
}
