#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142047200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1420471c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int8_t class_1464f8330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047200_32 *v1;
    struct s_142047200_33 *v2;
    uint64_t v3;

    v1 = (struct s_142047200_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142047200_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
            return 0;
        }
        v3 = sub_14501bf10(v2);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
