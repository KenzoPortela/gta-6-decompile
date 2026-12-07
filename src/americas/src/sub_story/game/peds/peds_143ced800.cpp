#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ced800.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406570e0.h"
#include "americas/src/sub_story/game/scene/scene_143ced790.h"

void class_146542df0::vf1(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint8_t local_11;

    local_11 = 0;
    if ((uint8_t)sub_1406570e0(a3, this->f0x8_32, this->f0xc_32, &local_11) == 0) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), this->f0x10_32, local_11); return;
}
