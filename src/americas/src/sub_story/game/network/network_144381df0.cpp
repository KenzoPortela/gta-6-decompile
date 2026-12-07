#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381df0.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/network/network_141de8c20.h"
#include "americas/src/sub_story/game/scene/scene_14434b820.h"
#include "americas/src/sub_story/game/scene/scene_14434b860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381df0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct class_1465e7fc0 *v1;
    void *v2, *v4, *v5;
    struct s_144381df0_32 *v3;
    uint8_t local_40;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    v1 = (struct class_1465e7fc0 *)sub_144f97130(80);
    if (v1 == NULL) {
        local_40 = 0;
        v1 = NULL;
    } else {
        ((struct class_1465e7fc0 *)(v1))->ctor();
        local_40 = 0;
    }
    sub_141de8c20(a1, ((struct class_1465e7f20 *)(v1)), 7, 0x275822c4, ((uint64_t)(&local_38)), local_40);
    v2 = *(ptr_u *)a2;
    v3 = ((struct s_141c7ec80_32 *)(*(ptr_u *)a1));
    v3->f0x30_64 = VCALL(v2, 1)(v2, __noarg, __noarg, 0x275822c4);
    v4 = *(ptr_u *)a3;
    v3->f0x38_64 = VCALL(v4, 1)(v4);
    v5 = *(ptr_u *)a4;
    v3->f0x40_64 = VCALL(v5, 1)(v5);
    return a1;
}
