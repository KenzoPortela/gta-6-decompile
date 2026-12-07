#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420475c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_142047580.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int32_t class_1464f7af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420475c0_32 *v1;
    struct s_14501bf10_0 *v2;

    v1 = (struct s_1420475c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14501bf10(v2);
        }
    }
    return 0;
}
