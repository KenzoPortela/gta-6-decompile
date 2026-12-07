#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150b60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_143150000.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"

int8_t class_14671dc80::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_143150970_0 *v1;
    uint8_t v2, v4;
    uint32_t v3;
    uint64_t v5;
    struct s_143150b60_32 *v6;
    uint8_t local_2d;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
    local_2c = 0;
    local_2d = 0;
    if ((uint8_t)sub_143150970(v1, this->f0x18_32, &local_2c, &local_2d) == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x1c_32;
        v4 = 1;
        ((void (*)(FD_ANYARGS))sub_140240750)(a2->f0x18_64, &local_28, this->f0x10_32, 1, 0,   &v5);
        v6 = (struct s_143150b60_32 *)local_28;
        if (v6 != NULL) {
            v5 = VCALL(v6, 6)(v6);
            if ((uint32_t)v5 == 15) {
                v4 = v6->f0x10d_8;
                v3 = v6->f0x108_32;
            }
        }
        *(uint8_t *)a3 = v4 & local_2d;
        v2 = v3 == local_2c;
    }
    return v2;
}
