#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421111e0.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"

uint64_t class_14668baa0::vf21(void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = this->vt->vf7(this);
    if ((uint32_t)v1 != 0) {
        v2 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(this, (uint32_t)v2,   &v3);
            *(uint32_u *)(*(uint64_u *)a2 + (v2 << 2)) = v3;
            v2 = v2 + 1;
            v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
        } while (v2 < v1);
    }
    return v1;
}
