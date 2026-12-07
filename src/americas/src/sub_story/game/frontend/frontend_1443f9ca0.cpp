#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9ca0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9c30.h"

int8_t class_146618430::vf4(struct s_1443f9ca0_1 *a2)
{
    struct s_1443f9ca0_32 *v1;
    uint32_t local_14;

    v1 = (struct s_1443f9ca0_32 *)a2->f0x50_64;
    if (v1 != NULL && v1->f0x10_32 == 238) {
        sub_140019da0(v1->f0x130_32, &local_14);
        if (local_14 == this->f0x18_32) {
            return 1;
        }
    }
    return 0;
}
