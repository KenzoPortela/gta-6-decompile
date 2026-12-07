#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e62d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/system/system_1448e6330.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1448e62d0(struct s_1448e62d0_0 *a1, struct s_1448e62d0_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = (struct s_144d9e2f0_0 *)a2->f0x0_64;
    v2 = a2->f0x10_64;
    if (v2 == 0) {
        v2 = a1->f0x8_64;
    }
    *(uint64_u *)local_30 = a1->f0x0_64;
    *(uint64_u *)&local_30[8] = v2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1448e6330;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144390950(v1, local_20);
    return 0;
}
