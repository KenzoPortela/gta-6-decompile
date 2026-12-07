#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_14300ce30(struct s_14300ce30_0 *a1, struct s_14300ce30_1 *a2, int32_t a3)
{
    struct s_144e25a70_0 *v1;
    uint64_t local_20;

    sub_144e43930(a2->f0x38_64, a1);
    if (a3 >= 0) {
        v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
        if (v1 != NULL) {
            sub_14540c4c0(v1, &local_20, (uint32_t)a3);
            a1->f0x0_64 = local_20;
        }
    }
    return;
}
