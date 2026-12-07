#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381ad0.h"
#include "americas/src/sub_story/game/animation/animation_14434b390.h"
#include "americas/src/sub_story/game/animation/animation_14434b3d0.h"
#include "americas/src/sub_story/game/scene/scene_144381860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381ad0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct class_1465e8160 *v1;
    uint32_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    v1 = (struct class_1465e8160 *)sub_144f97130(64);
    if (v1 == NULL) {
        local_48 = 2;
        v1 = NULL;
    } else {
        ((struct class_1465e8160 *)(v1))->ctor();
        local_48 = 2;
    }
    sub_144381860(a1, ((struct class_1465e8100 *)(v1)), a2, a3, local_48, ((uint64_t)(&local_38)));
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a4;
    return a1;
}
