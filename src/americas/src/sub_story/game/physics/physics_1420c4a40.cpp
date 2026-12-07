#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c4a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6e40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c4a40_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420c4a40_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144dd7540(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = (this->f0x10_32 == *(uint32_u *)(v3 + ((uint64_t)this->f0x14_8 << 2) + 2160)) ^ this->f0x15_8;
        }
    }
    return v2;
}
