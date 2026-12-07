#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_14488b680.h"
#include "americas/src/sub_story/game/physics/physics_144890070.h"

void sub_144890010(struct s_144890010_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x110_32 == 4) {
        a1->f0x110_32 = 5;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_144890070;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140242550(local_20);
    }
    return;
}
