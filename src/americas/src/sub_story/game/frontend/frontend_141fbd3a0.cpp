#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

uint64_t class_146317ad0::vf16(struct s_140591190_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_140591190(((struct s_14050c330_0 *)(this)), a2);
    VCALL(a2, 1)(a2, local_38);
    sub_140591240(&local_44);
    v1 = *(uint32_u *)local_38;
    if (v1 == local_44) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142a38470;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)this;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v2 = sub_142a2d420(this, ((uint64_t)(local_38)));
        this->f0x1f0_32 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return v2;
}
