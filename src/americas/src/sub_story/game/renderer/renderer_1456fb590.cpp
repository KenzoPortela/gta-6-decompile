#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

void class_14659e650::sub_1456fb590(void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)&g_149e24da8;
    *(ptr_u *)local_20 = &local_28;
    local_28 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_14230d820;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c47850(this, ((uint64_t)(a2)), ((struct s_140007b80_0 *)(local_20)));
    return;
}
