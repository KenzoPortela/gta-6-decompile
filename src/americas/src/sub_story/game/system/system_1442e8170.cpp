#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442e8170.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1442e80e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int32_t class_1465cb9c0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v3;
    struct s_1442e8170_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_1442e8170_33 *)sub_1454f3a40(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = this->f0x10_32 == v2->f0x3c_32;
    }
    return v3;
}
