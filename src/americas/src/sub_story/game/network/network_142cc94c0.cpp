#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc94c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_142cc9450.h"
#include "americas/src/sub_story/game/network/network_142cc9520.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463641e0::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142cc9520;
        local_28 = v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}
