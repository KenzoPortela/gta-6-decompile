#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0dee0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_143b98f00.h"

int32_t class_146534ef0::vf2(struct s_140567160_44 *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4;
    uint32_t v5;

    v1 = this->f0x18_16;
    v2 = a2->f0x1c_32 + a2->f0x18_32;
    v3 = (uint64_t)v1 - 1;
    v4 = v2 < 0 ? 0 : (v2 < v3 ? v2 : v3);
    if (v4 < 0 || v4 >= v1) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)(uint32_t)v4 << 2));
    }
    return v5;
}
