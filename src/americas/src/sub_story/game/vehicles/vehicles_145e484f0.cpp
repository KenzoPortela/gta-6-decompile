#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e484f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/script/script_1418abad0.h"
#include "americas/src/sub_story/game/system/system_1443ee020.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t class_14661cff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e484f0_32 *v1;
    struct s_145e484f0_33 *v2;
    struct s_145e484f0_34 *v3;
    uint64_t v4;
    uint32_t local_1c;

    v1 = (struct s_145e484f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145e484f0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL && v2 != NULL) {
        if ((uint8_t)sub_1403d5ca0(v1->f0x9c_32) != 0) {
            v3 = (struct s_145e484f0_34 *)sub_144ef6110(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_140113ea0(v3);
                sub_1400f1800(v3->f0x128_32, &local_1c);
                return sub_1418abad0(v1, 2, local_1c, (uint32_t)v4);
            }
        }
    }
    return 0;
}
