#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7710.h"

uint64_t class_1463a3150::vf16(uint64_t a2, struct s_140050480_35 *a3)
{
    uint32_t v1;
    uint8_t local_30[12];
    uint8_t local_20[32];

    v1 = a3->f0x14_32;
    *(ptr_u *)local_30 = this;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)&local_30[8] = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_142ef7710;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}
