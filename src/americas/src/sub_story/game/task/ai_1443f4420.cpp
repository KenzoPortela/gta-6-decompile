#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f4420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/control/control_1416b90d0.h"
#include "americas/src/sub_story/game/task/ai_1443f43d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661ab30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f4420_32 *v1;
    struct s_1443f4420_33 *v2;

    v1 = (struct s_1443f4420_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1443f4420_33 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x7f30cfa3);
            if (v2 != NULL) {
                return (v2->f0xaa4_8 & 4) >> 2;
            }
        }
    }
    return 0;
}
