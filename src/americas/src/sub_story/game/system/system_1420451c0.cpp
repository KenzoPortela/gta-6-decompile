#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420451c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b1ad60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fb9f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420451c0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint32_t local_14;

    v1 = (struct s_1420451c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x14_8;
    }
    v1 = (struct s_1420451c0_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return this->f0x14_8;
    }
    v2 = this->f0x18_32;
    if (v2 != 0) {
        if (v2 != 1) {
            v3 = 0;
            return this->f0x14_8 != v3;
        }
        v4 = v1->f0x728_32;
    } else {
        sub_140b1ad60(v1->f0x730_32, ((void *)(v1->f0x738_64)), &local_14, v1->f0x544_32);
        v4 = local_14;
    }
    v3 = v4 == this->f0x1c_32;
    return this->f0x14_8 != v3;
}
