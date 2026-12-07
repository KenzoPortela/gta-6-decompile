#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140295510.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void class_14667ad00::vf26(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145022fb0(this, a4);
    if ((uint8_t)v1 != 255) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)a5;
        local_38 = *(uint128_t *)a3;
        local_28 = v2;
        local_48 = v3;
        sub_1447bdbb0(this, &local_28, &local_38, (uint8_t)v1, ((uint64_t)(&local_48)));
    }
    return;
}
