#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c4a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6d80::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3;
    struct s_1420c4a90_33 *v2;
    bool v4;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_1420c4a90_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (this->f0x14_8 != 0) {
        v4 = v2->f0x540_32 == v3;
    } else {
        v4 = v2->f0x544_32 == v3;
    }
    return (uint32_t)v4;
}
