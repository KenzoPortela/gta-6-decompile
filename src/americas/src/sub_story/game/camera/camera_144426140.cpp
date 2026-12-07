#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144426140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_146604550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426140_32 *v1;
    uint64_t v2, v7;
    void *v3;
    uint128_t v4;
    struct s_145224ba0_1 *v5;
    int64_t v6;
    uint8_t local_58[64];

    v1 = (struct s_144426140_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1451585e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x14_32);
            if (v5 == NULL || this->f0x24_8 == 0) {
                v6 = this->f0x18_32;
                v7 = 0;
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v5);
                v6 = this->f0x18_32;
                v7 = (uint64_t)local_58;
            }
            v4 = sub_145158630(v3, v6, ((void *)(v7)));
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x1c_32, v4) & v_fcmp_ole32x4(v4, (uint128_t)this->f0x20_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
