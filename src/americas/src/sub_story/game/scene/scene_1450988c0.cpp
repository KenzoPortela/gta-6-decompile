#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450988c0.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/system/system_144ecc120.h"

float class_1466d1ac0::vf11(struct s_144ecc180_2 *a2, struct s_144ecc180_3 *a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = this->f0x8_8;
    if (v1 != 0) {
        v2 = a3->f0x1c_32;
        local_18 = 0;
        local_14 = v2;
        sub_144ecc2d0(this->f0x9_8, a3, &local_14, &local_18);
        v3 = local_14;
        a3->f0x1c_32 = v3;
        return as_f32(v3);
    }
    return sub_144ecc180(v1, this->f0x9_8, a2, a3);
}
