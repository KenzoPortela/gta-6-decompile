#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1416226c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141622700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14635e240__vf19(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1416226c0_32 *v1;

    v1 = (struct s_1416226c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_1416226c0_32 *)sub_1407e55b0(v1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_141622700)(v1);
        }
    }
    return   (uint64_t)v1;
}
