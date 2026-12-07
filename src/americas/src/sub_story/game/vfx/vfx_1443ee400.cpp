#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1443ee400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1443ee390.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_14661cdb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ee400_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443ee400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if (*(int8_t *)(v2 + 38) < 0) {
                return 1;
            }
            return *(uint8_t *)(v2 + 178) >> 7;
        }
    }
    return 0;
}
