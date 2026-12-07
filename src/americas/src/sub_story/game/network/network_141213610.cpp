#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141213610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_141213650.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_1464fcfb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141213650_0 *v1;

    v1 = (struct s_141213650_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            return sub_141213650(v1);
        }
    }
    return 0;
}
