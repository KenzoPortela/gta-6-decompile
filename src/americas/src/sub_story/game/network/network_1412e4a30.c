#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146613a90__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1412e4a30_32 *v1;
    uint64_t v2;

    v1 = (struct s_1412e4a30_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_1412e4a70(v2 + 1600);
        }
    }
    return 0;
}
