#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa4cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718bf0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141fa4cf0(void *a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_54[4];
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    local_50 = (uint64_t)a1;
    *(ptr_u *)local_48 = &local_50;
    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 5;
    *(uint32_u *)&local_28[24] = 4;
    *(uint64_u *)&local_28[32] = 0;
    *(uint32_u *)&local_28[8] = 8;
    *(ptr_u *)&local_48[8] = (void *)sub_142718bf0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_54, local_48, local_28);
    return;
}
