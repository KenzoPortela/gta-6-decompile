#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fbc80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14264a5d0.h"
#include "americas/src/sub_story/game/task/ai_1443fbc10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146617c70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x10_32 != 4) {
        v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x18_32)));
            if (v2 != 0) {
                v3 = *(uint128_t *)(v1 + 112);
                local_38 = *(uint128_t *)(v2 + 112);
                local_28 = v3;
                v4 = sub_14264a5d0(&local_28, &local_38);
                return ((uint32_t)v4 == this->f0x10_32) & ((uint32_t)v4 != 4);
            }
        }
    }
    return 0;
}
