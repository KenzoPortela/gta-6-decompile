#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144412800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/task/ai_1444127b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t class_14660d7f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144412800_32 *v1;
    struct s_144412800_33 *v2;

    v1 = (struct s_144412800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144412800_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x314_32 != 0;
        }
    }
    return 0;
}
