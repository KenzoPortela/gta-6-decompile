#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fc0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143c7d800.h"
#include "americas/src/sub_story/game/task/ai_1443fc070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_146617a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fc0c0_32 *v1;
    struct s_1443fc0c0_33 *v2;
    struct s_1443fc0c0_34 *v3;

    v1 = (struct s_1443fc0c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fc0c0_33 *)sub_145311f50(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443fc0c0_34 *)v2->f0x2c0_64;
            if (v3 != NULL) {
                return sub_143c7d800(v3->f0x8_32, v3->f0x2f8_32);
            }
        }
    }
    return 0;
}
