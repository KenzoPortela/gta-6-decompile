#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ed8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/script/script_1443ed810.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661d470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ed8a0_32 *v1;
    uint32_t v2;
    struct s_1443ed8a0_33 *v3;
    struct s_1443ed8a0_34 *v4;

    v1 = (struct s_1443ed8a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_1443ed8a0_33 *)sub_144da6540(v2);
        if (v3 != NULL) {
            v4 = (struct s_1443ed8a0_34 *)v3->f0x1078_64;
            if (v4 != NULL) {
                return v4->f0x1b8_32 == 0;
            }
        }
    }
    return 0;
}
