#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1456ab6c0.h"

void class_1466cb1e0::vf87()
{
    struct s_1401ef950_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint64_t local_18;

    v1 = (struct s_1401ef950_32 *)this->f0x10_64;
    if (v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e23920(v2) != 0 && (this->f0xc1_8 & 0x40) != 0) {
            v3 = sub_144da10f0(v2);
            v4 = this->f0xd0_32;
            local_18 = this->f0xa70_64;
            sub_1456ab6c0(((struct s_140438b20_0 *)(v3 + 848)), (uint32_t)((int32_t)(v4 << 21) >> 21), (uint32_t)((int32_t)(v4 << 18) >> 29), (uint32_t)((int32_t)(v4 << 14) >> 28));
        }
    }
    return;
}
