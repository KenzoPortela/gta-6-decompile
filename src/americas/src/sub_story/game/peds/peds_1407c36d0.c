#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c36d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1407c36d0(struct s_144d9e2f0_0 *a1, int8_t a2, void *a3)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint8_t local_28[8];
    uint32_t local_1c;

    if (a2 == -1) {
        sub_140092750(local_28, sub_144d9e2f0(a1, 0x1b60404d));
        v1 = *(ptr_u *)local_28;
        local_1c = 0;
        sub_140092760(v1, &local_1c);
        v2 = local_1c;
    } else {
        sub_1409846d0(a1, local_28, (uint32_t)a2);
        v2 = *(uint32_u *)local_28;
    }
    *(uint32_u *)a3 = v2;
    return;
}
