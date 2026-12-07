#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413745a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1413745f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1466139d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1413745a0_32 *v1;
    struct s_1413745a0_33 *v2;

    v1 = (struct s_1413745a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1413745a0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_1413745f0(*(uint64_u *)(v2->f0x668_64 + 8));
        }
    }
    return 0;
}
