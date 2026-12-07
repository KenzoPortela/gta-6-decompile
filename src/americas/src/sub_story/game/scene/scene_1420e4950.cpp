#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420e4950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466115d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fd6b60_0 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = (struct s_140fd6b60_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x14_f32;
        v4 = (uint128_t)as_u32(v3 * v3);
        local_18 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v2 = sub_140fd6b60(v1, v3 > 0.0f ? (uint64_t)&local_18 : 0, this->f0x18_8);
    }
    return v2;
}
