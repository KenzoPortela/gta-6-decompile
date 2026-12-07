#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"

int32_t class_146613cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3930_32 *v1;

    v1 = (struct s_1420e3930_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f8be40(v1->f0x9c_32, 0, 0);
}
