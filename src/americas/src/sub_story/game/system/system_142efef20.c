#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_142efef70.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"

int8_t sub_142efef20(struct s_144dd1a60_0 *a1, uint32_t a2)
{
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_39;
    *(uint32_u *)&local_38[8] = a2;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142efef70;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144dd1a60(a1, local_28);
    return local_39;
}
