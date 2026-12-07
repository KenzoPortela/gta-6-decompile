#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fd5c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/physics/physics_144f5baf0.h"

uint64_t class_1465e76e0::vf1(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    ((struct class_1465e75f0 *)((struct class_1465e75f0 *)this))->vf1(((struct s_140007b80_0 *)(local_38)));
    v1 = this->f0x90_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(7, v1);
    }
    return ((fn_t)v3)(v2, 7, v1);
}

uint64_t class_1465e75f0::vf1(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_144f5bfc0(this, ((struct s_144f5bfc0_1 *)(local_38)));
    v1 = this->f0x50_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(4, v1);
    }
    return ((fn_t)v3)(v2, 4, v1);
}
