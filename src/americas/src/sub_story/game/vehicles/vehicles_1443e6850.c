#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e6850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141623890.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146620cb0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e6850_32 *v1;
    struct s_1443e6850_33 *v2;

    v1 = (struct s_1443e6850_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1443e6850_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_141623890(v2->f0x1420_64, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x1561_8);
        }
    }
    return 0;
}
