#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/system/system_145d8a780.h"

int8_t class_1464f4af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8a7c0_32 *v1;
    struct s_145d8a7c0_33 *v2;
    uint8_t v3;
    struct s_145d8a7c0_34 *v4;
    struct s_145d8a7c0_35 *v5;
    uint32_t v6;

    v1 = (struct s_145d8a7c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145d8a7c0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_145d8a7c0_34 *)sub_144efb210(v1->f0x9c_32);
        v5 = (struct s_145d8a7c0_35 *)sub_144efb210(v2->f0x9c_32);
        if (v4 == NULL || v5 == NULL) {
            v3 = 0;
        } else {
            v6 = v4->f0x184_32;
            v3 = v6 == v5->f0x184_32;
        }
    }
    return v3;
}
