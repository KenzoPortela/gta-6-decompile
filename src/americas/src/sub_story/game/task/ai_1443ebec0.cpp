#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ebec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_143c8d880.h"
#include "americas/src/sub_story/game/task/ai_1443ebe50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_14661e310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ebec0_32 *v1;
    struct s_143c8d880_2 *v2;
    struct s_1443ebec0_33 *v3;

    v1 = (struct s_1443ebec0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_143c8d880_2 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_1443ebec0_33 *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 != NULL) {
            return sub_143c8d880(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, v2);
        }
    }
    return 0;
}
