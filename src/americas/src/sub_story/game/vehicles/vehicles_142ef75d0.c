#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef75d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7620.h"

uint64_t class_1463a3150__vf18(uint64_t a1, uint64_t a2, struct s_142ef75d0_2 *a3)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a3->f0x14_32;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_142ef7620;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_24 = v1;
    return sub_1402e5b80(4, local_20);
}
