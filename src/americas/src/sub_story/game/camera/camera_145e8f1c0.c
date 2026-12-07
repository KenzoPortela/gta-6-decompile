#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8f1c0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"

void sub_145e8f1c0(void *a1, void *a2)
{
    struct s_145e8f1c0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    v1 = (struct s_145e8f1c0_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_144fdea70(v1->f0x38_64, v1->f0x40_64, a1); return;
}
