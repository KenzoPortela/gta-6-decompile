#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e74b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_141a1fee0.h"
#include "americas/src/sub_story/game/network/network_1436e7540.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_1464a5a50::vf61()
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_144f200a0(this->f0x58_32)));
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1436e7540;
    local_28 = v1;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}
