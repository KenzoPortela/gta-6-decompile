#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ced580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/scene/scene_143ced4f0.h"

void class_146542e50::vf1(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint32_t local_14;

    local_14 = 0;
    if ((uint8_t)sub_140a29070(a3, this->f0x8_32, this->f0xc_32, &local_14) == 0) {
        return;
    }
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), this->f0x10_32, local_14); return;
}
