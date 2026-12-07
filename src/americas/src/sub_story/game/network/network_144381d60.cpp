#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381d60.h"
#include "americas/src/sub_story/game/network/network_141de8c20.h"
#include "americas/src/sub_story/game/scene/scene_14434ba30.h"
#include "americas/src/sub_story/game/scene/scene_14434ba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381d60(void *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1465e7fa0 *v2;
    uint8_t local_40;
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a4;
    v2 = (struct class_1465e7fa0 *)sub_144f97130(64);
    if (v2 == NULL) {
        local_40 = v1;
        v2 = NULL;
    } else {
        ((struct class_1465e7fa0 *)(v2))->ctor();
        local_40 = v1;
    }
    sub_141de8c20(a1, ((struct class_1465e7f20 *)(v2)), 10, a3, ((uint64_t)(&local_38)), local_40);
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a2;
    return a1;
}
