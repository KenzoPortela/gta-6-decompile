#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443edc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/system/system_1443edc00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661d290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443edc50_32 *v1;
    uint32_t v2;
    struct s_1443edc50_34 *v3;
    float v4, v5, v6;
    uint8_t v7;

    v1 = (struct s_1443edc50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(sub_144da6540(v2))) + 4200)));
    v4 = v3->f0x160_f32;
    if (!(v4 > 0.0f)) {
        return 0;
    }
    v5 = this->f0x14_f32;
    if (0.0f > v5 || v4 >= v5) {
        v6 = this->f0x18_f32;
        v7 = 1;
        if (0.0f > v6 || v6 >= v4) {
            return v7;
        }
    }
    return 0;
}
