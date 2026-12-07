#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdfa10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_144bdfa10(uint32_t a1, uint64_t a2)
{
    struct s_14285b770_0 *v1;
    uint32_t local_14;

    v1 = (struct s_14285b770_0 *)sub_144fcd1c0(a1);
    if (v1 != NULL) {
        local_14 = 0x3fffff;
        if (sub_1400bf810(a2, &local_14, 0) != 0) {
            sub_14285b770(v1, a2);
        }
    }
    return;
}
