#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_145359cc0.h"

int8_t sub_1400f1840(struct s_1400f1840_0 *a1)
{
    uint8_t v1;
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    local_31 = 1;
    if (a1->f0x1b8_8 != 1) {
        v1 = 1;
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142a2e740;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)&local_31;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145359cc0(a1, local_28);
        v1 = local_31;
    }
    return v1 & 1;
}
