#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443ee2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1443ee1f0.h"
#include "americas/src/sub_story/game/system/system_1443ee280.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661ce70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ee2f0_32 *v1;
    struct s_1443ee2f0_33 *v2;

    v1 = (struct s_1443ee2f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ee2f0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x1048_64 != 0) {
        if (this->f0x14_8 != 1) {
            return 1;
        }
        return (v2->f0x1060_8 & 2) >> 1;
    }
    return 0;
}
