#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144426040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144425fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_1466045b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426040_32 *v1;
    void *v2;
    struct s_145224ba0_1 *v3;
    float v4;
    int64_t v5;
    uint64_t v6;
    uint128_t v7;
    uint8_t local_68[64];

    v1 = (struct s_144426040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_1451585e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v3 == NULL || this->f0x20_8 == 0) {
        v4 = as_f32((uint32_t)sub_145158630(v2, this->f0x18_32, 0));
        v5 = this->f0x1c_32;
        v6 = 0;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
        v4 = as_f32((uint32_t)sub_145158630(v2, this->f0x18_32, local_68));
        v5 = this->f0x1c_32;
        v6 = (uint64_t)local_68;
    }
    v7 = sub_145158630(v2, v5, ((void *)(v6)));
    if (v4 > as_f32((uint32_t)v7)) {
        return 1;
    }
    return 0;
}
