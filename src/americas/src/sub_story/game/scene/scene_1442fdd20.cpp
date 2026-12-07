#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442fdd20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1442fdcf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

uint64_t class_1465c9a60::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442fdd20_32 *v1, *v3;
    uint8_t v2;
    struct s_145299ca0_0 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint32_t local_28;

    v1 = (struct s_1442fdd20_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        v3 = v1;
    } else {
        if (v2 != 3) {
            return (uint64_t)v1;
        }
        v3 = (struct s_1442fdd20_32 *)sub_144dd7510(v1->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
    v4 = (struct s_145299ca0_0 *)sub_144ec2d10(v3->f0x9c_32);
    if (v4 == NULL) {
        v1 = (struct s_1442fdd20_32 *)v4;
    } else {
        v5 = sub_144e52860(v1->f0x9c_32);
        v6 = this->f0x18_32;
        v7 = (((uint32_t)((uint8_t)v5 ^ 1) << 10) + 1024) | this->f0x1c_32;
        local_28 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(&local_28)), v6);
        v1 = (struct s_1442fdd20_32 *)sub_145299ca0(v4, (uint64_t)this->f0x14_32 << 32, &local_28, 100, v7);
    }
    return (uint64_t)v1;
}
